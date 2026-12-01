#pragma once

#include "application/PreparateurThe.h"
#include "commandes/CatalogueRoutines.h"
#include "commandes/HistoriqueCommandes.h"
#include "domaine/ConfigurationInfusion.h"
#include "domaine/Machine.h"
#include "domaine/TypeThe.h"
#include "notifications/AlerteEcran.h"
#include "notifications/NotificationDistante.h"
#include "profils/CatalogueProfils.h"

#include <string>

namespace polyinfusion {

class IFabriqueComposants;

// Point d’entrée des opérations métier : délègue à la machine, aux profils,
// au préparateur et à l’historique des commandes.
class ControleurPolyInfusion {
public:
    explicit ControleurPolyInfusion(const IFabriqueComposants& fabrique);

    ControleurPolyInfusion(const ControleurPolyInfusion&) = delete;
    ControleurPolyInfusion& operator=(const ControleurPolyInfusion&) = delete;

    const std::string& getNomModele() const;

    void selectionnerThe(TypeThe type);
    void definirPortions(int nombre);
    void infuser();
    void afficherReserves() const;
    void afficherConfiguration() const;
    void remplirEau(double quantite);
    void remplirThe(TypeThe type, double quantite);
    void activerNotificationsDistantes(bool actives);
    void appliquerRoutine(const std::string& nom);
    void apercuRoutine(const std::string& nom) const;
    void annuler();
    void retablir();

private:
    // Les observateurs sont déclarés avant la machine pour lui survivre.
    AlerteEcran alerteEcran_;
    NotificationDistante notificationDistante_;
    Machine machine_;
    ConfigurationInfusion configuration_;
    HistoriqueCommandes historique_;
    CatalogueRoutines catalogueRoutines_;
    CatalogueProfils catalogueProfils_;
    PreparateurThe preparateur_;
};

} // namespace polyinfusion
