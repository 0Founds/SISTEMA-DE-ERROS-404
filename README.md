# Sistema de Erros 404

Um programa simples em C para registrar, consultar e analisar códigos de erro HTTP entre `400` e `599` por meio de um menu interativo no terminal.

## Funcionalidades

- Registrar códigos de erro HTTP
- Consultar todos os registros
- Visualizar estatísticas gerais
- Identificar a quantidade de erros `404`, `403`, `500` e outros códigos
- Calcular a porcentagem de cada categoria
- Procurar quantas vezes um código foi registrado
- Limpar todos os registros após confirmação
- Encerrar a aplicação pelo menu

## Tecnologias

- Linguagem C
- `gcc` ou outro compilador compatível
- Terminal ou prompt de comando

## Pré-requisitos

Para compilar e executar o projeto, você precisa ter um compilador C instalado.

Exemplo com GCC no Linux:

```bash
gcc --version
```

## Como executar

1. Clone o repositório:

```bash
git clone https://github.com/0Founds/SISTEMA-DE-ERROS-404.git
cd SISTEMA-DE-ERROS-404
```

2. Compile o programa:

```bash
gcc -Wall -Wextra -o sistema-de-erros "SISTEMA DE ERROS 404 .c"
```

3. Execute:

```bash
./sistema-de-erros
```

## Menu principal

| Opção | Ação |
|---|---|
| `1` | Registrar um código de erro |
| `2` | Consultar todos os erros registrados |
| `3` | Consultar estatísticas |
| `4` | Procurar um código específico |
| `5` | Limpar todos os registros |
| `0` | Encerrar o programa |

## Exemplo de uso

```text
====== SISTEMA DE ERROS 404 ======
1 - Registrar erro
2 - Consultar todos os erros
3 - Consultar estatísticas
4 - Procurar erro por código
5 - Limpar registos
0 - Sair
Escolha uma opção: 1

Digite o código HTTP do erro: 404
```

## Limitações

- A capacidade máxima é de **100 registros** por execução.
- Os dados são armazenados somente na memória e são perdidos ao fechar o programa.
- Os registros não são persistidos em arquivo ou banco de dados.
- O arquivo usa `strcasecmp`, disponível em ambientes Unix/Linux, mas não faz parte da biblioteca padrão ISO C.

## Estrutura do projeto

```text
SISTEMA-DE-ERROS-404/
├── README.md
└── SISTEMA DE ERROS 404 .c
```

## Contribuições

Sugestões e melhorias são bem-vindas. Para contribuir:

1. Faça um fork do projeto.
2. Crie uma branch para sua alteração.
3. Envie um pull request descrevendo a melhoria proposta.
