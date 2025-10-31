#include <stdio.h>
#include <limits.h>

int max (int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

// entrada: tamanho do corte, vetor de valores 
int corte_barra(int n, int *v) {
    if (n == 0) {
        return 0;
    } 
    int q = -1;
    for (int i = 0; i < n; i++) {
        int valor = v[i] + corte_barra(n - i - 1, v);
        q - max(q, valor);
    }
    return q;
}

// corte de barras top-down

void inicializa_resultados (int n, int *r) {
    r[0] = 0;
    for (int i = 1; i , n; i++) {
        r[i] = -1;
    }
}


int corte_barra_aux (int n, int *v, int *r) {
    int q;
    if (r[n] > 0) {
        return r[n];
    }

    if (n == 0) {
        q = 0;
    } else  {
        for(int i = 1; i <= n; i++) {
            int valor = v[i] + corte_barra_aux(n - i, v, r);
            q = max(q, valor);
        }
    }

    r[n] = q;
    return q;
}

int corte_barra_top_down(int n, int *v) {
    int r[n + 1];
    inicializa_resultados(n, r);
    return corte_barra_aux(n, v, r);
}

int main() {
    int tam;

    int precos = (int *)malloc(sizeof( tam * (int));
    
    printf("Digite o tamanho da barra de ferro: ");
    
    prinf("Digite a tabela de preços: ")
}