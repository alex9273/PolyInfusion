#pragma once

#include "domaine/BesoinsReserves.h"

#include <string>

namespace polyinfusion {

class Machine;

class IProfilInfusion {
public:
    virtual ~IProfilInfusion() = default;

    virtual std::string getNom() const = 0;
    virtual BesoinsReserves estimerBesoins(const Machine& machine) const = 0;
    virtual void preparerPortion(Machine& machine) const = 0;
};

}
