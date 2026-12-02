#pragma once

#include "RegleEvolution.hpp"

// Règles classiques du jeu de la vie de Conway.
class RegleConway : public RegleEvolution {
public:
    bool calculerEtatSuivant(bool vivante, int voisinsVivants) const override;
};
