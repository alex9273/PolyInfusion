#pragma once

#include <string>

namespace polyinfusion {

// Arrondit une quantité au millième pour éviter les erreurs d’arrondi binaire
// (par exemple 5 * 1,1).
double arrondir(double valeur);

// Formate un nombre avec une virgule décimale et sans zéros inutiles : 5,5 ; 12 ; 7,5.
std::string formaterNombre(double valeur);

} // namespace polyinfusion
