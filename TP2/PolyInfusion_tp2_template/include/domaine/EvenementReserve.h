#pragma once

#include <string>

namespace polyinfusion {

// Franchissement d’un seuil par une réserve (vers le bas ou vers le haut).
class EvenementReserve {
public:
    // ressource : complément du nom, par exemple « d’eau » ou « de thé vert ».
    EvenementReserve(std::string ressource, double quantite, std::string unite, bool retablie);

    const std::string& getRessource() const;
    double getQuantite() const;
    const std::string& getUnite() const;
    bool estRetablie() const;

    // Ex. : « Réserve de thé vert faible : 9 g. »
    std::string decrire() const;

private:
    std::string ressource_;
    double quantite_;
    std::string unite_;
    bool retablie_;
};

} // namespace polyinfusion
