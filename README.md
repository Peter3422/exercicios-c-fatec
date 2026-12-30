# Exercícios de C — FATEC

Exercícios de lógica de programação em C feitos durante as aulas de ADS na FATEC.
Código simples, de início de curso, mantido como foi escrito na época (extraído do documento "AULA FATEC EM C" do meu Drive). A única correção foi um caractere solto (`}N`) no fim do primeiro programa, que impedia a compilação.

## Arquivos

- `01-classificacao-idade.c` — lê uma idade e classifica (criança, adulto, idoso), repetindo a leitura quando o valor é inválido. Pratica `if/else`, `goto` e `do/while`.
- `02-numeros-positivos.c` — lê dois números e diz se os dois são positivos. Pratica o operador lógico `&&`.

## Como compilar

```sh
gcc 01-classificacao-idade.c -o idade && ./idade
gcc 02-numeros-positivos.c -o positivos && ./positivos
```
