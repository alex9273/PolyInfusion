#pragma once

#include "Interfaces/IProfilInfusion.h"
#include "domaine/TypeThe.h"

namespace polyinfusion {

// Infusion avec rinçage : rincer les feuilles avec de l’eau chaude jetée,
// puis infuser ces mêmes feuilles (dosées une seule fois) et servir.
class ProfilInfusionAvecRincage : public IProfilInfusion {
public:
    ProfilInfusionAvecRincage(TypeThe type, double quantiteThe, double volumeEau, double volumeRincage,
                              double temperatureCible, double dureeInfusion);

    std::string getNom() const override;
    BesoinsReserves estimerBesoins(const Machine& machine) const override;
    void preparerPortion(Machine& machine) const override;

private:
    TypeThe type_;
    double quantiteThe_;
    double volumeEau_;
    double volumeRincage_;
    double temperatureCible_;
    double dureeInfusion_;
};

} // namespace polyinfusion
