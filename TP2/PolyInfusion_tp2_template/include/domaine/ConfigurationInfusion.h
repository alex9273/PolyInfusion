#pragma once

#include "domaine/TypeThe.h"

#include <optional>

namespace polyinfusion {

// Réglages modifiables par les commandes : thé sélectionné et nombre de portions.
class ConfigurationInfusion {
public:
    std::optional<TypeThe> getTheSelectionne() const;
    void setTheSelectionne(std::optional<TypeThe> type);
    int getPortions() const;
    void setPortions(int nombre);

private:
    std::optional<TypeThe> theSelectionne_;
    int portions_ = 1;
};

} // namespace polyinfusion
