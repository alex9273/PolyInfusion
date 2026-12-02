#pragma once

namespace polyinfusion {

class IDistributeurEau {
public:
    virtual ~IDistributeurEau() = default;

    virtual double estimerConsommation(double volume) const = 0;
    virtual void distribuer(double volume) = 0;
    virtual void evacuerEauRincage() = 0;
    virtual void servir(double volume) = 0;
};

}
