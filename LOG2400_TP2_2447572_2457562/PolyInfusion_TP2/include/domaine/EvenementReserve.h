#pragma once

#include <string>

namespace polyinfusion {

class EvenementReserve {
public:
    EvenementReserve(std::string ressource, double quantite, std::string unite, bool retablie);

    const std::string& getRessource() const;
    double getQuantite() const;
    const std::string& getUnite() const;
    bool estRetablie() const;

    std::string decrire() const;

private:
    std::string ressource_;
    double quantite_;
    std::string unite_;
    bool retablie_;
};

}
