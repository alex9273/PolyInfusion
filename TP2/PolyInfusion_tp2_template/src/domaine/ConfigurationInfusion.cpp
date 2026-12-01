#include "domaine/ConfigurationInfusion.h"

namespace polyinfusion {

std::optional<TypeThe> ConfigurationInfusion::getTheSelectionne() const { return theSelectionne_; }
void ConfigurationInfusion::setTheSelectionne(std::optional<TypeThe> type) { theSelectionne_ = type; }
int ConfigurationInfusion::getPortions() const { return portions_; }
void ConfigurationInfusion::setPortions(int nombre) { portions_ = nombre; }

} // namespace polyinfusion
