#pragma once

namespace polyinfusion {

class ICommande;

// Parcourt les commandes élémentaires dans leur ordre d’exécution.
class IIterateurCommandes {
public:
    virtual ~IIterateurCommandes() = default;
    virtual bool aSuivant() const = 0;
    virtual const ICommande& suivant() = 0;
};

} // namespace polyinfusion
