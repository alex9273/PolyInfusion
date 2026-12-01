#include "composants/DistributeurThePro.h"

#include "domaine/Format.h"
#include "domaine/Reserves.h"

#include <iostream>

namespace polyinfusion {

DistributeurThePro::DistributeurThePro(Reserves& reserves) : reserves_(reserves) {}

double DistributeurThePro::estimerConsommation(double quantite) const
{
    return arrondir(quantite * FACTEUR_PERTES);
}

void DistributeurThePro::doser(TypeThe type, double quantite)
{
    const double consommation = estimerConsommation(quantite);
    std::cout << "Consommation de thé " << nomThe(type) << " : " << formaterNombre(consommation) << " g.\n";
    reserves_.consommerThe(type, consommation);
}

void DistributeurThePro::rincerFeuilles()
{
    std::cout << "Rinçage des feuilles.\n";
}

void DistributeurThePro::infuser(double duree)
{
    std::cout << "Infusion : " << formaterNombre(duree) << " secondes simulées.\n";
}

} // namespace polyinfusion
