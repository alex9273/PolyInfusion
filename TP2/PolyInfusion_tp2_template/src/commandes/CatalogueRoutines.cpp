#include "commandes/CatalogueRoutines.h"

namespace polyinfusion {

void CatalogueRoutines::enregistrer(const std::string& nom, std::unique_ptr<ICommande> routine)
{
    modeles_[nom] = std::move(routine);
}

bool CatalogueRoutines::existe(const std::string& nom) const
{
    return modeles_.count(nom) != 0;
}

std::unique_ptr<ICommande> CatalogueRoutines::creerInstance(const std::string& nom) const
{
    return modeles_.at(nom)->cloner();
}

std::unique_ptr<IIterateurCommandes> CatalogueRoutines::creerIterateur(const std::string& nom) const
{
    return modeles_.at(nom)->creerIterateur();
}

} // namespace polyinfusion
