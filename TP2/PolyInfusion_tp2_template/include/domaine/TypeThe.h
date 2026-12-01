#pragma once

#include <array>
#include <optional>
#include <string>

namespace polyinfusion {

enum class TypeThe { VERT, NOIR, OOLONG };

inline constexpr std::array<TypeThe, 3> TOUS_LES_THES{TypeThe::VERT, TypeThe::NOIR, TypeThe::OOLONG};

std::string nomThe(TypeThe type);
std::optional<TypeThe> theDepuisNom(const std::string& nom);

} // namespace polyinfusion
