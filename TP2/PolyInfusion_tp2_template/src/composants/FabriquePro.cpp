#include "composants/FabriquePro.h"

#include "composants/DistributeurEauPro.h"
#include "composants/DistributeurThePro.h"
#include "composants/SystemeChauffagePro.h"

namespace polyinfusion {

std::string FabriquePro::getNomModele() const
{
    return "Pro";
}

std::unique_ptr<ISystemeChauffage> FabriquePro::creerChauffage() const
{
    return std::make_unique<SystemeChauffagePro>();
}

std::unique_ptr<IDistributeurThe> FabriquePro::creerDistributeurThe(Reserves& reserves) const
{
    return std::make_unique<DistributeurThePro>(reserves);
}

std::unique_ptr<IDistributeurEau> FabriquePro::creerDistributeurEau(Reserves& reserves) const
{
    return std::make_unique<DistributeurEauPro>(reserves);
}

} // namespace polyinfusion
