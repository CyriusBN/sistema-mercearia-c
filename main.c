
/**
 * @file main.c
 * @brief Sistema simples de gerenciamento de uma mercearia.
 *
 * @mainpage Sistema de Gerenciamento de Mercearia
 *
 * @section grupo Grupo Desenvolvedor
 * - Gabriel Henrique J. Da Silva
 * - Guilherme dos Santos Campos
 * - Kauan Silva de Andrade
 * - Cyrius Bernardo do Nascimento
 *
 * @section descricao Descricao do Projeto
 * Este programa demonstra, de forma introdutoria, operacoes de cadastro,
 * controle de estoque, vendas, fornecedores, compras e conta fiado.
 * Os dados sao mantidos em vetores na memoria durante a execucao.
 *
 * @section tecnologia Tecnologias Utilizadas
 * - Linguagem C
 * - Doxygen
 * - Git e GitHub
 *
 * @version 1.0
 */

#include <stdio.h>
#include <string.h>

/**
 * @brief Quantidade maxima de registros armazenados em cada vetor.
 */
#define MAX 100

/**
 * @struct Produto
 * @brief Armazena os dados basicos de um produto da mercearia.
 */
typedef struct {
    int id;
    char nome[50];
    float preco;
    int quantidade;
    int quantidade_minima;
} Produto;

/**
 * @struct Fornecedor
 * @brief Armazena os dados basicos de um fornecedor.
 */
typedef struct {
    int id;
    char nome[50];
} Fornecedor;

/**
 * @struct Cliente
 * @brief Armazena os dados de um cliente que pode comprar no fiado.
 */
typedef struct {
    int id;
    char nome[50];
    float limite;
    float divida;
} Cliente;

/**
 * @brief Vetor com os produtos cadastrados.
 */
Produto produtos[MAX];

/**
 * @brief Vetor com os fornecedores cadastrados.
 */
Fornecedor fornecedores[MAX];

/**
 * @brief Vetor com os clientes cadastrados no fiado.
 */
Cliente clientes[MAX];

/** @brief Quantidade atual de produtos cadastrados. */
int totalProdutos = 0;

/** @brief Quantidade atual de fornecedores cadastrados. */
int totalFornecedores = 0;

/** @brief Quantidade atual de clientes cadastrados. */
int totalClientes = 0;

/* RF0001 - Cadastrar produto */
/**
 * @brief RF0001 - Cadastra um produto na mercearia.
 * @param id Identificador unico do produto.
 * @param nome Nome do produto.
 * @param preco Preco unitario do produto.
 * @param qtd Quantidade inicial em estoque.
 * @param qtdMin Quantidade minima para gerar alerta de reposicao.
 * @return 1 se o cadastro for realizado; 0 se os dados forem invalidos,
 *         o identificador ja existir ou o vetor estiver cheio.
 */
int cadastrarProduto(int id, char nome[], float preco, int qtd, int qtdMin) {
    int i;
    if (totalProdutos >= MAX || id <= 0 || nome[0] == '\0' || preco < 0 || qtd < 0 || qtdMin < 0)
        return 0;
    for (i = 0; i < totalProdutos; i++)
        if (produtos[i].id == id) return 0;

    produtos[totalProdutos].id = id;
    strcpy(produtos[totalProdutos].nome, nome);
    produtos[totalProdutos].preco = preco;
    produtos[totalProdutos].quantidade = qtd;
    produtos[totalProdutos].quantidade_minima = qtdMin;
    totalProdutos++;
    return 1;
}

/* RF0002 - Listar produtos que precisam de reposicao */
/**
 * @brief RF0002 - Verifica se um produto precisa de reposicao.
 * @param id Identificador do produto consultado.
 * @return 1 se a quantidade estiver no minimo ou abaixo dele; 0 caso
 *         contrario ou se o produto nao for encontrado.
 */
int precisaRepor(int id) {
    int i;
    for (i = 0; i < totalProdutos; i++)
        if (produtos[i].id == id)
            return produtos[i].quantidade <= produtos[i].quantidade_minima;
    return 0;
}

/* RF0003 - Calcular total vendido em um periodo (versao simplificada) */
/**
 * @brief RF0003 - Soma os valores de vendas para um relatorio simplificado.
 * @param valores Vetor contendo os valores das vendas.
 * @param quantidade Quantidade de valores presentes no vetor.
 * @return Soma dos valores informados.
 */
