#pragma once

#include <string>

namespace polyinfusion {

class ISystemeChauffage {
public:
    virtual ~ISystemeChauffage() = default;

    virtual void chauffer(double temperatureCible, const std::string& etape) = 0;
};

}
