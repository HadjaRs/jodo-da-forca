# Jogo da Forca em C

Projeto simples de **Jogo da Forca** no terminal, desenvolvido em **C** com o objetivo de revisar lógica de programação e conceitos fundamentais da linguagem.

## Objetivo

Esta é uma versão inicial e enxuta, criada para praticar e fixar:
- Estrutura básica de um programa em C (`#include`, `int main(void)`, `return 0`);
- Vetores de caracteres (`char[]`), strings e o terminador nulo (`'\0'`);
- Laços de repetição (`while` e `for`) e condições (`if` / `else`);
- Leitura e normalização de caracteres com `scanf` e `tolower`;
- Controle de tentativas, acertos e encerramento da partida.

## Como compilar e executar

No Windows, utilizando **GCC** (via MSYS2 UCRT64) no terminal do VS Code:

```powershell
gcc -std=c11 -Wall -Wextra forca.c -o forca.exe
.\forca.exe

Ou usando o script auxiliar r.bat na pasta do projeto:

.\r.bat