float gerarRelatorio(float valores[], int quantidade) {
    int i;
    float total = 0;
    for (i = 0; i < quantidade; i++) total += valores[i];
    return total;
}

/* RF0004 - Registrar venda e baixar estoque */
/**
 * @brief RF0004 - Registra uma venda e atualiza o estoque.
 * @param idProduto Identificador do produto vendido.
 * @param qtd Quantidade vendida.
 * @return 1 se a venda for realizada; 0 se o produto nao existir,
 *         a quantidade for invalida ou nao houver estoque suficiente.
 */
int registrarVenda(int idProduto, int qtd) {
    int i;
    for (i = 0; i < totalProdutos; i++) {
        if (produtos[i].id == idProduto && qtd > 0 && produtos[i].quantidade >= qtd) {
            produtos[i].quantidade -= qtd;
            return 1;
        }
    }
    return 0;
}

/* RF0005 - Verificar alerta de estoque baixo */
/**
 * @brief RF0005 - Verifica se deve ser exibido um alerta de estoque baixo.
 * @param idProduto Identificador do produto consultado.
 * @return 1 quando o estoque esta no minimo ou abaixo dele; 0 caso contrario.
 */
int alertarEstoque(int idProduto) {
    return precisaRepor(idProduto);
}

/* RF0006 - Cadastrar fornecedor */
/**
 * @brief RF0006 - Cadastra um fornecedor.
 * @param id Identificador unico do fornecedor.
 * @param nome Nome ou razao social do fornecedor.
 * @return 1 se o cadastro for realizado; 0 se houver dados invalidos,
 *         identificador duplicado ou falta de espaco.
 */
int cadastrarFornecedor(int id, char nome[]) {
    int i;
    if (totalFornecedores >= MAX || id <= 0 || nome[0] == '\0') return 0;
    for (i = 0; i < totalFornecedores; i++)
        if (fornecedores[i].id == id) return 0;
    fornecedores[totalFornecedores].id = id;
    strcpy(fornecedores[totalFornecedores].nome, nome);
    totalFornecedores++;
    return 1;
}

/* RF0007 - Vincular fornecedor a produto */
/**
 * @brief RF0007 - Verifica e realiza logicamente o vinculo entre produto e fornecedor.
 * @param idProduto Identificador do produto.
 * @param idFornecedor Identificador do fornecedor.
 * @return 1 se ambos estiverem cadastrados; 0 caso algum nao exista.
 * @note Nesta versao simples, o vinculo e validado, mas nao fica armazenado.
 */
int vincularFornecedor(int idProduto, int idFornecedor) {
    int p = 0, f = 0, i;
    for (i = 0; i < totalProdutos; i++) if (produtos[i].id == idProduto) p = 1;
    for (i = 0; i < totalFornecedores; i++) if (fornecedores[i].id == idFornecedor) f = 1;
    return p && f;
}

/* RF0008 - Registrar pedido de compra */
/**
 * @brief RF0008 - Valida o registro simplificado de um pedido de compra.
 * @param idFornecedor Identificador do fornecedor do pedido.
 * @param quantidade Quantidade solicitada.
 * @return 1 se o fornecedor existir e a quantidade for positiva; 0 caso contrario.
 * @note O prototipo nao armazena os detalhes do pedido nesta versao.
 */
int registrarPedido(int idFornecedor, int quantidade) {
    int i;
    if (quantidade <= 0) return 0;
    for (i = 0; i < totalFornecedores; i++)
        if (fornecedores[i].id == idFornecedor) return 1;
    return 0;
}

/* RF0009 - Dar entrada de mercadoria */
/**
 * @brief RF0009 - Registra a entrada de mercadorias no estoque.
 * @param idProduto Identificador do produto recebido.
 * @param quantidade Quantidade recebida.
 * @return 1 se a entrada atualizar o estoque; 0 se o produto nao existir
 *         ou a quantidade nao for positiva.
 */
int darEntrada(int idProduto, int quantidade) {
    int i;
    if (quantidade <= 0) return 0;
    for (i = 0; i < totalProdutos; i++) {
        if (produtos[i].id == idProduto) {
            produtos[i].quantidade += quantidade;
            return 1;
        }
    }
    return 0;
}

