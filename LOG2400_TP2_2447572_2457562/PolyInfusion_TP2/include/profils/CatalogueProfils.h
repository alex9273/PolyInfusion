#pragma once

#include "Interfaces/IProfilInfusion.h"
#include "domaine/TypeThe.h"

#include <map>
#include <memory>

namespace polyinfusion {

class CatalogueProfils {
public:
    static CatalogueProfils creerParDefaut();

    void enregistrer(TypeThe type, std::unique_ptr<IProfilInfusion> profil);
    const IProfilInfusion& obtenir(TypeThe type) const;

private:
    std::map<TypeThe, std::unique_ptr<IProfilInfusion>> profils_;
};

}
