#include "application/ControleurPolyInfusion.h"

#include "commandes/CommandePortions.h"
#include "commandes/CommandeSelection.h"
#include "commandes/FabriqueRoutinesPredefinies.h"
#include "domaine/Format.h"

#include <iostream>
#include <memory>

namespace polyinfusion {

ControleurPolyInfusion::ControleurPolyInfusion(const IFabriqueComposants& fabrique)
    : machine_(fabrique),
      catalogueRoutines_(FabriqueRoutinesPredefinies::construire(configuration_)),
      catalogueProfils_(CatalogueProfils::creerParDefaut()),
      preparateur_(machine_)
{
    // Destinataires par défaut : l’écran et les notifications à distance.
    machine_.getReserves().attacher(alerteEcran_);
    machine_.getReserves().attacher(notificationDistante_);
}

const std::string& ControleurPolyInfusion::getNomModele() const
{
    return machine_.getNomModele();
}

void ControleurPolyInfusion::selectionnerThe(TypeThe type)
{
    historique_.executer(std::make_unique<CommandeSelection>(configuration_, type));
}

void ControleurPolyInfusion::definirPortions(int nombre)
{
    historique_.executer(std::make_unique<CommandePortions>(configuration_, nombre));
}

void ControleurPolyInfusion::infuser()
{
    const auto the = configuration_.getTheSelectionne();
    if (!the) {
        std::cout << "Erreur : aucun thé sélectionné.\n";
        return;
    }
    preparateur_.preparer(catalogueProfils_.obtenir(*the), configuration_.getPortions());
}

void ControleurPolyInfusion::afficherReserves() const
{
    const Reserves& reserves = machine_.getReserves();
    std::cout << "Eau : " << formaterNombre(reserves.getEau()) << " mL\n";
    for (TypeThe type : TOUS_LES_THES) {
        std::cout << "Thé " << nomThe(type) << " : " << formaterNombre(reserves.getThe(type)) << " g\n";
    }
}

void ControleurPolyInfusion::afficherConfiguration() const
{
    const auto the = configuration_.getTheSelectionne();
    std::cout << "Thé sélectionné : " << (the ? nomThe(*the) : "aucun") << ".\n"
              << "Nombre de portions : " << configuration_.getPortions() << ".\n";
}

void ControleurPolyInfusion::remplirEau(double quantite)
{
    std::cout << "Ajout d’eau : " << formaterNombre(quantite) << " mL.\n";
    machine_.getReserves().ajouterEau(quantite);
}

void ControleurPolyInfusion::remplirThe(TypeThe type, double quantite)
{
    std::cout << "Ajout de thé " << nomThe(type) << " : " << formaterNombre(quantite) << " g.\n";
    machine_.getReserves().ajouterThe(type, quantite);
}

void ControleurPolyInfusion::activerNotificationsDistantes(bool actives)
{
    // Les alertes antérieures ne sont pas retransmises à la réactivation.
    if (actives) {
        machine_.getReserves().attacher(notificationDistante_);
        std::cout << "Notifications à distance activées.\n";
    } else {
        machine_.getReserves().detacher(notificationDistante_);
        std::cout << "Notifications à distance désactivées.\n";
    }
}

void ControleurPolyInfusion::appliquerRoutine(const std::string& nom)
{
    if (!catalogueRoutines_.existe(nom)) {
        std::cout << "Erreur : routine inconnue : " << nom << ".\n";
        return;
    }
    historique_.executer(catalogueRoutines_.creerInstance(nom));
    std::cout << "Routine appliquée : " << nom << ".\n";
}

void ControleurPolyInfusion::apercuRoutine(const std::string& nom) const
{
    if (!catalogueRoutines_.existe(nom)) {
        std::cout << "Erreur : routine inconnue : " << nom << ".\n";
        return;
    }
    auto iterateur = catalogueRoutines_.creerIterateur(nom);
    for (int numero = 1; iterateur->aSuivant(); ++numero) {
        std::cout << numero << ". " << iterateur->suivant().decrire() << '\n';
    }
}

void ControleurPolyInfusion::annuler()
{
    std::cout << (historique_.annuler() ? "Opération annulée.\n" : "Erreur : aucune opération à annuler.\n");
}

void ControleurPolyInfusion::retablir()
{
    std::cout << (historique_.retablir() ? "Opération rétablie.\n" : "Erreur : aucune opération à rétablir.\n");
}

} // namespace polyinfusion
