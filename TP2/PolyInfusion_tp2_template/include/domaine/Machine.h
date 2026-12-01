#pragma once

#include "Interfaces/IDistributeurEau.h"
#include "Interfaces/IDistributeurThe.h"
#include "Interfaces/IFabriqueComposants.h"
#include "Interfaces/ISystemeChauffage.h"
#include "domaine/Reserves.h"

#include <memory>
#include <string>

namespace polyinfusion {

// Machine dont tous les composants proviennent de la même fabrique (même modèle).
class Machine {
public:
    explicit Machine(const IFabriqueComposants& fabrique);

    Machine(const Machine&) = delete;
    Machine& operator=(const Machine&) = delete;

    const std::string& getNomModele() const;
    Reserves& getReserves();
    const Reserves& getReserves() const;
    ISystemeChauffage& getChauffage() const;
    IDistributeurThe& getDistributeurThe() const;
    IDistributeurEau& getDistributeurEau() const;

private:
    std::string nomModele_;
    Reserves reserves_;
    std::unique_ptr<ISystemeChauffage> chauffage_;
    std::unique_ptr<IDistributeurThe> distributeurThe_;
    std::unique_ptr<IDistributeurEau> distributeurEau_;
};

} // namespace polyinfusion
