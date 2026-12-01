#pragma once

#include "Interfaces/ICommande.h"

#include <memory>
#include <string>
#include <vector>

namespace polyinfusion {

// Composite : regroupe des commandes (élémentaires ou routines) exécutées comme
// une seule opération.
class Routine : public ICommande {
public:
    explicit Routine(std::string nom);

    void ajouter(std::unique_ptr<ICommande> commande);
    const std::string& getNom() const;

    void executer() override;
    void annuler() override;
    void retablir() override;
    std::unique_ptr<ICommande> cloner() const override;
    std::string decrire() const override;
    std::unique_ptr<IIterateurCommandes> creerIterateur() const override;

private:
    std::string nom_;
    std::vector<std::unique_ptr<ICommande>> commandes_;
};

} // namespace polyinfusion
