#include <iostream>
#include <string>

#include "RegleConway.hpp"

namespace {

int nombreEchecs = 0;

void verifier(bool condition, const std::string& message) {
    if (!condition) {
        std::cerr << "ECHEC : " << message << "\n";
        ++nombreEchecs;
    }
}

// Résultats attendus, écrits en dur (indice = nombre de voisines vivantes, de 0 à 8).
void testRegleConway() {
    const bool attenduPourMorte[9]   = {false, false, false, true, false, false, false, false, false};
    const bool attenduPourVivante[9] = {false, false, true,  true, false, false, false, false, false};

    RegleConway regle;
    for (int voisins = 0; voisins <= 8; ++voisins) {
        verifier(regle.calculerEtatSuivant(false, voisins) == attenduPourMorte[voisins],
                 "cellule morte avec " + std::to_string(voisins) + " voisines vivantes");
        verifier(regle.calculerEtatSuivant(true, voisins) == attenduPourVivante[voisins],
                 "cellule vivante avec " + std::to_string(voisins) + " voisines vivantes");
    }
}

} // namespace

int main() {
    testRegleConway();

    if (nombreEchecs == 0) {
        std::cout << "Tous les tests passent.\n";
        return 0;
    }
    std::cerr << nombreEchecs << " test(s) en échec.\n";
    return 1;
}
