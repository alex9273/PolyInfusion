#pragma once

#include "Interfaces/IDistributeurThe.h"

namespace polyinfusion {

class Reserves;

// Distributeur de thé du modèle Compact : utilise 10 % de feuilles en plus à cause des pertes.
class DistributeurTheCompact : public IDistributeurThe {
public:
    explicit DistributeurTheCompact(Reserves& reserves);

    double estimerConsommation(double quantite) const override;
    void doser(TypeThe type, double quantite) override;
    void rincerFeuilles() override;
    void infuser(double duree) override;

private:
    static constexpr double FACTEUR_PERTES = 1.1;
    Reserves& reserves_;
};

} // namespace polyinfusion
