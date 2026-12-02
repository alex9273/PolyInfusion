#pragma once

#include "Interfaces/ICommande.h"

#include <map>
#include <memory>
#include <string>

namespace polyinfusion {

class CatalogueRoutines {
public:
    void enregistrer(const std::string& nom, std::unique_ptr<ICommande> routine);
    bool existe(const std::string& nom) const;
    std::unique_ptr<ICommande> creerInstance(const std::string& nom) const;
    std::unique_ptr<IIterateurCommandes> creerIterateur(const std::string& nom) const;

private:
    std::map<std::string, std::unique_ptr<ICommande>> modeles_;
};

}
