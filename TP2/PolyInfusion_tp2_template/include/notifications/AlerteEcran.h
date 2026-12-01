#pragma once

#include "Interfaces/IObservateurReserves.h"

namespace polyinfusion {

// Destinataire toujours actif : alerte affichée à l’écran.
class AlerteEcran : public IObservateurReserves {
public:
    void mettreAJour(const EvenementReserve& evenement) override;
};

} // namespace polyinfusion
