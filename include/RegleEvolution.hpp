#pragma once

// Abstraction : une règle décide si une cellule sera vivante à la génération suivante.
class RegleEvolution {
public:
    virtual ~RegleEvolution() = default;

    // vivante : état actuel de la cellule ; voisinsVivants : nombre de voisines vivantes (0 à 8).
    // Retourne true si la cellule est vivante à la génération suivante.
    virtual bool calculerEtatSuivant(bool vivante, int voisinsVivants) const = 0;
};
