#include <iostream>
#include <string>

#include "EtatMorte.hpp"
#include "EtatVivante.hpp"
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

void testEtats() {
    const EtatCellule* vivante = &EtatVivante::instance();
    const EtatCellule* morte = &EtatMorte::instance();
    RegleConway regle;

    verifier(vivante->estVivante(), "EtatVivante doit être vivante");
    verifier(!morte->estVivante(), "EtatMorte ne doit pas être vivante");

    // Une seule instance partagée par état.
    verifier(&EtatVivante::instance() == vivante, "EtatVivante doit être unique");
    verifier(&EtatMorte::instance() == morte, "EtatMorte doit être unique");

    // Naissance, survie, mort par isolement, mort par surpopulation.
    verifier(morte->suivant(regle, 3) == vivante, "naissance : morte + 3 voisines -> vivante");
    verifier(vivante->suivant(regle, 2) == vivante, "survie : vivante + 2 voisines -> vivante");
    verifier(vivante->suivant(regle, 3) == vivante, "survie : vivante + 3 voisines -> vivante");
    verifier(vivante->suivant(regle, 1) == morte, "isolement : vivante + 1 voisine -> morte");
    verifier(vivante->suivant(regle, 4) == morte, "surpopulation : vivante + 4 voisines -> morte");
    verifier(morte->suivant(regle, 2) == morte, "morte + 2 voisines -> reste morte");
}

} // namespace

int main() {
    testRegleConway();
    testEtats();

    if (nombreEchecs == 0) {
        std::cout << "Tous les tests passent.\n";
        return 0;
    }
    std::cerr << nombreEchecs << " test(s) en échec.\n";
    return 1;
}
