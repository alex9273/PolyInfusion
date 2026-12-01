#pragma once

#include "Interfaces/IIterateurCommandes.h"

#include <cstddef>
#include <vector>

namespace polyinfusion {

// Itère sur une liste aplatie de commandes élémentaires, sans exposer la
// structure (routines et sous-routines) dont elles proviennent.
class IterateurCommandesElementaires : public IIterateurCommandes {
public:
    explicit IterateurCommandesElementaires(std::vector<const ICommande*> commandes);

    bool aSuivant() const override;
    const ICommande& suivant() override;

private:
    std::vector<const ICommande*> commandes_;
    std::size_t position_ = 0;
};

} // namespace polyinfusion
