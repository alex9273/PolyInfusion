#include "domaine/Reserves.h"

#include "Interfaces/IObservateurReserves.h"
#include "domaine/EvenementReserve.h"
#include "domaine/Format.h"

#include <algorithm>

namespace polyinfusion {

namespace {

std::string ressourceThe(TypeThe type)
{
    return "de thé " + nomThe(type);
}

} // namespace

Reserves::Reserves(double eauInitiale, double theInitial, double seuilEau, double seuilThe)
    : eau_(eauInitiale), seuilEau_(seuilEau), seuilThe_(seuilThe)
{
    for (TypeThe type : TOUS_LES_THES) {
        thes_[type] = theInitial;
    }
}

double Reserves::getEau() const
{
    return eau_;
}

double Reserves::getThe(TypeThe type) const
{
    return thes_.at(type);
}

bool Reserves::estSuffisante(const BesoinsReserves& besoins) const
{
    if (besoins.getEau() > eau_) {
        return false;
    }
    return std::all_of(TOUS_LES_THES.begin(), TOUS_LES_THES.end(),
                       [&](TypeThe type) { return besoins.getThe(type) <= getThe(type); });
}

void Reserves::consommerEau(double quantite)
{
    const double avant = eau_;
    eau_ = arrondir(eau_ - quantite);
    signalerFranchissement("d’eau", "mL", avant, eau_, seuilEau_);
}

void Reserves::ajouterEau(double quantite)
{
    const double avant = eau_;
    eau_ = arrondir(eau_ + quantite);
    signalerFranchissement("d’eau", "mL", avant, eau_, seuilEau_);
}

void Reserves::consommerThe(TypeThe type, double quantite)
{
    const double avant = thes_[type];
    thes_[type] = arrondir(avant - quantite);
    signalerFranchissement(ressourceThe(type), "g", avant, thes_[type], seuilThe_);
}

void Reserves::ajouterThe(TypeThe type, double quantite)
{
    const double avant = thes_[type];
    thes_[type] = arrondir(avant + quantite);
    signalerFranchissement(ressourceThe(type), "g", avant, thes_[type], seuilThe_);
}

void Reserves::attacher(IObservateurReserves& observateur)
{
    if (std::find(observateurs_.begin(), observateurs_.end(), &observateur) == observateurs_.end()) {
        observateurs_.push_back(&observateur);
    }
}

void Reserves::detacher(IObservateurReserves& observateur)
{
    observateurs_.erase(std::remove(observateurs_.begin(), observateurs_.end(), &observateur),
                        observateurs_.end());
}

void Reserves::notifier(const EvenementReserve& evenement) const
{
    for (IObservateurReserves* observateur : observateurs_) {
        observateur->mettreAJour(evenement);
    }
}

void Reserves::signalerFranchissement(const std::string& ressource, const std::string& unite,
                                      double avant, double apres, double seuil) const
{
    // Seuls les franchissements notifient : rester sous le seuil ne déclenche rien.
    const bool etaitFaible = avant < seuil;
    const bool estFaible = apres < seuil;
    if (etaitFaible != estFaible) {
        notifier(EvenementReserve(ressource, apres, unite, !estFaible));
    }
}

} // namespace polyinfusion
