#pragma once

namespace polyinfusion {

class ICommande;

class IIterateurCommandes {
public:
    virtual ~IIterateurCommandes() = default;
    virtual bool aSuivant() const = 0;
    virtual const ICommande& suivant() = 0;
};

}
