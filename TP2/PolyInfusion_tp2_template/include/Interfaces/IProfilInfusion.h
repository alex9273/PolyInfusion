#pragma once

#include "domaine/BesoinsReserves.h"

#include <string>

namespace polyinfusion {

class Machine;

// Stratégie de préparation : chaque profil définit ses étapes et ses paramètres,
// et délègue les opérations matérielles aux composants de la machine.
class IProfilInfusion {
public:
    virtual ~IProfilInfusion() = default;

    virtual std::string getNom() const = 0;
    // Réserves consommées par une portion, pertes du modèle incluses.
    virtual BesoinsReserves estimerBesoins(const Machine& machine) const = 0;
    virtual void preparerPortion(Machine& machine) const = 0;
};

} // namespace polyinfusion
