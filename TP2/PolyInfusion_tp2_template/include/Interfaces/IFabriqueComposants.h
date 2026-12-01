#pragma once

#include "Interfaces/IDistributeurEau.h"
#include "Interfaces/IDistributeurThe.h"
#include "Interfaces/ISystemeChauffage.h"

#include <memory>
#include <string>

namespace polyinfusion {

class Reserves;

// Fabrique abstraite : crée une famille cohérente de composants pour un modèle.
class IFabriqueComposants {
public:
    virtual ~IFabriqueComposants() = default;

    virtual std::string getNomModele() const = 0;
    virtual std::unique_ptr<ISystemeChauffage> creerChauffage() const = 0;
    virtual std::unique_ptr<IDistributeurThe> creerDistributeurThe(Reserves& reserves) const = 0;
    virtual std::unique_ptr<IDistributeurEau> creerDistributeurEau(Reserves& reserves) const = 0;
};

} // namespace polyinfusion
