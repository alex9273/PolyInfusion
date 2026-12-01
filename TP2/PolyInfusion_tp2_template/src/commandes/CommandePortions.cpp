#include "commandes/CommandePortions.h"

#include "commandes/IterateurCommandesElementaires.h"
#include "domaine/ConfigurationInfusion.h"

#include <iostream>

namespace polyinfusion {

CommandePortions::CommandePortions(ConfigurationInfusion& configuration, int nouvellesPortions)
    : configuration_(configuration), nouvellesPortions_(nouvellesPortions)
{
}

void CommandePortions::executer()
{
    appliquer();
    std::cout << "Nombre de portions : " << nouvellesPortions_ << ".\n";
}

void CommandePortions::annuler()
{
    configuration_.setPortions(anciennesPortions_);
}

void CommandePortions::retablir()
{
    appliquer();
}

void CommandePortions::appliquer()
{
    anciennesPortions_ = configuration_.getPortions();
    configuration_.setPortions(nouvellesPortions_);
}

std::unique_ptr<ICommande> CommandePortions::cloner() const
{
    return std::make_unique<CommandePortions>(*this);
}

std::string CommandePortions::decrire() const
{
    return "Régler le nombre de portions à " + std::to_string(nouvellesPortions_) + ".";
}

std::unique_ptr<IIterateurCommandes> CommandePortions::creerIterateur() const
{
    return std::make_unique<IterateurCommandesElementaires>(std::vector<const ICommande*>{this});
}

} // namespace polyinfusion
