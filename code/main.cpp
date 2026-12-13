#include "Analyseur.h"
#include "CapteurCO2.h"
#include "CapteurHumidite.h"
#include "CapteurTemperature.h"
#include "ReseauCapteurs.h"
#include <iostream>

int main() {
    CapteurTemperature temperature("T01", 32.0);
    CapteurHumidite humidite("H01");
    CapteurCO2 co2("C01");

    // Le réseau conserve les adresses des trois capteurs.
    ReseauCapteurs reseau({&temperature, &humidite, &co2});
    Analyseur analyseur(reseau);

    const auto& capteurs = analyseur.obtenirReseau().obtenirCapteurs();
    std::cout << "Nombre de capteurs : " << capteurs.size() << '\n';
    for (const Capteur* capteur : capteurs) {
        std::cout << capteur->obtenirIdentifiant() << " - seuil d'alerte : "
                  << capteur->obtenirSeuilAlerte() << " " << capteur->obtenirUnite() << '\n';
    }

    return 0;
}
