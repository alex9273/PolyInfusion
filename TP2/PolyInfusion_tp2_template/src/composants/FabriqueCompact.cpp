#include "composants/FabriqueCompact.h"

#include "composants/DistributeurEauCompact.h"
#include "composants/DistributeurTheCompact.h"
#include "composants/SystemeChauffageCompact.h"

namespace polyinfusion {

std::string FabriqueCompact::getNomModele() const
{
    return "Compact";
}

std::unique_ptr<ISystemeChauffage> FabriqueCompact::creerChauffage() const
{
    return std::make_unique<SystemeChauffageCompact>();
}

std::unique_ptr<IDistributeurThe> FabriqueCompact::creerDistributeurThe(Reserves& reserves) const
{
    return std::make_unique<DistributeurTheCompact>(reserves);
}

std::unique_ptr<IDistributeurEau> FabriqueCompact::creerDistributeurEau(Reserves& reserves) const
{
    return std::make_unique<DistributeurEauCompact>(reserves);
}

} // namespace polyinfusion
