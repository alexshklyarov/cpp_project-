# Simulation d’un réseau de capteurs industriels

Université Lumière Lyon 2 · ICOM · L3 INFO 2026–2027 · Rendu 1 — Conception

**Identification** — [Monôme ou binôme, nom, prénom et numéro étudiant de chaque membre]

## Synopsis

Dans un atelier, trois capteurs suivent la température, l’humidité relative et la concentration en CO₂. Chaque capteur possède un identifiant, une unité et un seuil d’alerte. L’objectif est de repérer les dépassements de seuil en analysant séparément les mesures de chaque capteur.

## Fonctionnalités prévues

- Regrouper les capteurs du réseau et lire leurs seuils dans un fichier texte.
- Simuler plusieurs cycles de mesure et conserver un historique par capteur.
- Calculer le minimum, la moyenne et le maximum, compter les dépassements et écrire un bilan dans un fichier texte.

## Démonstration du rendu 1

Le programme crée les trois capteurs, le réseau et l’analyseur. Il affiche le nombre de capteurs et leurs seuils d’exemple. La simulation reste à programmer.

| Température | Humidité relative | Concentration en CO₂ |
|---|---|---|
| T01 · 32 °C | H01 · 75 % | C01 · 1 000 ppm |

## Diagramme de classes

[Brouillon du diagramme UML au format PlantUML](diagramme.puml)

Le diagramme décrit les interfaces prévues. Les paramètres des constructeurs des trois capteurs sont abrégés en id et seuil.

## Justification des relations

- **Température.** CapteurTemperature hérite de Capteur car il représente un capteur dont les mesures sont exprimées en degrés Celsius.
- **Humidité.** CapteurHumidite hérite de Capteur car il partage les mêmes attributs et exprime l’humidité relative en pourcentage.
- **CO₂.** CapteurCO2 hérite de Capteur car il spécialise la mesure pour une concentration exprimée en ppm.
- **Agrégation.** Un réseau regroupe zéro à plusieurs capteurs déjà créés dans main. Chaque capteur peut exister seul ou appartenir à plusieurs réseaux, car ceux-ci ne conservent que son adresse.
- **Association.** Chaque analyseur consulte un seul réseau par référence constante. Un même réseau peut être consulté par zéro à plusieurs analyseurs.
