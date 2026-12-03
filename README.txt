SISTEMA SIMPLES DE MERCEARIA - ADS

Este projeto foi feito de forma simples, seguindo o estilo do projeto Calculadora:
- funcoes em C no arquivo main.c;
- testes com MinUnit no arquivo tests/teste_mercearia.c;
- uso de Dev-C++;
- sem banco de dados e sem arquitetura complexa.

COMPILAR O PROGRAMA:
gcc -std=c99 -Wall -Wextra main.c -o mercearia

COMPILAR OS TESTES:
gcc -std=c99 -Wall -Wextra tests/teste_mercearia.c -o teste_mercearia -lm

EXECUTAR:
./mercearia
./teste_mercearia

No Windows, execute mercearia.exe e teste_mercearia.exe.

OBSERVACAO:
Os dados ficam em memoria e sao perdidos quando o programa fecha.
O menu e demonstrativo. As funcoes RF0001 a RF0013 sao implementacoes simples
para fins academicos, nao um sistema comercial completo.

DEV-C++:
Crie um projeto Console Application em C e adicione main.c.
Para os testes, crie outro projeto Console Application e adicione
tests/teste_mercearia.c. O teste inclui main.c para reaproveitar as funcoes.

DOCUMENTACAO DOXYGEN:
Os comentarios de documentacao estao diretamente no arquivo main.c.
O Doxygen le esses comentarios especiais iniciados por /** e gera a
documentacao HTML a partir deles.

Para gerar, instale o Doxygen e execute na pasta do projeto:
doxygen Doxyfile

A documentacao sera criada em docs/doxygen/html/index.html.
