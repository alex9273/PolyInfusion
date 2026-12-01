#pragma once

#include "Interfaces/IDistributeurEau.h"

namespace polyinfusion {

class Reserves;

// Distributeur d’eau du modèle Pro : utilise la quantité exacte prévue par le profil.
class DistributeurEauPro : public IDistributeurEau {
public:
    explicit DistributeurEauPro(Reserves& reserves);

    double estimerConsommation(double volume) const override;
    void distribuer(double volume) override;
    void evacuerEauRincage() override;
    void servir(double volume) override;

private:
    static constexpr double FACTEUR_PERTES = 1.0;
    Reserves& reserves_;
};

} // namespace polyinfusion
