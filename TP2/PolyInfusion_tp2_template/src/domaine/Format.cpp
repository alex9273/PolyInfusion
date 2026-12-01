#include "domaine/Format.h"

#include <cmath>
#include <iomanip>
#include <locale>
#include <sstream>

namespace polyinfusion {

double arrondir(double valeur)
{
    return std::round(valeur * 1000.0) / 1000.0;
}

std::string formaterNombre(double valeur)
{
    std::ostringstream sortie;
    sortie.imbue(std::locale::classic());
    sortie << std::fixed << std::setprecision(3) << arrondir(valeur);
    std::string texte = sortie.str();
    texte.erase(texte.find_last_not_of('0') + 1);
    if (texte.back() == '.') {
        texte.pop_back();
    }
    if (texte == "-0") {
        texte = "0";
    }
    const auto point = texte.find('.');
    if (point != std::string::npos) {
        texte[point] = ',';
    }
    return texte;
}

} // namespace polyinfusion
