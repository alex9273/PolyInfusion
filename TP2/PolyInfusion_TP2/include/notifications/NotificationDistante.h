#pragma once

#include "Interfaces/IObservateurReserves.h"

namespace polyinfusion {

class NotificationDistante : public IObservateurReserves {
public:
    void mettreAJour(const EvenementReserve& evenement) override;
};

}
