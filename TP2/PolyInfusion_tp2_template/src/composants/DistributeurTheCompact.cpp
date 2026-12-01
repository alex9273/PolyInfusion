#include "composants/DistributeurTheCompact.h"

#include "domaine/Format.h"
#include "domaine/Reserves.h"

#include <iostream>

namespace polyinfusion {

DistributeurTheCompact::DistributeurTheCompact(Reserves& reserves) : reserves_(reserves) {}

double DistributeurTheCompact::estimerConsommation(double quantite) const
{
    return arrondir(quantite * FACTEUR_PERTES);
}

void DistributeurTheCompact::doser(TypeThe type, double quantite)
{
    const double consommation = estimerConsommation(quantite);
    std::cout << "Consommation de thé " << nomThe(type) << " : " << formaterNombre(consommation) << " g.\n";
    reserves_.consommerThe(type, consommation);
}

void DistributeurTheCompact::rincerFeuilles()
{
    std::cout << "Rinçage des feuilles.\n";
}

void DistributeurTheCompact::infuser(double duree)
{
    std::cout << "Infusion : " << formaterNombre(duree) << " secondes simulées.\n";
}

} // namespace polyinfusion
