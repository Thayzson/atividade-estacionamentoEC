#include <stdio.h>

int main() {
    // Declaracao das variaveis com tipos primitivos
    char placa[20];
    int tipo_veiculo;
    float tempo, valor_hora;
    float valor_base, desconto = 0.0, multa = 0.0, valor_final;

    // Entrada de dados
    printf("--- ESTACIONAMENTO ROTATIVO ---\n");
    printf("Digite a placa do veiculo: ");
    scanf("%s", placa);

    printf("\nTipos de veiculo:\n");
    printf("1 - Carro (R$ 5/h)\n");
    printf("2 - Moto (R$ 3/h)\n");
    printf("3 - Caminhonete (R$ 8/h)\n");
    printf("Escolha o tipo: ");
    scanf("%d", &tipo_veiculo);

    printf("\nDigite o tempo de permanencia (em horas): ");
    scanf("%f", &tempo);

    // Processamento usando switch-case
    switch(tipo_veiculo) {
        case 1:
            valor_hora = 5.0;
            break;
        case 2:
            valor_hora = 3.0;
            break;
        case 3:
            valor_hora = 8.0;
            break;
        default:
            printf("\nErro: Tipo de veiculo invalido!\n");
            return 1; // Encerra o programa se o tipo for invalido
    }

    // Regra do valor minimo de 1 hora usando if-else
    if (tempo <= 1.0) {
        valor_base = valor_hora;
    } else {
        valor_base = valor_hora * tempo;
    }

    // Regra de desconto para mais de 5 horas
    if (tempo > 5.0) {
        desconto = valor_base * 0.10;
    }

    // Regra de multa para mais de 10 horas
    if (tempo > 10.0) {
        multa = 20.0;
    }

    // Calculo do valor final
    valor_final = valor_base - desconto + multa;

    // Saida de dados formatada
    printf("\n=================================\n");
    printf("            RECIBO               \n");
    printf("=================================\n");
    printf("Placa: %s\n", placa);
    
    printf("Tipo do veiculo: ");
    switch(tipo_veiculo) {
        case 1: printf("Carro\n"); break;
        case 2: printf("Moto\n"); break;
        case 3: printf("Caminhonete\n"); break;
    }
    
    printf("Tempo de permanencia: %.2f horas\n", tempo);
    printf("---------------------------------\n");
    printf("Valor base: R$ %.2f\n", valor_base);
    
    if (desconto > 0) {
        printf("Desconto: R$ %.2f\n", desconto);
    }
    if (multa > 0) {
        printf("Multa: R$ %.2f\n", multa);
    }
    
    printf("---------------------------------\n");
    printf("Valor final: R$ %.2f\n", valor_final);
    printf("=================================\n");

    return 0;
}