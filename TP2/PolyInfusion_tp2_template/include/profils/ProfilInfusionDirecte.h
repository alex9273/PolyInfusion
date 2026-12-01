#pragma once

#include "Interfaces/IProfilInfusion.h"
#include "domaine/TypeThe.h"

namespace polyinfusion {

// Infusion directe : chauffer l’eau, infuser les feuilles, servir.
class ProfilInfusionDirecte : public IProfilInfusion {
public:
    ProfilInfusionDirecte(TypeThe type, double quantiteThe, double volumeEau,
                          double temperatureCible, double dureeInfusion);

    std::string getNom() const override;
    BesoinsReserves estimerBesoins(const Machine& machine) const override;
    void preparerPortion(Machine& machine) const override;

private:
    TypeThe type_;
    double quantiteThe_;
    double volumeEau_;
    double temperatureCible_;
    double dureeInfusion_;
};

} // namespace polyinfusion
