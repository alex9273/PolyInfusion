#pragma once

#include "Interfaces/IFabriqueComposants.h"

namespace polyinfusion {

// Fabrique concrète : crée uniquement des composants du modèle Compact.
class FabriqueCompact : public IFabriqueComposants {
public:
    std::string getNomModele() const override;
    std::unique_ptr<ISystemeChauffage> creerChauffage() const override;
    std::unique_ptr<IDistributeurThe> creerDistributeurThe(Reserves& reserves) const override;
    std::unique_ptr<IDistributeurEau> creerDistributeurEau(Reserves& reserves) const override;
};

} // namespace polyinfusion
