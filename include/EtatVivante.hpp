#pragma once

#include "EtatCellule.hpp"

// État d'une cellule vivante. Une seule instance existe, partagée par toutes les cellules.
class EtatVivante : public EtatCellule {
public:
    static const EtatVivante& instance();

    EtatVivante(const EtatVivante&) = delete;
    EtatVivante& operator=(const EtatVivante&) = delete;

    bool estVivante() const override;
    const EtatCellule* suivant(const RegleEvolution& regle, int voisinsVivants) const override;

private:
    EtatVivante() = default;
};
