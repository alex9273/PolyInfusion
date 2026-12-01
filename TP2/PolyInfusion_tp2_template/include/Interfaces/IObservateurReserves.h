#pragma once

namespace polyinfusion {

class EvenementReserve;

// Observateur des franchissements de seuil des réserves.
class IObservateurReserves {
public:
    virtual ~IObservateurReserves() = default;
    virtual void mettreAJour(const EvenementReserve& evenement) = 0;
};

} // namespace polyinfusion
