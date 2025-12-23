#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <windows.h> 

float set[1089];
const int g = 33; 

void display(float p); 

int main(void)
{
    int x, y;
    float z;
    int cont = 0;
    float escala = 0.2; 

    for (y = ((g - 1) / 2); y >= -((g - 1) / 2); y--) {
        for (x = -((g - 1) / 2); x <= ((g - 1) / 2); x++) {
            z = sin(x) + cos(y); 
            set[cont] = z;
            cont++;
        }
    }
    float p = 0.0;    
    float direcao = 0.1; 

    while (1) 
    {
        system("cls"); 
        printf("Renderizando corte em altura P: %.2f\n", p);
        printf("----------------------------------\n");
        display(p);
        p += direcao;
        if (p > 2.5 || p < -2.5) {
            direcao *= -1; 
        }
        Sleep(50); 
    }

    return 0;
}

void display(float p) {
    int b = 0;
    for (int i = 0; i < g; i++) {
        for(int a = b; a < b + g; a++) {
            float val = set[a];

            if (val < (p - 1.0)) {
                printf("  "); 
            }
            else if (val >= (p - 1.0) && val < (p - 0.3)) {
                printf(". "); 
            }
            else if (val >= (p - 0.3) && val < (p + 0.3)) {
                printf("- "); 
            }
            else if (val >= (p + 0.3) && val < (p + 1.0)) {
                printf("= "); 
            }
            else if (val >= (p + 1.0)) { 
                printf("# "); 
            }
            else {
                printf("? "); // Segurança
            }
        }
        b += g;
        printf("\n");
    }
}