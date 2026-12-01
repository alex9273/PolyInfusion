#include "profils/CatalogueProfils.h"

#include "profils/ProfilInfusionAvecRincage.h"
#include "profils/ProfilInfusionDirecte.h"

#include <stdexcept>

namespace polyinfusion {

CatalogueProfils CatalogueProfils::creerParDefaut()
{
    CatalogueProfils catalogue;
    catalogue.enregistrer(TypeThe::VERT,
                          std::make_unique<ProfilInfusionDirecte>(TypeThe::VERT, 5.0, 250.0, 80.0, 120.0));
    catalogue.enregistrer(TypeThe::NOIR,
                          std::make_unique<ProfilInfusionDirecte>(TypeThe::NOIR, 5.0, 250.0, 95.0, 180.0));
    catalogue.enregistrer(TypeThe::OOLONG, std::make_unique<ProfilInfusionAvecRincage>(
                                               TypeThe::OOLONG, 5.0, 250.0, 50.0, 90.0, 90.0));
    return catalogue;
}

void CatalogueProfils::enregistrer(TypeThe type, std::unique_ptr<IProfilInfusion> profil)
{
    profils_[type] = std::move(profil);
}

const IProfilInfusion& CatalogueProfils::obtenir(TypeThe type) const
{
    const auto it = profils_.find(type);
    if (it == profils_.end()) {
        throw std::out_of_range("Aucun profil d’infusion pour le thé " + nomThe(type) + ".");
    }
    return *it->second;
}

} // namespace polyinfusion
