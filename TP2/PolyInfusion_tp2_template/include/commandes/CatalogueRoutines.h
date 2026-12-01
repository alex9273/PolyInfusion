#pragma once

#include "Interfaces/ICommande.h"

#include <map>
#include <memory>
#include <string>

namespace polyinfusion {

// Routines prédéfinies, conservées comme prototypes jamais exécutés.
class CatalogueRoutines {
public:
    void enregistrer(const std::string& nom, std::unique_ptr<ICommande> routine);
    bool existe(const std::string& nom) const;
    // Copie indépendante à exécuter : chaque exécution s’annule séparément.
    std::unique_ptr<ICommande> creerInstance(const std::string& nom) const;
    // Parcours des commandes élémentaires, sans exécution.
    std::unique_ptr<IIterateurCommandes> creerIterateur(const std::string& nom) const;

private:
    std::map<std::string, std::unique_ptr<ICommande>> modeles_;
};

} // namespace polyinfusion
