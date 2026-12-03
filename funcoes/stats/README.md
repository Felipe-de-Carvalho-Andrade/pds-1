# Biblioteca de estatísticas

## Finalidade

Este módulo em C implementa funções de densidade para as distribuições de Cauchy, Gumbel e Laplace e inclui um programa de teste interativo.

## Conteúdo

- `stats.h`: declarações das funções.
- `stats.c`: implementações das funções.
- `teste-stats.c`: programa que lê valores e apresenta os resultados.

## Como usar

```bash
gcc teste-stats.c stats.c -lm -o teste-stats
```

No Windows, execute `.\teste-stats.exe`. Em Linux ou macOS, execute `./teste-stats`.
