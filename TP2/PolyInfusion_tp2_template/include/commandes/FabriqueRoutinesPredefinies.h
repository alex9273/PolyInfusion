#pragma once

#include "commandes/CatalogueRoutines.h"

namespace polyinfusion {

class ConfigurationInfusion;

// Construit les routines solo, duo et matin sans en exécuter aucune opération.
class FabriqueRoutinesPredefinies {
public:
    static CatalogueRoutines construire(ConfigurationInfusion& configuration);
};

} // namespace polyinfusion
