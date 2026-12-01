#include "commandes/Routine.h"

#include "commandes/IterateurCommandesElementaires.h"

#include <utility>

namespace polyinfusion {

Routine::Routine(std::string nom) : nom_(std::move(nom)) {}

void Routine::ajouter(std::unique_ptr<ICommande> commande)
{
    commandes_.push_back(std::move(commande));
}

const std::string& Routine::getNom() const
{
    return nom_;
}

void Routine::executer()
{
    for (auto& commande : commandes_) {
        commande->executer();
    }
}

void Routine::annuler()
{
    for (auto it = commandes_.rbegin(); it != commandes_.rend(); ++it) {
        (*it)->annuler();
    }
}

void Routine::retablir()
{
    for (auto& commande : commandes_) {
        commande->retablir();
    }
}

std::unique_ptr<ICommande> Routine::cloner() const
{
    auto copie = std::make_unique<Routine>(nom_);
    for (const auto& commande : commandes_) {
        copie->ajouter(commande->cloner());
    }
    return copie;
}

std::string Routine::decrire() const
{
    return "Appliquer la routine " + nom_ + ".";
}

std::unique_ptr<IIterateurCommandes> Routine::creerIterateur() const
{
    // Chaque enfant fournit ses propres commandes élémentaires : la routine n’a
    // pas à distinguer une commande élémentaire d’une sous-routine.
    std::vector<const ICommande*> elementaires;
    for (const auto& commande : commandes_) {
        auto iterateur = commande->creerIterateur();
        while (iterateur->aSuivant()) {
            elementaires.push_back(&iterateur->suivant());
        }
    }
    return std::make_unique<IterateurCommandesElementaires>(std::move(elementaires));
}

} // namespace polyinfusion
