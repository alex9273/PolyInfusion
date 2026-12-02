#pragma once

#include "commandes/CatalogueRoutines.h"

namespace polyinfusion {

class ConfigurationInfusion;

class FabriqueRoutinesPredefinies {
public:
    static CatalogueRoutines construire(ConfigurationInfusion& configuration);
};

}
