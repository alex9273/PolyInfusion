#include "commandes/CommandeSelection.h"

#include "commandes/IterateurCommandesElementaires.h"
#include "domaine/ConfigurationInfusion.h"

#include <iostream>

namespace polyinfusion {

CommandeSelection::CommandeSelection(ConfigurationInfusion& configuration, TypeThe nouveauThe)
    : configuration_(configuration), nouveauThe_(nouveauThe)
{
}

void CommandeSelection::executer()
{
    appliquer();
    std::cout << "Thé sélectionné : " << nomThe(nouveauThe_) << ".\n";
}

void CommandeSelection::annuler()
{
    configuration_.setTheSelectionne(ancienThe_);
}

void CommandeSelection::retablir()
{
    appliquer();
}

void CommandeSelection::appliquer()
{
    ancienThe_ = configuration_.getTheSelectionne();
    configuration_.setTheSelectionne(nouveauThe_);
}

std::unique_ptr<ICommande> CommandeSelection::cloner() const
{
    return std::make_unique<CommandeSelection>(*this);
}

std::string CommandeSelection::decrire() const
{
    return "Sélectionner le thé " + nomThe(nouveauThe_) + ".";
}

std::unique_ptr<IIterateurCommandes> CommandeSelection::creerIterateur() const
{
    return std::make_unique<IterateurCommandesElementaires>(std::vector<const ICommande*>{this});
}

} // namespace polyinfusion
