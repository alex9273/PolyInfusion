#include "application/ConsolePolyInfusion.h"

#include "application/ControleurPolyInfusion.h"
#include "composants/FabriqueCompact.h"
#include "composants/FabriquePro.h"

#include <iostream>

namespace polyinfusion {

ConsolePolyInfusion::ConsolePolyInfusion() = default;
ConsolePolyInfusion::~ConsolePolyInfusion() = default;

std::unique_ptr<IFabriqueComposants> ConsolePolyInfusion::creerFabrique(const std::string& modele)
{
    // Seul endroit qui connaît les modèles concrets.
    if (modele == "compact") {
        return std::make_unique<FabriqueCompact>();
    }
    if (modele == "pro") {
        return std::make_unique<FabriquePro>();
    }
    return nullptr;
}

int ConsolePolyInfusion::demarrer(const std::string& modele)
{
    const auto fabrique = creerFabrique(modele);
    if (!fabrique) {
        std::cerr << "Utilisation : PolyInfusion <compact|pro>\n";
        return 1;
    }
    controleur_ = std::make_unique<ControleurPolyInfusion>(*fabrique);
    afficherMessage("Machine PolyInfusion démarrée : modèle " + controleur_->getNomModele() + ".");

    for (std::string ligne; std::cout << "> " << std::flush, std::getline(std::cin, ligne);) {
        if (!lireInstruction(console::analyser(ligne))) {
            afficherMessage("Arrêt de PolyInfusion.");
            return 0;
        }
    }
    afficherMessage("\nArrêt de PolyInfusion.");
    return 0;
}

bool ConsolePolyInfusion::lireInstruction(const console::Instruction& instruction)
{
    using console::TypeInstruction;
    switch (instruction.type) {
    case TypeInstruction::Vide:
        break;
    case TypeInstruction::Aide:
        console::afficherAide();
        break;
    case TypeInstruction::Quitter:
        return false;
    case TypeInstruction::Invalide:
        afficherMessage("Erreur : " + instruction.erreur);
        break;
    case TypeInstruction::Selection:
        controleur_->selectionnerThe(*theDepuisNom(instruction.the));
        break;
    case TypeInstruction::Portions:
        controleur_->definirPortions(instruction.portions);
        break;
    case TypeInstruction::Configuration:
        controleur_->afficherConfiguration();
        break;
    case TypeInstruction::Infuser:
        controleur_->infuser();
        break;
    case TypeInstruction::Reserves:
        controleur_->afficherReserves();
        break;
    case TypeInstruction::RemplirEau:
        controleur_->remplirEau(instruction.quantite);
        break;
    case TypeInstruction::RemplirThe:
        controleur_->remplirThe(*theDepuisNom(instruction.the), instruction.quantite);
        break;
    case TypeInstruction::Notifications:
        controleur_->activerNotificationsDistantes(instruction.notificationsActives);
        break;
    case TypeInstruction::Routine:
        controleur_->appliquerRoutine(instruction.nom);
        break;
    case TypeInstruction::Apercu:
        controleur_->apercuRoutine(instruction.nom);
        break;
    case TypeInstruction::Annuler:
        controleur_->annuler();
        break;
    case TypeInstruction::Retablir:
        controleur_->retablir();
        break;
    }
    return true;
}

void ConsolePolyInfusion::afficherMessage(const std::string& message) const
{
    std::cout << message << '\n';
}

} // namespace polyinfusion
