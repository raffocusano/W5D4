#include <stdio.h>
#include <math.h>

int main() {
    // Dichiaro le variabili
    int n, i;
    float somma = 0.0, media, numero;
    int media_arrotondata;


    printf("Quanti numeri vuoi inserire? (Minimo 3): "); //visualizzo a video la richiesta
    scanf("%d", &n); // con scanf indirizzo il numero minimo di numeri scelto

    if(n < 3) {
        printf("Devi inserire almeno 3 numeri.\n");
        return 1;
    } // se inserisco un numero inferiore a 3, mi esce dal programma con return 1 
    //e visualizzando il msg "Devi inserire almeno.. ecc
    
    
    for(i = 0; i < n; i++) {
        printf("Inserisci il numero %d: ", i + 1);
        scanf("%f", &numero);
        somma += numero;
    } // faccio un ciclo for che mi permette di inserire in base al numero di volte che ho inserito come num min.
    // ad ogni numero inserito, lo sommo alla variabile somma. quindi sarà precedente piu quello inserito e cosi via.

    media = somma / n;

    // Arrotondamento manuale per numeri positivi
    media_arrotondata = (media + 0.5);

    // Aree usando valore decimale
    float area_quadrato = media * media;
    float area_cerchio = M_PI * media * media;
    float area_triangolo = (sqrt(3) / 4) * media * media;

    // Aree usando valore arrotondato
    int lato_int = media_arrotondata;
    int area_quadrato_int = lato_int * lato_int;
    float area_cerchio_int = M_PI * lato_int * lato_int;
    float area_triangolo_int = (sqrt(3) / 4) * lato_int * lato_int;

    // Risultati
    printf("\nMedia (2 decimali): %.2f", media);
    printf("\nMedia arrotondata: %d\n", media_arrotondata);

    printf("\n--- AREE USANDO LA MEDIA DECIMALE ---\n");
    printf("Area del quadrato: %.2f\n", area_quadrato);
    printf("Area del cerchio: %.2f\n", area_cerchio);
    printf("Area del triangolo equilatero: %.2f\n", area_triangolo);

    printf("\n--- AREE USANDO LA MEDIA ARROTONDATA ---\n");
    printf("Area del quadrato: %d\n", area_quadrato_int);
    printf("Area del cerchio: %.2f\n", area_cerchio_int);
    printf("Area del triangolo equilatero: %.2f\n", area_triangolo_int);

    return 0;
}
