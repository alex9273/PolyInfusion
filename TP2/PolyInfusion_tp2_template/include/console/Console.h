#pragma once

#include <string>

namespace console {

// Une instruction console est une donnée issue de la saisie utilisateur.
// Elle ne constitue pas une implémentation du patron Commande.
enum class TypeInstruction {
    Vide, Selection, Infuser, Reserves, RemplirEau, RemplirThe,
    Notifications, Portions, Configuration, Routine, Apercu, Annuler, Retablir,
    Aide, Quitter, Invalide
};

struct Instruction {
    TypeInstruction type = TypeInstruction::Vide;
    std::string the;
    double quantite = 0.0;
    int portions = 0;
    std::string nom; // nom de routine
    bool notificationsActives = false;
    std::string erreur;
};

Instruction analyser(const std::string& ligne);
void afficherAide();

} // namespace console
