#include "RegleConway.hpp"

bool RegleConway::calculerEtatSuivant(bool vivante, int voisinsVivants) const {
    if (vivante) {
        // Une cellule vivante survit avec 2 ou 3 voisines vivantes, sinon elle meurt.
        return voisinsVivants == 2 || voisinsVivants == 3;
    }
    // Une cellule morte naît avec exactement 3 voisines vivantes.
    return voisinsVivants == 3;
}
