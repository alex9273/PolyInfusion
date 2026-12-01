#include "domaine/BesoinsReserves.h"

#include "domaine/Format.h"

namespace polyinfusion {

void BesoinsReserves::ajouterEau(double quantite)
{
    eau_ = arrondir(eau_ + quantite);
}

void BesoinsReserves::ajouterThe(TypeThe type, double quantite)
{
    thes_[type] = arrondir(thes_[type] + quantite);
}

void BesoinsReserves::ajouter(const BesoinsReserves& autre)
{
    ajouterEau(autre.eau_);
    for (const auto& [type, quantite] : autre.thes_) {
        ajouterThe(type, quantite);
    }
}

BesoinsReserves BesoinsReserves::multiplier(int facteur) const
{
    BesoinsReserves resultat;
    for (int i = 0; i < facteur; ++i) {
        resultat.ajouter(*this);
    }
    return resultat;
}

double BesoinsReserves::getEau() const
{
    return eau_;
}

double BesoinsReserves::getThe(TypeThe type) const
{
    const auto it = thes_.find(type);
    return it == thes_.end() ? 0.0 : it->second;
}

} // namespace polyinfusion
