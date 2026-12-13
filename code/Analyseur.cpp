#include "Analyseur.h"

Analyseur::Analyseur(const ReseauCapteurs& reseau) : reseau(reseau) {
}

const ReseauCapteurs& Analyseur::obtenirReseau() const {
    return reseau;
}
