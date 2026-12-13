#ifndef RESEAU_CAPTEURS_H
#define RESEAU_CAPTEURS_H

#include "Capteur.h"
#include <string>
#include <vector>

class ReseauCapteurs {
private:
    // Les capteurs sont créés dans main et doivent vivre plus longtemps que le réseau.
    std::vector<Capteur*> capteurs;

public:
    explicit ReseauCapteurs(const std::vector<Capteur*>& capteurs);
    const std::vector<Capteur*>& obtenirCapteurs() const;

    bool ajouterCapteur(Capteur& capteur);
    void chargerSeuils(const std::string& nomFichier);
    void simulerCycle();
};

#endif
