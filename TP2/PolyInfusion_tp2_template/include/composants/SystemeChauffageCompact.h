#pragma once

#include "Interfaces/ISystemeChauffage.h"

namespace polyinfusion {

// Chauffage du modèle Compact : 5 °C par seconde à partir de 20 °C.
class SystemeChauffageCompact : public ISystemeChauffage {
public:
    void chauffer(double temperatureCible, const std::string& etape) override;

private:
    static constexpr double TEMPERATURE_INITIALE = 20.0;
    static constexpr double DEGRES_PAR_SECONDE = 5.0;
};

} // namespace polyinfusion
