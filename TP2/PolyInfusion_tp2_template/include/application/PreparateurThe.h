#pragma once

#include "domaine/BesoinsReserves.h"

namespace polyinfusion {

class IProfilInfusion;
class Machine;

// Coordonne la préparation sans connaître ni le profil concret ni le modèle de machine.
class PreparateurThe {
public:
    explicit PreparateurThe(Machine& machine);

    // Vérifie les réserves pour toutes les portions avant toute consommation,
    // puis prépare les portions une à une. Retourne false si la préparation est refusée.
    bool preparer(const IProfilInfusion& profil, int portions);
    BesoinsReserves calculerBesoins(const IProfilInfusion& profil, int portions) const;

private:
    void signalerReservesInsuffisantes(const BesoinsReserves& besoins) const;

    Machine& machine_;
};

} // namespace polyinfusion
