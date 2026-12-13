#include "Capteur.h"

Capteur::Capteur(const std::string& identifiant, const std::string& unite, double seuilAlerte)
    : identifiant(identifiant), unite(unite), seuilAlerte(seuilAlerte) {
}

Capteur::~Capteur() = default;

const std::string& Capteur::obtenirIdentifiant() const {
    return identifiant;
}

const std::string& Capteur::obtenirUnite() const {
    return unite;
}

double Capteur::obtenirSeuilAlerte() const {
    return seuilAlerte;
}

const std::vector<double>& Capteur::obtenirMesures() const {
    return mesures;
}
