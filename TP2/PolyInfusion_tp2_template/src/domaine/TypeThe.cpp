#include "domaine/TypeThe.h"

namespace polyinfusion {

std::string nomThe(TypeThe type)
{
    switch (type) {
    case TypeThe::VERT: return "vert";
    case TypeThe::NOIR: return "noir";
    case TypeThe::OOLONG: return "oolong";
    }
    return "";
}

std::optional<TypeThe> theDepuisNom(const std::string& nom)
{
    for (TypeThe type : TOUS_LES_THES) {
        if (nomThe(type) == nom) {
            return type;
        }
    }
    return std::nullopt;
}

} // namespace polyinfusion
