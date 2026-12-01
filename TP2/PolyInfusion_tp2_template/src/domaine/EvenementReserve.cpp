#include "domaine/EvenementReserve.h"

#include "domaine/Format.h"

#include <utility>

namespace polyinfusion {

EvenementReserve::EvenementReserve(std::string ressource, double quantite, std::string unite, bool retablie)
    : ressource_(std::move(ressource)), quantite_(quantite), unite_(std::move(unite)), retablie_(retablie)
{
}

const std::string& EvenementReserve::getRessource() const { return ressource_; }
double EvenementReserve::getQuantite() const { return quantite_; }
const std::string& EvenementReserve::getUnite() const { return unite_; }
bool EvenementReserve::estRetablie() const { return retablie_; }

std::string EvenementReserve::decrire() const
{
    return "Réserve " + ressource_ + (retablie_ ? " de nouveau suffisante : " : " faible : ")
        + formaterNombre(quantite_) + " " + unite_ + ".";
}

} // namespace polyinfusion
