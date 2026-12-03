# Sistema de Gerenciamento de Mercearia

**Projeto acadêmico desenvolvido em linguagem C**

## 1. Sobre o projeto

O Sistema de Gerenciamento de Mercearia é uma aplicação desenvolvida em linguagem C, com o objetivo de auxiliar no controle e gerenciamento das atividades básicas de uma pequena mercearia.

O sistema permite organizar informações sobre produtos, estoque, vendas, fornecedores e clientes, incluindo o controle de vendas realizadas fiado.

O projeto possui caráter acadêmico e busca aplicar conceitos fundamentais de programação estruturada, modularização, estruturas de dados, testes de software, documentação e controle de versão.

## 2. Integrantes do grupo

- Gabriel Henrique J. da Silva
- Guilherme dos Santos Campos
- Kauan Silva de Andrade
- Cyrius Bernardo do Nascimento

## 3. Objetivos

- Gerenciar o cadastro e a consulta de produtos.
- Controlar a entrada e saída de mercadorias.
- Registrar vendas e consultar informações.
- Cadastrar e consultar fornecedores.
- Controlar vendas fiadas e informações de clientes.
- Aplicar validações para evitar operações inválidas.
- Documentar o código-fonte utilizando Doxygen.
- Realizar testes utilizando MinUnit.

## 4. Tecnologias utilizadas

| Tecnologia | Finalidade |
|---|---|
| Linguagem C | Desenvolvimento do sistema |
| Dev-C++ | Ambiente de desenvolvimento e compilação |
| MinUnit | Execução de testes unitários |
| Doxygen | Geração automática da documentação |
| Git | Controle de versão |
| GitHub | Hospedagem e colaboração no projeto |

## 5. Funcionalidades

O sistema contempla 13 requisitos funcionais, identificados de RF0001 a RF0013.

As funcionalidades abrangem:

- Cadastro e gerenciamento de produtos.
- Consulta de produtos.
- Controle de estoque.
- Registro de movimentações.
- Alertas relacionados ao estoque.
- Cadastro de fornecedores.
- Associação de fornecedores aos produtos.
- Registro de vendas.
- Consulta de vendas.
- Gerenciamento de clientes.
- Registro de vendas fiadas.
- Consulta de débitos.
- Controle e atualização de pagamentos.

## 6. Estruturas de dados

O programa utiliza estruturas (`struct`) para organizar os dados principais:

- **Produto:** informações e características dos produtos comercializados.
- **Fornecedor:** informações dos fornecedores cadastrados.
- **Cliente:** informações dos clientes e registros relacionados às vendas fiadas.

Os registros são armazenados em vetores na memória durante a execução do programa.

**Observação:** o projeto não utiliza banco de dados externo nem armazenamento persistente. Os dados são mantidos em memória.

## 7. Testes de software

Os testes unitários são realizados utilizando o MinUnit, uma estrutura simples para execução e verificação de testes em linguagem C.

Os testes têm como objetivo verificar o comportamento das funcionalidades implementadas, incluindo operações de cadastro, consultas, validações e controle de informações.

Arquivo principal dos testes:

```text
tests/teste_mercearia.c
```

## 8. Documentação com Doxygen

O projeto utiliza comentários estruturados no código-fonte para gerar documentação automática por meio do Doxygen.

Para gerar a documentação:

1. Instale o Doxygen.
2. Abra o terminal na pasta principal do projeto.
3. Execute:

```bash
doxygen Doxyfile
```

A documentação HTML será gerada no diretório configurado no arquivo `Doxyfile`.

Para visualizar, abra o arquivo `index.html` gerado.

## 9. Controle de versão

O desenvolvimento é organizado utilizando Git e GitHub, com branches separadas para funcionalidades, testes e documentação.

### Branches utilizadas

| Branch | Descrição |
|---|---|
| `main` | Versão principal do projeto |
| `feature/cadastro-produtos` | Cadastro e gerenciamento de produtos |
| `feature/estoque` | Controle de estoque |
| `feature/vendas` | Registro e consulta de vendas |
| `feature/fornecedores` | Gerenciamento de fornecedores |
| `feature/fiado` | Controle de clientes e vendas fiadas |
| `test/testes-unitarios` | Testes unitários |
| `docs/documentacao` | Documentação e materiais acadêmicos |

As alterações são registradas por meio de commits e integradas à branch principal utilizando Pull Requests.

## 10. Como executar

1. Faça o download ou clone o repositório.
2. Abra o Dev-C++.
3. Abra o arquivo `main.c`.
4. Compile o programa.
5. Execute a aplicação pelo terminal do ambiente.

O projeto foi desenvolvido para execução em ambiente de terminal, utilizando recursos da linguagem C.

## 11. Escopo e limitações

O sistema foi desenvolvido com foco em simplicidade e aplicação dos conceitos estudados durante o curso.

Entre suas limitações estão:

- Armazenamento temporário dos dados em memória.
- Ausência de banco de dados.
- Interface exclusivamente textual.
- Ausência de integração com sistemas externos.
- Funcionalidades simplificadas para atender ao escopo acadêmico.

## 12. Considerações finais

O desenvolvimento deste projeto proporciona a aplicação prática de conceitos de programação estruturada, organização de dados, desenvolvimento de testes, documentação de software e gerenciamento de versões.

A proposta é demonstrar a construção de um sistema funcional de gerenciamento de mercearia, respeitando o escopo definido e os requisitos estabelecidos para o projeto.
