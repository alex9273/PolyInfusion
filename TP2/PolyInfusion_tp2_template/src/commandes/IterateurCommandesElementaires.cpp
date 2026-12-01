#include "commandes/IterateurCommandesElementaires.h"

#include <stdexcept>
#include <utility>

namespace polyinfusion {

IterateurCommandesElementaires::IterateurCommandesElementaires(std::vector<const ICommande*> commandes)
    : commandes_(std::move(commandes))
{
}

bool IterateurCommandesElementaires::aSuivant() const
{
    return position_ < commandes_.size();
}

const ICommande& IterateurCommandesElementaires::suivant()
{
    if (!aSuivant()) {
        throw std::out_of_range("Aucune commande suivante.");
    }
    return *commandes_[position_++];
}

} // namespace polyinfusion
