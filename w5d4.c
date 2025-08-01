#include <stdio.h>
#include <math.h> // Utilizzo math.h per numeri float e pi_greco

// Funzione per l'area del quadrato
double area_quadrato(double lato) {
    return lato * lato;
}

// Funzione per l'area del cerchio
double area_cerchio(double diametro) {
    double raggio = diametro / 2.0;
    return M_PI * raggio * raggio;
}

// Funzione per l'area del triangolo equilatero
double area_triangolo_equilatero(double lato) {
    return (sqrt(3) / 4.0) * lato * lato;
}

int main() {
    double D;

    // Input da tastiera
    printf("Inserisci un numero reale D: ");
    scanf("%lf", &D);

    // assegno nella variabile double areaQ il valore che mi darà la funzione richiamata nella stessa.
    double areaQ = area_quadrato(D);
    double areaC = area_cerchio(D);
    double areaT = area_triangolo_equilatero(D);

    // Output
    printf("Area del quadrato di lato %.2f: %.4f\n", D, areaQ); // per i float e double metto %f per leggere e metto i due valori
    printf("Area del cerchio di diametro %.2f: %.4f\n", D, areaC);
    printf("Area del triangolo equilatero di lato %.2f: %.4f\n", D, areaT);

    return 0;
}
