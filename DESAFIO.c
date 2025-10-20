#include <stdio.h>

#define MESES 12 //
#define DIAS 31 
#define MAX_VAGAS 30
#define LIMITE_LOTACAO 0.8 * MAX_VAGAS


void controle (int reservaAreaVaga[MESES][DIAS], float media[MESES]);
void leitura (int reservaAreaVaga[MESES][DIAS]);
void mediaCalc (int reservaAreaVaga[MESES][DIAS], float media[MESES]);
void reservasVerificLotacao (int reservaAreaVaga[MESES][DIAS]);
void taxaMaiorMenor (float media[MESES], float maior, float menor);
void visu (int reservaAreaVaga[MESES][DIAS]);



int main()
{
    int reservaAreaVaga[MESES][DIAS];
    float media[MESES];



    controle(reservaAreaVaga, media);

    getchar();
    getchar();
    return 0;

}float media[MESES];

void controle (int reservaAreaVaga[MESES][DIAS], float media[MESES])
{

    int i, k, j;
    int op;

    do
    {
            
        printf("ESCOLHA OPCAO\n");
        printf("[1]-Leitura\n");
        printf("[2]-Ver media\n");
        printf("[3]-Vizu\n");
        printf("0 para sair\n");
        scanf("%i", &op);

        switch (op)
        {
        case 1:
            leitura(reservaAreaVaga);
            break;
        
        case 2:
            mediaCalc(reservaAreaVaga, media);
            break;

        case 3:
            visu(reservaAreaVaga);
            break;


        default:
            printf("OPCAO INVALIDA\n");
            break;
        }
    
    } while (op != 0);


    float soma = 0;
    float ocupacao;

    
}

void mediaCalc (int reservaAreaVaga[MESES][DIAS], float media[MESES])
{
    int i, k;
    float soma, maior, menor;

    for (i = 0; i < MESES; i++)
    {
        soma = 0;
        if ((i == 3 || i == 5 || i == 8 || i == 10))            //MESSES 30
        {
            for (k = 0; k < DIAS; k++)
            {
                soma += reservaAreaVaga[i][k];
            }
            media[i] = soma / 30;
            
        }else if (i == 1)                                       // FEVEREIRO
        {
            for (k = 0; k < DIAS; k++)
            {
                soma += reservaAreaVaga[i][k];
            }
            media[i] = soma / 28;   
        }else                                                       // MESSES 31
        {
            for (k = 0; k < DIAS; k++)
            {
                soma += reservaAreaVaga[i][k];
            }
            media[i] = soma / 31;
        }
        // printf("SOMA: %.2f", soma);

    }
    
    k = 1;
    for (i = 0; i < MESES; i++)
    {
        printf("OCUPACAO MEDIA SETOR %i: %.2f \n", k, media[i]);  
        k++;
    }

    taxaMaiorMenor(media, maior, menor);
        

}

void leitura (int reservaAreaVaga[MESES][DIAS])
{
    int i, j, k, ok, l, fev, mes30;
    fev = 0, mes30 = 0;
    j = 1;
    for ( i = 0; i < MESES; i++)
    {
        l = 1;
        mes30 = 0;    
        printf("DIGITE O NUMERO DE VAGAS OCUPADAS NO SETOR %i \n", j);
        for (k = 0; k < DIAS; k++)
        {
            if (i == 1 && fev == 0)
            {
                k = 3;
                fev = 1;
                reservaAreaVaga[i][0] = 0;
                reservaAreaVaga[i][1] = 0;
                reservaAreaVaga[i][2] = 0;
            }

            if ((i == 3 || i == 5 || i == 8 || i == 10) && mes30 == 0)
            {
                k = 1;
                mes30 = 1;
                reservaAreaVaga[i][0] = 0;
            }
            

            printf("DIA %i: ", l);
            do
            {
                ok = 0;

                scanf("%i", &reservaAreaVaga[i][k]);
                if (reservaAreaVaga[i][k] < 0 || reservaAreaVaga[i][k] > 30)
                {
                    ok = 0;
                    printf("NUMERO INVALIDO BURRO!\n\a");
                }else
                {
                    ok = 1;
                }

            } while (ok != 1);


            if (reservaAreaVaga[i][k] > LIMITE_LOTACAO)
            {
                printf("A LOTAÇÃO ESTA ACIMA DE 80%\n");
            }

            l++;
        }
        j++;


    }
    
}

void reservasVerificLotacao (int reservaAreaVaga[MESES][DIAS])
{
    int i, k;

    for (i = 0; i < MESES; i++)
    {
        for (k = 0; k < DIAS; k++)
        {
            if (reservaAreaVaga[i][k] > LIMITE_LOTACAO)
            {
                
                printf("RESERVAS ACIMA DE 80!!\n");
            }
        }
        
    }
}

void taxaMaiorMenor (float media[MESES], float maior, float menor)
{
    int i;

    maior = media[0];
    menor = media[0];

    for (i = 0; i < MESES; i++)
    {
       if (media[i] > maior)
       {
        maior = media[i];
       }

       if (media[i] < menor)
       {
        menor = media[i];
       }
       
       
    }
    
    printf("MAIOR: %.2f\n", maior);
    printf("MENOR: %.2f\n", menor);


}

void visu (int reservaAreaVaga[MESES][DIAS])
{
    int u = 0, i, j;
    int op;
    int ok = 0;

    do
    {
        printf("ESCOLHA O SETOR PARA VIZUALIZAR\n");
        scanf("%i", &u);

        if (u < 1 || u > 12)
        {
            printf("PODE ISSO NAO MAN\n");
        }else
        {
            ok = 1;
        }
            
    } while (ok != 1);

    op = u;
    op--;


    j = 1;
    for (i = 0; i < DIAS; i++)
    {
        printf("DIA %i: %i\n", j, reservaAreaVaga[op][i]);
        j++;
    }
    

}