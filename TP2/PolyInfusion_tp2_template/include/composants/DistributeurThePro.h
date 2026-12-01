#pragma once

#include "Interfaces/IDistributeurThe.h"

namespace polyinfusion {

class Reserves;

// Distributeur de thé du modèle Pro : utilise la quantité exacte prévue par le profil.
class DistributeurThePro : public IDistributeurThe {
public:
    explicit DistributeurThePro(Reserves& reserves);

    double estimerConsommation(double quantite) const override;
    void doser(TypeThe type, double quantite) override;
    void rincerFeuilles() override;
    void infuser(double duree) override;

private:
    static constexpr double FACTEUR_PERTES = 1.0;
    Reserves& reserves_;
};

} // namespace polyinfusion
