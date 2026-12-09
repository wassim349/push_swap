# push_swap — Checklist

> Cocher `[x]` au fur et à mesure. Mettre son prénom à côté d'une tâche quand on la prend.

## 1. Setup
- [ ] Makefile : `$(NAME)`, `all`, `clean`, `fclean`, `re`, flags `-Wall -Wextra -Werror`, pas de relink
- [ ] Intégrer la libft (et ft_printf si besoin)
- [ ] Header `push_swap.h` + structure des piles (liste chaînée ou tableau)

## 2. Parsing
- [ ] Accepter `./push_swap 3 2 1` et `./push_swap "3 2 1"`
- [ ] Afficher `Error\n` sur la sortie d'erreur si : argument non numérique, dépassement d'int, doublon
- [ ] Ne rien afficher si aucun argument
- [ ] Ne rien afficher si la liste est déjà triée
- [ ] Libérer toute la mémoire en cas d'erreur

## 3. Opérations (chacune affiche son nom + `\n`)
- [ ] `sa` / `sb` / `ss`
- [ ] `pa` / `pb`
- [ ] `ra` / `rb` / `rr`
- [ ] `rra` / `rrb` / `rrr`

## 4. Algorithmes de tri
- [ ] 2 nombres
- [ ] 3 nombres (≤ 3 coups)
- [ ] 5 nombres (≤ 12 coups)
- [ ] Grand tri pour 100 / 500 nombres (choisir l'algo : Turk, radix, chunks…)

## 5. Objectifs de coups (note max)
| Taille | Objectif 5/5 |
|--------|--------------|
| 100    | < 700        |
| 500    | < 5500       |

## 6. Tests & rendu
- [ ] Tester avec le `checker_linux` fourni
- [ ] Cas limites : `INT_MIN`, `INT_MAX`, `"+5"`, `"-"`, `""`, espaces seuls
- [ ] Valgrind : aucune fuite
- [ ] Norminette OK
- [ ] Bonus : programme `checker` (lit les instructions sur l'entrée standard, affiche `OK` / `KO` / `Error`)

```sh
ARG=$(seq 1 100 | shuf | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG   # doit afficher OK
./push_swap $ARG | wc -l                  # nombre de coups
```

## Répartition
| Qui | Sur quoi |
|-----|----------|
|     |          |
|     |          |
