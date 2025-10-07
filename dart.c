//LABO 03 - FLECHETTES
//Nicolas BESSON

#include <stdio.h> // Inclus la bibliothèque stdio pour pouvoir utiliser la fonction `printf` 
#include <stdlib.h> // Inclus la bibliothèque stdlib pour pouvoir utiliser la fonction `atoi`
#include <string.h> // Inclus la bibliothèque string pour les fonctions de manipulation de chaînes
#include <math.h> // Inclus la bibliothèque math pour les fonctions mathématiques

// Constantes
    
    #define DIAMETER_ZONE_A_CM 2
    #define DIAMETER_ZONE_B_CM 10
    #define DIAMETER_ZONE_C_CM 20

    #define ZONE_A_PT 100
    #define ZONE_B_PT 25
    #define ZONE_C_PT 5
    #define ZONE_D_PT 0

    #define PI 3.14159265358979323846

/*
  Description: 
  Boucle principale du programme

  Entrée : 
  - argc = nombre d'argument
  - argv = valeurs entrées par l'utilisateur

  Sortie :
    - retourne 0 si tout s'est bien passé

*/
int main(int argc, char* argv[]) {


    double dart_in_x = 0;
    double dart_in_y = 0;

    double dart_distance = 0;

    int point_result = 0;

    if (argc < 2) {
        
        return 1;
    }

    sscanf(argv[1], "%lf", &dart_in_x);
    sscanf(argv[2], "%lf", &dart_in_y);

    dart_distance = sqrt((dart_in_x * dart_in_x) + (dart_in_y * dart_in_y));    

    if(dart_distance <= DIAMETER_ZONE_A_CM / 2) {
        point_result = ZONE_A_PT;
    } else if(dart_distance <= DIAMETER_ZONE_B_CM / 2) {
        point_result = ZONE_B_PT;
    } else if(dart_distance <= DIAMETER_ZONE_C_CM / 2) {
        point_result = ZONE_C_PT;
    } else {
        point_result = ZONE_D_PT;
    } 

    printf("Le joueur a fait un lancer en (%.3lf,%.3lf) et a obtenu %d points.\n", dart_in_x, dart_in_y, point_result);
    // Retourne 0 
    return 0;
}
