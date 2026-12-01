#pragma once

#include "Interfaces/IProfilInfusion.h"
#include "domaine/TypeThe.h"

#include <map>
#include <memory>

namespace polyinfusion {

// Associe chaque type de thé à son profil d’infusion.
class CatalogueProfils {
public:
    // Catalogue des profils de l’énoncé (vert, noir, oolong).
    static CatalogueProfils creerParDefaut();

    void enregistrer(TypeThe type, std::unique_ptr<IProfilInfusion> profil);
    const IProfilInfusion& obtenir(TypeThe type) const;

private:
    std::map<TypeThe, std::unique_ptr<IProfilInfusion>> profils_;
};

} // namespace polyinfusion
