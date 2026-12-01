#include "composants/DistributeurEauCompact.h"

#include "domaine/Format.h"
#include "domaine/Reserves.h"

#include <iostream>

namespace polyinfusion {

DistributeurEauCompact::DistributeurEauCompact(Reserves& reserves) : reserves_(reserves) {}

double DistributeurEauCompact::estimerConsommation(double volume) const
{
    return arrondir(volume * FACTEUR_PERTES);
}

void DistributeurEauCompact::distribuer(double volume)
{
    const double consommation = estimerConsommation(volume);
    std::cout << "Consommation d’eau : " << formaterNombre(consommation) << " mL.\n";
    reserves_.consommerEau(consommation);
}

void DistributeurEauCompact::evacuerEauRincage()
{
    std::cout << "Évacuation de l’eau de rinçage.\n";
}

void DistributeurEauCompact::servir(double volume)
{
    std::cout << "Service : " << formaterNombre(volume) << " mL.\n";
}

} // namespace polyinfusion
