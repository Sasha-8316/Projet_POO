#include "EtatMorte.hpp"

#include "EtatVivante.hpp"
#include "RegleEvolution.hpp"

const EtatMorte& EtatMorte::instance() {
    static const EtatMorte etat{};
    return etat;
}

bool EtatMorte::estVivante() const {
    return false;
}

const EtatCellule* EtatMorte::suivant(const RegleEvolution& regle, int voisinsVivants) const {
    if (regle.calculerEtatSuivant(false, voisinsVivants)) {
        return &EtatVivante::instance();
    }
    return &EtatMorte::instance();
}
