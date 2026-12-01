#pragma once

#include "Interfaces/IIterateurCommandes.h"

#include <memory>
#include <string>

namespace polyinfusion {

// Changement de réglage réversible (Commande). Une commande élémentaire et une
// routine (Composite) partagent cette interface.
class ICommande {
public:
    virtual ~ICommande() = default;

    // Première exécution : applique le changement et affiche le résultat.
    virtual void executer() = 0;
    // Restaure les réglages qui précédaient l’exécution.
    virtual void annuler() = 0;
    // Réapplique le changement après une annulation, sans affichage.
    virtual void retablir() = 0;
    // Copie indépendante (Prototype) : chaque exécution garde son propre état d’annulation.
    virtual std::unique_ptr<ICommande> cloner() const = 0;
    virtual std::string decrire() const = 0;
    // Itérateur sur les commandes élémentaires, dans leur ordre d’exécution.
    virtual std::unique_ptr<IIterateurCommandes> creerIterateur() const = 0;
};

} // namespace polyinfusion
