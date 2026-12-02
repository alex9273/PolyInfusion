#pragma once

#include "Interfaces/ICommande.h"
#include "domaine/TypeThe.h"

#include <optional>

namespace polyinfusion {

class ConfigurationInfusion;

class CommandeSelection : public ICommande {
public:
    CommandeSelection(ConfigurationInfusion& configuration, TypeThe nouveauThe);

    void executer() override;
    void annuler() override;
    void retablir() override;
    std::unique_ptr<ICommande> cloner() const override;
    std::string decrire() const override;
    std::unique_ptr<IIterateurCommandes> creerIterateur() const override;

private:
    void appliquer();

    ConfigurationInfusion& configuration_;
    TypeThe nouveauThe_;
    std::optional<TypeThe> ancienThe_;
};

}
