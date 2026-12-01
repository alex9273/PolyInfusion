#pragma once

#include "Interfaces/ICommande.h"

#include <memory>
#include <vector>

namespace polyinfusion {

// Pile d’annulation et pile de rétablissement, manipulées uniquement via ICommande.
class HistoriqueCommandes {
public:
    void executer(std::unique_ptr<ICommande> commande);
    // Retournent false s’il n’y a rien à annuler ou à rétablir.
    bool annuler();
    bool retablir();

private:
    std::vector<std::unique_ptr<ICommande>> annulables_;
    std::vector<std::unique_ptr<ICommande>> retablissables_;
};

} // namespace polyinfusion
