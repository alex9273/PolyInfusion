#pragma once

#include "Interfaces/ICommande.h"

#include <memory>
#include <vector>

namespace polyinfusion {

class HistoriqueCommandes {
public:
    void executer(std::unique_ptr<ICommande> commande);
    bool annuler();
    bool retablir();

private:
    std::vector<std::unique_ptr<ICommande>> annulables_;
    std::vector<std::unique_ptr<ICommande>> retablissables_;
};

}
