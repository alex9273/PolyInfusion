#pragma once

#include "console/Console.h"

#include <memory>
#include <string>

namespace polyinfusion {

class ControleurPolyInfusion;
class IFabriqueComposants;

// Interface console : lit les instructions et les distribue au contrôleur.
class ConsolePolyInfusion {
public:
    ConsolePolyInfusion();
    ~ConsolePolyInfusion();

    // Retourne le code de sortie du programme.
    int demarrer(const std::string& modele);

private:
    static std::unique_ptr<IFabriqueComposants> creerFabrique(const std::string& modele);
    bool lireInstruction(const console::Instruction& instruction);
    void afficherMessage(const std::string& message) const;

    std::unique_ptr<ControleurPolyInfusion> controleur_;
};

} // namespace polyinfusion
