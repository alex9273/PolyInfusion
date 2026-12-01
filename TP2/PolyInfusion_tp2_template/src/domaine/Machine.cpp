#include "domaine/Machine.h"

namespace polyinfusion {

namespace {

constexpr double EAU_INITIALE_ML = 2000.0;
constexpr double THE_INITIAL_G = 20.0;
constexpr double SEUIL_EAU_ML = 500.0;
constexpr double SEUIL_THE_G = 10.0;

} // namespace

Machine::Machine(const IFabriqueComposants& fabrique)
    : nomModele_(fabrique.getNomModele()),
      reserves_(EAU_INITIALE_ML, THE_INITIAL_G, SEUIL_EAU_ML, SEUIL_THE_G),
      chauffage_(fabrique.creerChauffage()),
      distributeurThe_(fabrique.creerDistributeurThe(reserves_)),
      distributeurEau_(fabrique.creerDistributeurEau(reserves_))
{
}

const std::string& Machine::getNomModele() const { return nomModele_; }
Reserves& Machine::getReserves() { return reserves_; }
const Reserves& Machine::getReserves() const { return reserves_; }
ISystemeChauffage& Machine::getChauffage() const { return *chauffage_; }
IDistributeurThe& Machine::getDistributeurThe() const { return *distributeurThe_; }
IDistributeurEau& Machine::getDistributeurEau() const { return *distributeurEau_; }

} // namespace polyinfusion
