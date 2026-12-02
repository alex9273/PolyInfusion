#pragma once

#include "domaine/TypeThe.h"

namespace polyinfusion {

class IDistributeurThe {
public:
    virtual ~IDistributeurThe() = default;

    virtual double estimerConsommation(double quantite) const = 0;
    virtual void doser(TypeThe type, double quantite) = 0;
    virtual void rincerFeuilles() = 0;
    virtual void infuser(double duree) = 0;
};

}
