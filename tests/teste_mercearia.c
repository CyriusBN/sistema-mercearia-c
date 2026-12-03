#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <math.h>
#include "minunit.h"

#define TESTE
#include "../main.c"

MU_TEST(teste_cadastrar_produto) {
    mu_assert(cadastrarProduto(1, "Arroz", 25, 20, 5), "Erro ao cadastrar produto");
    mu_assert(!cadastrarProduto(1, "Feijao", 8, 10, 2), "Nao deve aceitar ID repetido");
}

MU_TEST(teste_estoque_baixo) {
    cadastrarProduto(2, "Acucar", 5, 3, 5);
    mu_assert(precisaRepor(2), "Deveria indicar estoque baixo");
    mu_assert(alertarEstoque(2), "Deveria emitir alerta");
}

MU_TEST(teste_relatorio) {
    float vendas[] = {10, 20, 30};
    mu_assert(gerarRelatorio(vendas, 3) == 60, "Erro no total do relatorio");
}

MU_TEST(teste_registrar_venda) {
    cadastrarProduto(3, "Cafe", 12, 10, 2);
    mu_assert(registrarVenda(3, 2), "Erro ao registrar venda");
    mu_assert(produtos[totalProdutos - 1].quantidade == 8, "Estoque nao foi atualizado");
}

MU_TEST(teste_fornecedor) {
    mu_assert(cadastrarFornecedor(1, "Distribuidora"), "Erro ao cadastrar fornecedor");
    mu_assert(consultarFornecedor(1), "Fornecedor nao encontrado");
    mu_assert(vincularFornecedor(1, 1), "Erro ao vincular fornecedor e produto");
}

MU_TEST(teste_pedido_e_entrada) {
    mu_assert(registrarPedido(1, 10), "Erro ao registrar pedido");
    mu_assert(darEntrada(1, 5), "Erro ao dar entrada");
}

MU_TEST(teste_fiado) {
    mu_assert(cadastrarContaFiado(1, "Joao", 300), "Erro ao cadastrar conta fiado");
    mu_assert(registrarFiado(1, 75), "Erro ao registrar compra fiada");
    mu_assert(clientes[0].divida == 75, "Divida incorreta");
    mu_assert(receberFiado(1, 25), "Erro ao receber pagamento");
    mu_assert(clientes[0].divida == 50, "Pagamento nao atualizou a divida");
}

MU_TEST_SUITE(teste_suite) {
    MU_RUN_TEST(teste_cadastrar_produto);
    MU_RUN_TEST(teste_estoque_baixo);
    MU_RUN_TEST(teste_relatorio);
    MU_RUN_TEST(teste_registrar_venda);
    MU_RUN_TEST(teste_fornecedor);
    MU_RUN_TEST(teste_pedido_e_entrada);
    MU_RUN_TEST(teste_fiado);
}

int main(void) {
    MU_RUN_SUITE(teste_suite);
    MU_REPORT();
    return MU_EXIT_CODE;
}
