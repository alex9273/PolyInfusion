#include "application/PreparateurThe.h"

#include "Interfaces/IProfilInfusion.h"
#include "domaine/Format.h"
#include "domaine/Machine.h"

#include <iostream>
#include <string>

namespace polyinfusion {

namespace {

void afficherRefus(const std::string& ressource, double requise, double disponible, const std::string& unite)
{
    std::cout << "Erreur : réserve " << ressource << " insuffisante.\n"
              << "Quantité requise : " << formaterNombre(requise) << ' ' << unite
              << ". Quantité disponible : " << formaterNombre(disponible) << ' ' << unite << ".\n"
              << "Aucune consommation effectuée.\n";
}

} // namespace

PreparateurThe::PreparateurThe(Machine& machine) : machine_(machine) {}

BesoinsReserves PreparateurThe::calculerBesoins(const IProfilInfusion& profil, int portions) const
{
    return profil.estimerBesoins(machine_).multiplier(portions);
}

bool PreparateurThe::preparer(const IProfilInfusion& profil, int portions)
{
    const BesoinsReserves besoins = calculerBesoins(profil, portions);
    if (!machine_.getReserves().estSuffisante(besoins)) {
        signalerReservesInsuffisantes(besoins);
        return false;
    }
    for (int i = 0; i < portions; ++i) {
        std::cout << "Préparation d’un thé " << profil.getNom() << ".\n";
        profil.preparerPortion(machine_);
        std::cout << "Votre thé est prêt.\n";
    }
    return true;
}

void PreparateurThe::signalerReservesInsuffisantes(const BesoinsReserves& besoins) const
{
    const Reserves& reserves = machine_.getReserves();
    if (besoins.getEau() > reserves.getEau()) {
        afficherRefus("d’eau", besoins.getEau(), reserves.getEau(), "mL");
        return;
    }
    for (TypeThe type : TOUS_LES_THES) {
        if (besoins.getThe(type) > reserves.getThe(type)) {
            afficherRefus("de thé " + nomThe(type), besoins.getThe(type), reserves.getThe(type), "g");
            return;
        }
    }
}

} // namespace polyinfusion
