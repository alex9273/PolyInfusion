#include "composants/SystemeChauffageCompact.h"

#include "domaine/Format.h"

#include <iostream>

namespace polyinfusion {

void SystemeChauffageCompact::chauffer(double temperatureCible, const std::string& etape)
{
    const double duree = (temperatureCible - TEMPERATURE_INITIALE) / DEGRES_PAR_SECONDE;
    std::cout << etape << " à " << formaterNombre(temperatureCible) << " °C : "
              << formaterNombre(duree) << " secondes simulées.\n";
}

} // namespace polyinfusion
