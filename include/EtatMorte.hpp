#pragma once

#include "EtatCellule.hpp"

// État d'une cellule morte. Une seule instance existe, partagée par toutes les cellules.
class EtatMorte : public EtatCellule {
public:
    static const EtatMorte& instance();

    EtatMorte(const EtatMorte&) = delete;
    EtatMorte& operator=(const EtatMorte&) = delete;

    bool estVivante() const override;
    const EtatCellule* suivant(const RegleEvolution& regle, int voisinsVivants) const override;

private:
    EtatMorte() = default;
};
