#include <stdio.h>
#include <string.h>

int IDs[50];
char nomes[50][60];
int idades[50];
float temperaturas[50];
int dores[50];
char prioridades[50][20];

int posicao = 0;
int triagens = 0;


int emergencia = 0;
int muito_urgente = 0;
int urgente = 0;
int pouco_urgente = 0;

void cadastro() {
    if (posicao >= 50) {
        printf("\n----------------------");
        printf("\nLimite de pacientes atingido!");
        return;
    }

    printf("\n----------------------");
    printf("\nCadastre um ID: ");
    scanf("%i", &IDs[posicao]);


    while (IDs[posicao] <= 0) {
        printf("É necessário informar um ID maior que 0\n");
        printf("\nCadastre um ID: ");
        scanf("%i", &IDs[posicao]);



    }

    for (int i = 0; i < posicao; i++) {

        if (IDs[i] == IDs[posicao]) {

            printf("Usuário já cadastrado!");
            return;
        }
    }



    printf("\nNome do paciente: ");
    getchar();
    fgets(nomes[posicao], 60, stdin);
    nomes[posicao][strcspn(nomes[posicao], "\n")] = '\0';

    if (strlen(nomes[posicao]) == 0) {
        printf("O nome não pode ser vazio");
        return;

    }



    printf("\nIdade: ");
    scanf("%i", &idades[posicao]);

    while (idades[posicao] < 0 || idades[posicao] > 120) {
        printf("Idades aceitas entre (0 e 120)\n");
        printf("\nIdade: ");
        scanf("%i", &idades[posicao]);
    }

        strcpy(prioridades[posicao], "Pendente");
        posicao = posicao + 1;


        printf("\n---Paciente cadastrado!---\n");
}

void realizarTriagem() {
    printf("\n----------------------");
        printf("\nID do paciente: ");

        int id_digitado;
        int encontrou = 0;
        scanf("%i", &id_digitado);

        for (int i = 0; i < posicao; i++) {

            if (id_digitado == IDs[i]) {
                encontrou = 1;
                printf("ID encontrado!");



                printf("\nTemperatura do paciente: ");
                scanf("%f", &temperaturas[i]);

                while (temperaturas[i] < 35 || temperaturas[i] > 42) {
                    printf("Temperaturas aceitas entre (35 a 42)");
                    printf("\nTemperatura do paciente: ");
                    scanf("%f", &temperaturas[i]);
                }



                printf("\nDor do paciente 0 a 10: ");
                scanf("%i", &dores[i]);

                while (dores[i] < 0 || dores[i] > 10) {
                    printf("Dores aceitas entre (0 a 10)");
                    printf("\nDor do paciente 0 a 10: ");
                    scanf("%i", &dores[i]);
                }




                if (temperaturas[i] >= 39 || dores[i] >= 9) {
                    strcpy(prioridades[i], "Emergência");
                    emergencia = emergencia + 1;
                }

                else if (temperaturas[i] >= 38 || dores[i] >= 7) {
                    strcpy(prioridades[i], "Muito urgente");
                    muito_urgente = muito_urgente + 1;
                }

                else if (dores[i] >= 5) {
                    strcpy(prioridades[i], "Urgente");
                    urgente = urgente + 1;
                }

                else {
                    strcpy(prioridades[i], "Pouco urgente");
                    pouco_urgente = pouco_urgente + 1;
                }

                printf("\n---Triagem realizada!---");
                triagens = triagens + 1;

                break;
            }
        }


            if (encontrou == 0) {
                printf("Id inexistente");
            }









}

void consultarPaciente(){
    printf("\n----------------------");
        printf("\nID do paciente: ");
        int encontrado = 0;
        int id_digitado;
        scanf("%i", &id_digitado);

        for (int i = 0; i < posicao; i++) {
            if (id_digitado == IDs[i]) {
                encontrado = 1;
                printf("ID encontrado!");

                printf("\n----------------");
                printf("\nPaciente: '%s'", nomes[i]);
                printf("\nIdade: '%i'", idades[i]);
                printf("\nTriagem '%s'", prioridades[i]);


                break;
            }
        }
            if (encontrado == 0) {
            printf("Id inexistente");

        }
}

void relatorio() {
    printf("\n----------------------");
        if (posicao == 0) {
            printf("\nNenhum paciente cadastrado!");
            return;
        }


        printf("\n\n--------RELÁTORIO--------");
        printf("\nPacientes registrados: '%i'", posicao);
        printf("\nTriagens realizadas: '%i'", triagens);


        if (triagens > 0) {
            printf("\n\n--------TRIAGENS--------");

            printf("\nEmergência: '%i'", emergencia);
            printf("\nMuito urgente: '%i'", muito_urgente);
            printf("\nUrgente: '%i'", urgente);
            printf("\nPouco urgente: '%i'", pouco_urgente);
        }
        else {
            printf("\n\n--------TRIAGENS--------");
            printf("\n Nenhuma triagem realizada!");
        }


}

void menu(){

    printf("\n---------MENU----------");
    printf("\n1. Cadastrar paciente");
    printf("\n2. Registrar triagem");
    printf("\n3. Consultar paciente");
    printf("\n4. Relatório");

    printf("\n\n5. Encerrar");
    printf("\n----------------------");

    printf("\nEscolha uma opção: ");

}


int main() {
// menu

    int escolha;

   do{
        menu();


        scanf("%i", &escolha);
        if (escolha < 1 || escolha > 5){
        printf("\n------------------------");
        printf("\n\nSelecione uma opção válida\n");
        }

    // cadastro

    if (escolha == 1) {
        cadastro();
    }

    // registrar triagem

    else if (escolha == 2) {
        realizarTriagem();
    } // fim else if 2


    // consultar paciente

    else if (escolha == 3){
        consultarPaciente();
    } // fim else if 3


    else if (escolha == 4){
        relatorio();

    } // fim else if 4

    else if (escolha == 5) {
        printf("\nFechando programa...");
        return 0;
    } // fim else if 5

   } while(escolha != 5);



} // fim main