#pragma once

#include "Interfaces/ICommande.h"

namespace polyinfusion {

class ConfigurationInfusion;

// Commande élémentaire : régler le nombre de portions.
class CommandePortions : public ICommande {
public:
    CommandePortions(ConfigurationInfusion& configuration, int nouvellesPortions);

    void executer() override;
    void annuler() override;
    void retablir() override;
    std::unique_ptr<ICommande> cloner() const override;
    std::string decrire() const override;
    std::unique_ptr<IIterateurCommandes> creerIterateur() const override;

private:
    // Mémorise le réglage courant pour l’annulation, puis applique le nouveau.
    void appliquer();

    ConfigurationInfusion& configuration_;
    int nouvellesPortions_;
    int anciennesPortions_ = 1;
};

} // namespace polyinfusion
