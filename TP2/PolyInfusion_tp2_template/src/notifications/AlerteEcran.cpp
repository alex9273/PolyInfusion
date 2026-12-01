#include "notifications/AlerteEcran.h"

#include "domaine/EvenementReserve.h"

#include <iostream>

namespace polyinfusion {

void AlerteEcran::mettreAJour(const EvenementReserve& evenement)
{
    std::cout << "[Écran] " << evenement.decrire() << '\n';
}

} // namespace polyinfusion
