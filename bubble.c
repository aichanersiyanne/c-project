

#include <stdio.h>
#include <time.h>

int main() {
    int N, i, j, Y;
    
    printf("Entrez le nombre d'elements : ");
    scanf("%d", &N);
    
    int T[N];
    
    for (i = 0; i < N; i++) {
        printf("T[%d] = ", i);
        scanf("%d", &T[i]);
    }
    
    clock_t start = clock();
    
    
    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - 1 - i; j++) {
            if (T[j] > T[j + 1]) {
                Y = T[j];
                T[j] = T[j + 1];
                T[j + 1] = Y;
            }
        }
    }
   

    clock_t end = clock();
    
    double temps = (double)(end - start) / CLOCKS_PER_SEC;
    
    printf("\nTableau trie :\n");
    for (i = 0; i < N; i++) {
        printf("%d ", T[i]);
    }
    
    printf("\n\nTemps d'execution : %f secondes\n", temps);
    
    return 0;
}
