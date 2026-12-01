#include "profils/ProfilInfusionDirecte.h"

#include "domaine/Machine.h"

namespace polyinfusion {

ProfilInfusionDirecte::ProfilInfusionDirecte(TypeThe type, double quantiteThe, double volumeEau,
                                             double temperatureCible, double dureeInfusion)
    : type_(type), quantiteThe_(quantiteThe), volumeEau_(volumeEau),
      temperatureCible_(temperatureCible), dureeInfusion_(dureeInfusion)
{
}

std::string ProfilInfusionDirecte::getNom() const
{
    return nomThe(type_);
}

BesoinsReserves ProfilInfusionDirecte::estimerBesoins(const Machine& machine) const
{
    BesoinsReserves besoins;
    besoins.ajouterEau(machine.getDistributeurEau().estimerConsommation(volumeEau_));
    besoins.ajouterThe(type_, machine.getDistributeurThe().estimerConsommation(quantiteThe_));
    return besoins;
}

void ProfilInfusionDirecte::preparerPortion(Machine& machine) const
{
    IDistributeurEau& eau = machine.getDistributeurEau();
    IDistributeurThe& the = machine.getDistributeurThe();

    machine.getChauffage().chauffer(temperatureCible_, "Chauffage");
    eau.distribuer(volumeEau_);
    the.doser(type_, quantiteThe_);
    the.infuser(dureeInfusion_);
    eau.servir(volumeEau_);
}

} // namespace polyinfusion
