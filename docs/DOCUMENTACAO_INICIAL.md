# Documentação inicial — Sistema simples de mercearia

## Objetivo
Criar um programa acadêmico em linguagem C para demonstrar operações básicas de uma mercearia.

## Organização
O arquivo `main.c` contém as estruturas, variáveis e funções do sistema, seguindo o modelo simples do projeto Calculadora. O arquivo `tests/teste_mercearia.c` contém os testes automatizados com MinUnit.

## Funcionalidades
- RF0001: cadastrar produto;
- RF0002: verificar produtos que precisam de reposição;
- RF0003: somar valores de vendas para um relatório simples;
- RF0004: registrar venda e baixar estoque;
- RF0005: alertar estoque baixo;
- RF0006: cadastrar fornecedor;
- RF0007: verificar vínculo entre fornecedor e produto;
- RF0008: registrar pedido de compra;
- RF0009: dar entrada de mercadoria;
- RF0010: consultar fornecedor cadastrado;
- RF0011: cadastrar conta fiado;
- RF0012: registrar compra no fiado;
- RF0013: receber pagamento do fiado.

## Limitações
O projeto não utiliza banco de dados, arquivos de persistência, autenticação ou interface gráfica. Os dados ficam em memória. Algumas operações são simplificadas para demonstrar o funcionamento das regras básicas.

## Compilação e testes
Consultar `README.txt`. Os testes seguem o padrão `MU_TEST`, `MU_RUN_TEST`, `MU_TEST_SUITE` e `MU_REPORT`, utilizado no projeto de referência da calculadora.
