# 🏥 Sistema de Triagem Médica

[![C](https://img.shields.io/badge/C-00599C?logo=c&logoColor=white)](#)
![Finalidade](https://img.shields.io/badge/finalidade-acad%C3%AAmica-green)

Sistema de gerenciamento de pacientes e realização de triagens médicas, desenvolvido em **C** e executado no terminal.

## 📖 Sobre o projeto

O objetivo é simular o funcionamento de um sistema básico de triagem, permitindo cadastrar pacientes, registrar informações sobre seu estado de saúde, classificar o nível de prioridade do atendimento e gerar relatórios com os dados das triagens realizadas.

> ⚠️ **Aviso:** este sistema possui finalidade exclusivamente acadêmica e não deve ser utilizado para diagnósticos ou decisões médicas reais.

## ⚙️ Funcionalidades

O sistema possui um menu interativo com as seguintes opções:

### 1. Cadastrar paciente

Registra um novo paciente, armazenando:

- ID de identificação;
- Nome;
- Idade.

Validações realizadas:

- O ID deve ser maior que zero;
- Não são permitidos IDs duplicados;
- O nome não pode estar vazio;
- A idade deve estar entre 0 e 120 anos.

### 2. Registrar triagem

Realiza a triagem de um paciente já cadastrado, utilizando seu ID. São solicitadas:

- Temperatura corporal;
- Nível de dor (de 0 a 10).

Em seguida, o sistema classifica automaticamente o paciente:

| Prioridade | Critério |
|---|---|
| 🔴 **Emergência** | Temperatura ≥ 39 °C **ou** dor ≥ 9 |
| 🟠 **Muito urgente** | Temperatura ≥ 38 °C **ou** dor ≥ 7 |
| 🟡 **Urgente** | Dor ≥ 5 |
| 🟢 **Pouco urgente** | Nenhum dos critérios anteriores é atendido |

### 3. Consultar paciente

Pesquisa um paciente pelo ID e exibe:

- Nome;
- Idade;
- Situação da triagem.

Se o ID não existir, o sistema informa que o paciente não foi encontrado.

### 4. Relatório

Apresenta informações gerais sobre os pacientes cadastrados e as triagens realizadas:

- Quantidade de pacientes registrados;
- Quantidade de triagens realizadas;
- Quantidade de pacientes em cada nível de prioridade.

### 5. Encerrar

Finaliza a execução do programa.

## 💻 Tecnologias utilizadas

- Linguagem **C**
- `stdio.h` — entrada e saída de dados
- `string.h` — manipulação de strings

## 🗂️ Estrutura do projeto

O programa utiliza vetores paralelos para armazenar as informações dos pacientes:

| Vetor | Conteúdo |
|---|---|
| `IDs` | Identificação dos pacientes |
| `nomes` | Nome dos pacientes |
| `idades` | Idade dos pacientes |
| `temperaturas` | Temperatura corporal |
| `dores` | Nível de dor |
| `prioridades` | Classificação da triagem |

O sistema comporta até **50 pacientes** (valor que pode ser alterado mudando o tamanho dos vetores).

## 🚀 Como executar

Com o GCC instalado, compile e execute pelo terminal:

```bash
gcc triagem.c -o triagem
./triagem
```

> No Windows, execute com `triagem.exe`.

## 📚 Objetivo acadêmico

O projeto foi desenvolvido para aplicar conceitos fundamentais da programação estruturada em C, incluindo:

- Variáveis e tipos de dados;
- Vetores;
- Estruturas condicionais;
- Estruturas de repetição;
- Funções;
- Manipulação de strings;
- Entrada e saída de dados.

## 🤖 Referências e ferramentas de apoio

- **ChatGPT (OpenAI)** — utilizado como apoio aos estudos, auxiliando na compreensão de conceitos da linguagem C e no aprendizado da biblioteca `string.h`, exclusivamente suas funções de manipulação de strings.
