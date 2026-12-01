#pragma once

#include "domaine/TypeThe.h"

namespace polyinfusion {

// Distributeur de feuilles de thé d’un modèle de machine.
class IDistributeurThe {
public:
    virtual ~IDistributeurThe() = default;

    // Quantité réellement consommée (pertes incluses) pour doser la quantité prévue.
    virtual double estimerConsommation(double quantite) const = 0;
    // Dose la quantité prévue de feuilles et la retire des réserves (pertes incluses).
    virtual void doser(TypeThe type, double quantite) = 0;
    virtual void rincerFeuilles() = 0;
    virtual void infuser(double duree) = 0;
};

} // namespace polyinfusion
