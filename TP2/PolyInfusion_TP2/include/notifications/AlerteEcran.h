#pragma once

#include "Interfaces/IObservateurReserves.h"

namespace polyinfusion {

class AlerteEcran : public IObservateurReserves {
public:
    void mettreAJour(const EvenementReserve& evenement) override;
};

}
