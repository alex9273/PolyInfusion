#pragma once

namespace polyinfusion {

class EvenementReserve;

class IObservateurReserves {
public:
    virtual ~IObservateurReserves() = default;
    virtual void mettreAJour(const EvenementReserve& evenement) = 0;
};

}
