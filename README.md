# C-Sistema-de-Triagem
🏥Sistema de Triagem Médica

Sobre o projeto

Este projeto consiste em um sistema de gerenciamento de pacientes e realização de triagens médicas, desenvolvido na linguagem C.

O objetivo é simular o funcionamento de um sistema de triagem, permitindo cadastrar pacientes, registrar informações sobre seu estado de saúde, classificar o nível de prioridade do atendimento e gerar relatórios com os dados das triagens realizadas.



⚙️Funcionalidades

O sistema possui um menu interativo com as seguintes funcionalidades:

1. Cadastrar paciente
Permite registrar um novo paciente, armazenando:
- ID de identificação;
- Nome;
- Idade.

O sistema realiza algumas validações:
- O ID deve ser maior que zero.
- Não são permitidos IDs duplicados.
- O nome não pode estar vazio.
- A idade deve estar entre 0 e 120 anos.


2. Registrar triagem
Permite realizar a triagem de um paciente já cadastrado, utilizando seu ID.

São solicitadas as seguintes informações:
- Temperatura corporal;
- Nível de dor (de 0 a 10).

Após o preenchimento, o sistema classifica automaticamente o paciente de acordo com os seguintes critérios:


Emergência - Temperatura igual ou superior a 39°C ou dor igual ou superior a 9. 
Muito urgente - Temperatura igual ou superior a 38°C ou dor igual ou superior a 7. 
Urgente - Dor igual ou superior a 5. |
Pouco urgente - Quando nenhum dos critérios anteriores é atendido.


3. Consultar paciente
Permite pesquisar um paciente pelo seu ID e visualizar:
- Nome;
- Idade;
- Situação da triagem.

Caso o ID não exista, o sistema informa que o paciente não foi encontrado.


4. Relatório
Apresenta informações gerais sobre os pacientes cadastrados e as triagens realizadas.

O relatório exibe:
- Quantidade de pacientes registrados.
- Quantidade de triagens realizadas.
- Quantidade de pacientes classificados em cada nível de prioridade.


5. Encerrar
Finaliza a execução do programa.



💻 Tecnologias utilizadas

- Linguagem C;
- Biblioteca stdio.h para entrada e saída de dados.
- Biblioteca string.h para manipulação de strings.



🗂️ Estrutura do projeto

O programa utiliza vetores para armazenar as informações dos pacientes:

IDs - Identificação dos pacientes
nomes - Nome dos pacientes
idades - Idade dos pacientes
temperaturas - Temperatura corporal
dores - Nível de dor
prioridades - Classificação da triagem

O sistema possui capacidade para armazenar até 50 pacientes (o que pode ser mudado alterando o tamanho do vetor)


📚 Objetivo acadêmico

O projeto foi desenvolvido com o objetivo de aplicar conceitos fundamentais da programação estruturada utilizando a linguagem C, incluindo:

- Variáveis e tipos de dados;
- Vetores;
- Estruturas condicionais;
- Estruturas de repetição;
- Funções;
- Manipulação de strings;
- Entrada e saída de dados.


Observação: Este sistema possui finalidade exclusivamente acadêmica e não deve ser utilizado para diagnósticos ou decisões médicas reais.


🤖Referências e ferramentas de apoio

+ ChatGPT (OpenAI)

- Utilizado como ferramenta de apoio aos estudos.
- Auxiliando na compreensão de conceitos da linguagem C e no aprendizado da biblioteca string.h, exclusivamente suas funções de manipulação de strings.
