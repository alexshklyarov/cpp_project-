#ifndef ANALYSEUR_H
#define ANALYSEUR_H

#include "ReseauCapteurs.h"
#include <string>

//IA
class Analyseur {
private:
    const ReseauCapteurs& reseau;

public:
    explicit Analyseur(const ReseauCapteurs& reseau);
    const ReseauCapteurs& obtenirReseau() const;

    void afficherStatistiques() const;
    void ecrireBilan(const std::string& nomFichier) const;
};

#endif
