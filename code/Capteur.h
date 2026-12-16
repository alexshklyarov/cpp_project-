#ifndef CAPTEUR_H
#define CAPTEUR_H

#include <string>
#include <vector>

class Capteur {
private:
    std::string identifiant;
    std::string unite;
    double seuilAlerte;
    std::vector<double> mesures;

protected:
    Capteur(const std::string& identifiant, const std::string& unite, double seuilAlerte);
    void enregistrerMesure(double valeur);

//IA
public:
    virtual ~Capteur();

    const std::string& obtenirIdentifiant() const;
    const std::string& obtenirUnite() const;
    double obtenirSeuilAlerte() const;
    const std::vector<double>& obtenirMesures() const;

    void modifierSeuilAlerte(double seuil);
    bool operator==(const Capteur& autre) const;
    virtual void simulerMesure() = 0;
};

#endif
