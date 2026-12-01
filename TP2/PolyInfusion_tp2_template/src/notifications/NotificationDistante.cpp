#include "notifications/NotificationDistante.h"

#include "domaine/EvenementReserve.h"

#include <iostream>

namespace polyinfusion {

void NotificationDistante::mettreAJour(const EvenementReserve& evenement)
{
    std::cout << "[Notification distante] " << evenement.decrire() << '\n';
}

} // namespace polyinfusion
