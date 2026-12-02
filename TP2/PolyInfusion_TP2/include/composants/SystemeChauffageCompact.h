#pragma once

#include "Interfaces/ISystemeChauffage.h"

namespace polyinfusion {

class SystemeChauffageCompact : public ISystemeChauffage {
public:
    void chauffer(double temperatureCible, const std::string& etape) override;

private:
    static constexpr double TEMPERATURE_INITIALE = 20.0;
    static constexpr double DEGRES_PAR_SECONDE = 5.0;
};

}
