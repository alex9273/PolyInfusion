#pragma once

#include "Interfaces/IDistributeurEau.h"

namespace polyinfusion {

class Reserves;

// Distributeur d’eau du modèle Compact : utilise 20 % d’eau en plus à cause des pertes.
class DistributeurEauCompact : public IDistributeurEau {
public:
    explicit DistributeurEauCompact(Reserves& reserves);

    double estimerConsommation(double volume) const override;
    void distribuer(double volume) override;
    void evacuerEauRincage() override;
    void servir(double volume) override;

private:
    static constexpr double FACTEUR_PERTES = 1.2;
    Reserves& reserves_;
};

} // namespace polyinfusion
