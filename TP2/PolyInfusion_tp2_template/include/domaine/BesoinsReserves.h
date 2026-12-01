#pragma once

#include "domaine/TypeThe.h"

#include <map>

namespace polyinfusion {

// Quantités d’eau (mL) et de thé (g) nécessaires à une préparation.
class BesoinsReserves {
public:
    void ajouterEau(double quantite);
    void ajouterThe(TypeThe type, double quantite);
    void ajouter(const BesoinsReserves& autre);
    BesoinsReserves multiplier(int facteur) const;

    double getEau() const;
    double getThe(TypeThe type) const;

private:
    double eau_ = 0.0;
    std::map<TypeThe, double> thes_;
};

} // namespace polyinfusion
