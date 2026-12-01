#include "profils/ProfilInfusionAvecRincage.h"

#include "domaine/Machine.h"

namespace polyinfusion {

ProfilInfusionAvecRincage::ProfilInfusionAvecRincage(TypeThe type, double quantiteThe, double volumeEau,
                                                     double volumeRincage, double temperatureCible,
                                                     double dureeInfusion)
    : type_(type), quantiteThe_(quantiteThe), volumeEau_(volumeEau), volumeRincage_(volumeRincage),
      temperatureCible_(temperatureCible), dureeInfusion_(dureeInfusion)
{
}

std::string ProfilInfusionAvecRincage::getNom() const
{
    return nomThe(type_);
}

BesoinsReserves ProfilInfusionAvecRincage::estimerBesoins(const Machine& machine) const
{
    const IDistributeurEau& eau = machine.getDistributeurEau();
    BesoinsReserves besoins;
    besoins.ajouterEau(eau.estimerConsommation(volumeRincage_));
    besoins.ajouterEau(eau.estimerConsommation(volumeEau_));
    besoins.ajouterThe(type_, machine.getDistributeurThe().estimerConsommation(quantiteThe_));
    return besoins;
}

void ProfilInfusionAvecRincage::preparerPortion(Machine& machine) const
{
    ISystemeChauffage& chauffage = machine.getChauffage();
    IDistributeurEau& eau = machine.getDistributeurEau();
    IDistributeurThe& the = machine.getDistributeurThe();

    // Phase de rinçage.
    chauffage.chauffer(temperatureCible_, "Chauffage de l’eau de rinçage");
    eau.distribuer(volumeRincage_);
    the.doser(type_, quantiteThe_);
    the.rincerFeuilles();
    eau.evacuerEauRincage();

    // Phase d’infusion, avec les feuilles conservées après le rinçage.
    chauffage.chauffer(temperatureCible_, "Chauffage de l’eau de préparation");
    eau.distribuer(volumeEau_);
    the.infuser(dureeInfusion_);
    eau.servir(volumeEau_);
}

} // namespace polyinfusion
