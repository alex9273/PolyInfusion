#pragma once

#include "domaine/BesoinsReserves.h"
#include "domaine/TypeThe.h"

#include <map>
#include <string>
#include <vector>

namespace polyinfusion {

class EvenementReserve;
class IObservateurReserves;

// Sujet observé : notifie ses observateurs dès qu’une réserve franchit son seuil.
class Reserves {
public:
    Reserves(double eauInitiale, double theInitial, double seuilEau, double seuilThe);

    double getEau() const;
    double getThe(TypeThe type) const;
    bool estSuffisante(const BesoinsReserves& besoins) const;

    void consommerEau(double quantite);
    void ajouterEau(double quantite);
    void consommerThe(TypeThe type, double quantite);
    void ajouterThe(TypeThe type, double quantite);

    void attacher(IObservateurReserves& observateur);
    void detacher(IObservateurReserves& observateur);

private:
    void notifier(const EvenementReserve& evenement) const;
    void signalerFranchissement(const std::string& ressource, const std::string& unite,
                                double avant, double apres, double seuil) const;

    double eau_;
    std::map<TypeThe, double> thes_;
    double seuilEau_;
    double seuilThe_;
    std::vector<IObservateurReserves*> observateurs_;
};

} // namespace polyinfusion
