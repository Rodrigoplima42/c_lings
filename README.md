<p align="center">
  <img src="logo.svg" alt="c_lings" width="420">
</p>

100 exercícios curtos para aprender C, do primeiro printf aos ponteiros e à
memória. Cada um é um programa quebrado ou incompleto: você conserta, salva e vê
o resultado na hora. É irmão do javalings, do cpplings, do sharplings, do
gopherlings, do snakelings, do crablings, do jslings, do typelings, do querylings,
do bashlings e do gitlings.

> [!IMPORTANT]
> - **Tudo aqui foi gerado por IA:** o código, os exercícios, as soluções, as
>   dicas, a teoria, a logo e este texto, com o Claude Code, da Anthropic. Pode
>   haver erros.
> - **Só funciona em Linux.**
> - **Inspirado no [rustlings](https://github.com/rust-lang/rustlings)**, os exercícios
>   de Rust que deram origem à ideia. Este projeto não é oficial nem tem ligação
>   com ele.

Precisa do GCC 13 ou mais novo e do Python 3.12 ou mais novo, que faz o próprio
c_lings funcionar. Não há mais nada para instalar. Os exercícios usam C17.

**Para ler ou imprimir:** a teoria deste curso também está em uma [apostila em PDF](https://github.com/Rodrigoplima42/buglings-curse/blob/main/pdf/apostila-c.pdf), com desenhos. A numeração é a mesma dos exercícios.

## Como usar

```sh
git clone https://github.com/Rodrigoplima42/c_lings.git
cd c_lings
./c_lings
```

Deixe o programa aberto em um terminal e edite, no seu editor, o arquivo que
ele indicar dentro de `exercicios/`. A cada vez que você salva, ele compila e
roda de novo.

A pasta `exercicios/` é criada na primeira vez que você roda. Ela e o seu
progresso ficam só no seu computador: o git ignora os dois.

| Tecla | O que faz |
|-------|-----------|
| `d` | **Dica.** Explica em português o erro atual e mostra uma dica. Aperte de novo para a próxima, cada vez mais direta |
| `e` | **Teoria.** Explica o que está por trás do exercício, com outro exemplo e os enganos mais comuns. Aperte de novo para voltar |
| `n` | Vai para o próximo, depois que o exercício passa |
| `p` | Pula o exercício e deixa para depois |
| `l` | Mostra o progresso e permite ir para qualquer exercício |
| `r` | Recomeça o exercício do zero (pede confirmação) |
| `t` | Reseta tudo: devolve todos os exercícios ao original e zera o progresso (pede para digitar `sim`) |
| `s` | Sai. O progresso fica salvo |

Também há comandos avulsos, como `./c_lings rodar 12`, `./c_lings dica 12` e
`./c_lings teoria 12`. Veja todos com `./c_lings ajuda`.

## O que ele reprova além do normal

Em C, muito programa errado compila e parece funcionar. O c_lings é mais rigoroso
do que o `gcc` sozinho:

- **Avisos reprovam.** Os que importam, como variável sem valor inicial ou
  função sem `return`, contam como erro.
- **Memória é vigiada.** `malloc` sem `free`, uso depois do `free`, ponteiro
  nulo, posição que não existe e `fopen` sem `fclose` derrubam o programa, com a
  linha do problema.
- **Comportamento indefinido também derruba**, como uma conta que não cabe em
  um `int`.

Ele não pega tudo. Por exemplo, se uma função recebe um array comum e passa do fim
dele, isso pode não ser percebido.

## Temas

| Exercícios | Tema |
|-----------|------|
| 1 a 5 | Primeiros passos |
| 6 a 13 | Variáveis e tipos |
| 14 a 21 | Operadores |
| 22 a 27 | Condicionais |
| 28 a 34 | Laços |
| 35 a 40 | Funções |
| 41 a 48 | Arrays |
| 49 a 57 | Ponteiros |
| 58 a 66 | Textos |
| 67 a 70 | Leitura do teclado |
| 71 a 77 | Structs e enums |
| 78 a 85 | Memória: `malloc`, `free` e companhia |
| 86 a 88 | Listas ligadas |
| 89 a 92 | Arquivos |
| 93 a 95 | Preprocessador |
| 96 a 99 | Ponteiros para função, `qsort`, `union` e `stdarg.h` |
| 100 | Desafio final |

## Como mexer no conteúdo

- `conteudo/originais`: os exercícios como o aluno os recebe. São copiados para
  `exercicios/`, e só o que ainda não existe lá é copiado.
- `conteudo/solucoes`: uma solução para cada exercício.
- `conteudo/dicas`: as dicas, da mais leve à mais direta, separadas por `~`.
- `conteudo/teoria`: a teoria de cada exercício. A primeira linha é o título, e as
  linhas recuadas com 4 espaços são código.
- `lib/teste.h`: a verificação que os exercícios usam.
- `lib/vigia.c`: o que pega os erros de memória. É ligado a todo exercício.
- `src/executor.py`: compila e roda o exercício, e acha a linha do erro.
- `src/explicador.py`: a explicação de cada erro.
- `src/realce.py`: as cores dos exemplos de código da teoria.
- `compile_flags.txt`: diz ao editor (clangd) onde está o `teste.h`.
- `logo.svg` e `icone.svg`: a logo, com e sem o nome.

A ordem é a do nome dos arquivos. No cabeçalho de um exercício, o bloco
`// Saída esperada:` é comparado com o que o programa imprime, e o bloco
`// Entrada do programa:` é o que ele recebe como se fosse digitado.

Depois de mudar algo, rode `./c_lings validar`, ou `./c_lings validar 12 13`
para conferir só alguns: ele confere se todo original falha, se toda solução
passa, se todo erro tem explicação e se nenhuma teoria está faltando.

## Licença

[MIT](LICENSE). Você pode usar, modificar e distribuir à vontade, mantendo o aviso
da licença. O projeto é entregue como está, sem nenhuma garantia, e o autor não
se responsabiliza por problemas causados pelo uso.
