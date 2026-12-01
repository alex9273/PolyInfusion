#pragma once

#include <string>

namespace polyinfusion {

// Système de chauffage d’un modèle de machine (produit de la fabrique abstraite).
class ISystemeChauffage {
public:
    virtual ~ISystemeChauffage() = default;

    // Chauffe l’eau à la température cible et affiche la durée simulée.
    // « etape » décrit l’étape, par exemple « Chauffage de l’eau de rinçage ».
    virtual void chauffer(double temperatureCible, const std::string& etape) = 0;
};

} // namespace polyinfusion
