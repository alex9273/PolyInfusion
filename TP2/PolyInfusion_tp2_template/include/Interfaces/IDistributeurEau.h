#pragma once

namespace polyinfusion {

// Distributeur d’eau d’un modèle de machine.
class IDistributeurEau {
public:
    virtual ~IDistributeurEau() = default;

    // Volume réellement consommé (pertes incluses) pour distribuer le volume prévu.
    virtual double estimerConsommation(double volume) const = 0;
    // Distribue le volume prévu et le retire des réserves (pertes incluses).
    virtual void distribuer(double volume) = 0;
    virtual void evacuerEauRincage() = 0;
    virtual void servir(double volume) = 0;
};

} // namespace polyinfusion
