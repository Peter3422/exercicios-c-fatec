# Exercícios de C — FATEC

Exercícios de lógica de programação em C feitos durante as aulas de ADS na FATEC.
Código simples, de início de curso, mantido como foi escrito na época (extraído do documento "AULA FATEC EM C" do meu Drive e do Teams da FATEC). As únicas correções foram um caractere solto (`}N`) no fim do primeiro programa, que impedia a compilação, e o typo "salarual" no programa de salários.

## Arquivos

- `01-classificacao-idade.c` — lê uma idade e classifica (criança, adulto, idoso), repetindo a leitura quando o valor é inválido. Pratica `if/else`, `goto` e `do/while`.
- `02-numeros-positivos.c` — lê dois números e diz se os dois são positivos. Pratica o operador lógico `&&`.
- `03-media-maior-salario.c` — lê a quantidade de funcionários e os salários, calcula a média salarial e encontra o maior salário. Pratica `for`, `scanf`, acumulador e comparação. Código literal da mensagem enviada no Teams ao Eduardo Stoco em 28/08/2026, com a única correção do typo "salarual" para "salarial".

## Destaque

**Trabalho Final de Algoritmos e Lógica de Programação — nota 10/10.** Sistema em C com menu, vetores, funções, `struct`, busca e ordenação, desenvolvido em dupla com Eduardo Stoco e entregue pelo Teams.

## Pendente

- Exercício de produtos (enunciado recebido no Teams, ainda sem solução publicada neste repositório).

## Como compilar

```sh
gcc 01-classificacao-idade.c -o idade && ./idade
gcc 02-numeros-positivos.c -o positivos && ./positivos
gcc 03-media-maior-salario.c -o salarios && ./salarios
```
