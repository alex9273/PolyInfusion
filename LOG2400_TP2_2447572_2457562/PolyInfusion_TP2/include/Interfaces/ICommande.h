#pragma once

#include "Interfaces/IIterateurCommandes.h"

#include <memory>
#include <string>

namespace polyinfusion {

class ICommande {
public:
    virtual ~ICommande() = default;

    virtual void executer() = 0;
    virtual void annuler() = 0;
    virtual void retablir() = 0;
    virtual std::unique_ptr<ICommande> cloner() const = 0;
    virtual std::string decrire() const = 0;
    virtual std::unique_ptr<IIterateurCommandes> creerIterateur() const = 0;
};

}