/* RF0010 - Consultar fornecedor */
/**
 * @brief RF0010 - Consulta se um fornecedor esta cadastrado.
 * @param idFornecedor Identificador do fornecedor consultado.
 * @return 1 se o fornecedor for encontrado; 0 caso contrario.
 */
int consultarFornecedor(int idFornecedor) {
    int i;
    for (i = 0; i < totalFornecedores; i++)
        if (fornecedores[i].id == idFornecedor) return 1;
    return 0;
}

/* RF0011 - Cadastrar conta fiado */
/**
 * @brief RF0011 - Cadastra uma conta de cliente para compras no fiado.
 * @param id Identificador do cliente.
 * @param nome Nome do cliente.
 * @param limite Limite maximo de credito permitido.
 * @return 1 se a conta for cadastrada; 0 se os dados forem invalidos
 *         ou o vetor estiver cheio.
 */
int cadastrarContaFiado(int id, char nome[], float limite) {
    if (totalClientes >= MAX || id <= 0 || nome[0] == '\0' || limite < 0) return 0;
    clientes[totalClientes].id = id;
    strcpy(clientes[totalClientes].nome, nome);
    clientes[totalClientes].limite = limite;
    clientes[totalClientes].divida = 0;
    totalClientes++;
    return 1;
}

/* RF0012 - Registrar compra no fiado */
/**
 * @brief RF0012 - Registra uma compra na conta fiado de um cliente.
 * @param idCliente Identificador do cliente.
 * @param valor Valor da compra.
 * @return 1 se a compra respeitar o limite de credito; 0 caso contrario.
 */
int registrarFiado(int idCliente, float valor) {
    int i;
    for (i = 0; i < totalClientes; i++) {
        if (clientes[i].id == idCliente && valor > 0 &&
            clientes[i].divida + valor <= clientes[i].limite) {
            clientes[i].divida += valor;
            return 1;
        }
    }
    return 0;
}

/* RF0013 - Receber pagamento do fiado */
/**
 * @brief RF0013 - Registra o pagamento de uma divida do cliente.
 * @param idCliente Identificador do cliente.
 * @param valor Valor recebido como pagamento.
 * @return 1 se o pagamento for valido; 0 se o cliente nao existir,
 *         o valor nao for positivo ou superar a divida.
 */
int receberFiado(int idCliente, float valor) {
    int i;
    for (i = 0; i < totalClientes; i++) {
        if (clientes[i].id == idCliente && valor > 0 && valor <= clientes[i].divida) {
            clientes[i].divida -= valor;
            return 1;
        }
    }
    return 0;
}

#ifndef TESTE
int main(void) {
    int opcao;

    printf("========================================\n");
    printf("     SISTEMA SIMPLES DE MERCEARIA\n");
    printf("========================================\n");
    printf("Grupo Desenvolvedor:\n");
    printf("Gabriel Henrique J. Da Silva\n");
    printf("Guilherme dos Santos Campos\n");
    printf("Kauan Silva de Andrade\n");
    printf("Cyrius Bernardo do Nascimento\n");
    printf("----------------------------------------\n");

    printf("1 - Cadastrar produto\n");
    printf("2 - Listar alerta de estoque\n");
    printf("3 - Sair\n");
    printf("Opcao: ");

    if (scanf("%d", &opcao) != 1) return 0;

    if (opcao == 1) {
        int id, qtd, qtdMin;
        float preco;
        char nome[50];

        printf("ID: "); scanf("%d", &id);
        printf("Nome (sem espacos): "); scanf("%49s", nome);
        printf("Preco: "); scanf("%f", &preco);
        printf("Quantidade: "); scanf("%d", &qtd);
        printf("Quantidade minima: "); scanf("%d", &qtdMin);

        printf(cadastrarProduto(id, nome, preco, qtd, qtdMin) ?
               "Produto cadastrado!\n" : "Nao foi possivel cadastrar.\n");

    } else if (opcao == 2) {
        int id;
        printf("ID do produto: "); scanf("%d", &id);

        printf(alertarEstoque(id) ?
               "Estoque baixo!\n" :
               "Estoque suficiente ou produto inexistente.\n");
    }

    return 0;
}
#endif

