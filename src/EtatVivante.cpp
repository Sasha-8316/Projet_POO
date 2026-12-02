#include "EtatVivante.hpp"

#include "EtatMorte.hpp"
#include "RegleEvolution.hpp"

const EtatVivante& EtatVivante::instance() {
    static const EtatVivante etat{};
    return etat;
}

bool EtatVivante::estVivante() const {
    return true;
}

const EtatCellule* EtatVivante::suivant(const RegleEvolution& regle, int voisinsVivants) const {
    if (regle.calculerEtatSuivant(true, voisinsVivants)) {
        return &EtatVivante::instance();
    }
    return &EtatMorte::instance();
}
