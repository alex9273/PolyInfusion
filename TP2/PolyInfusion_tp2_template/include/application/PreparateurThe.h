#pragma once

#include "domaine/BesoinsReserves.h"

namespace polyinfusion {

class IProfilInfusion;
class Machine;

class PreparateurThe {
public:
    explicit PreparateurThe(Machine& machine);

    bool preparer(const IProfilInfusion& profil, int portions);
    BesoinsReserves calculerBesoins(const IProfilInfusion& profil, int portions) const;

private:
    void signalerReservesInsuffisantes(const BesoinsReserves& besoins) const;

    Machine& machine_;
};

}
