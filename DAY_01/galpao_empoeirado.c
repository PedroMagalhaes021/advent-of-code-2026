#include <stdio.h>

int main() {
    int numeros[1000];
    int quantidade = 0;
    int numero;

    while (scanf("%d", &numero) == 1){
        numeros[quantidade] = numero;
        quantidade++;
    }
    int id1 = 0, id2 = 0, id3 = 0;
    int freq1 = 0, freq2 = 0, freq3 = 0;

    for (int i = 0; i < quantidade; i ++){

        int repeticao = 0;

        for (int j = 0; j < quantidade; j ++){
            if (numeros[i] == numeros[j]) {
                repeticao++;
            }
        }
        if (repeticao > freq1) {
            freq3 = freq2;
            id3 = id2;

            freq2 = freq1;
            id2 = id1;

            freq1 = repeticao;
            id1 = i;

        }
        else if (numeros[i] != id1 && repeticao > freq2) {
            freq3 = freq2;
            id3 = id2;

            freq2 = repeticao;
            id2 = i;

        } else if (numeros[i] != id1 &&
        numeros[i] != id2 && repeticao > freq3) {

            freq3 = repeticao;
            id3 = numeros [i];
        }
    }

    long long resusltado = (long long) id1 * id2 * id3;

    printf("Primeiro ID: %d (frequência: %d)\n", id1, freq1);
    printf("Segundo ID: %d (frequência: %d)\n", id2, freq2);
    printf("Terceiro ID: %d (frequência: %d)\n", id3, freq3);
    
    printf("Resultado: %lld\n", resusltado);
    return 0;
}
