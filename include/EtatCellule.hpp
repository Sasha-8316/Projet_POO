#pragma once

class RegleEvolution;

// Abstraction : l'état d'une cellule (vivante ou morte, et plus tard obstacle).
// C'est l'état qui sait quel sera l'état suivant, en s'appuyant sur une règle.
class EtatCellule {
public:
    virtual ~EtatCellule() = default;

    virtual bool estVivante() const = 0;

    // Retourne l'état de la cellule à la génération suivante.
    virtual const EtatCellule* suivant(const RegleEvolution& regle, int voisinsVivants) const = 0;
};
