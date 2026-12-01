#pragma once

#include "Interfaces/IObservateurReserves.h"

namespace polyinfusion {

// Destinataire activable : notification à distance (affichée dans la console pour le TP).
class NotificationDistante : public IObservateurReserves {
public:
    void mettreAJour(const EvenementReserve& evenement) override;
};

} // namespace polyinfusion
