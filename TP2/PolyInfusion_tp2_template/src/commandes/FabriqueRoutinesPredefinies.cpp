#include "commandes/FabriqueRoutinesPredefinies.h"

#include "commandes/CommandePortions.h"
#include "commandes/CommandeSelection.h"
#include "commandes/Routine.h"

namespace polyinfusion {

CatalogueRoutines FabriqueRoutinesPredefinies::construire(ConfigurationInfusion& configuration)
{
    auto solo = std::make_unique<Routine>("solo");
    solo->ajouter(std::make_unique<CommandeSelection>(configuration, TypeThe::VERT));
    solo->ajouter(std::make_unique<CommandePortions>(configuration, 1));

    auto duo = std::make_unique<Routine>("duo");
    duo->ajouter(std::make_unique<CommandeSelection>(configuration, TypeThe::NOIR));
    duo->ajouter(std::make_unique<CommandePortions>(configuration, 2));

    auto matin = std::make_unique<Routine>("matin");
    matin->ajouter(duo->cloner()); // sous-routine duo, et non ses commandes recopiées
    matin->ajouter(std::make_unique<CommandeSelection>(configuration, TypeThe::OOLONG));

    CatalogueRoutines catalogue;
    catalogue.enregistrer("solo", std::move(solo));
    catalogue.enregistrer("duo", std::move(duo));
    catalogue.enregistrer("matin", std::move(matin));
    return catalogue;
}

} // namespace polyinfusion
