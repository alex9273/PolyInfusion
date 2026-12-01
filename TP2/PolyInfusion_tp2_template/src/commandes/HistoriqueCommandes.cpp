#include "commandes/HistoriqueCommandes.h"

#include <utility>

namespace polyinfusion {

void HistoriqueCommandes::executer(std::unique_ptr<ICommande> commande)
{
    commande->executer();
    annulables_.push_back(std::move(commande));
    retablissables_.clear();
}

bool HistoriqueCommandes::annuler()
{
    if (annulables_.empty()) {
        return false;
    }
    auto commande = std::move(annulables_.back());
    annulables_.pop_back();
    commande->annuler();
    retablissables_.push_back(std::move(commande));
    return true;
}

bool HistoriqueCommandes::retablir()
{
    if (retablissables_.empty()) {
        return false;
    }
    auto commande = std::move(retablissables_.back());
    retablissables_.pop_back();
    commande->retablir();
    annulables_.push_back(std::move(commande));
    return true;
}

} // namespace polyinfusion
