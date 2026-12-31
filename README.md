# push_swap

**Sorting numbers when almost everything is forbidden.**

42 Urduliz · February 2024 · Solo · C, algorithms

![My program against five other algorithms, each with its two stacks](.github/cover.webp)

## The brief

You have a stack of shuffled numbers, A, and an empty one, B. You can only do eleven things: swap the top two, move the top one to
the other stack, or rotate a stack. You cannot look in the middle or put a number where you like. It has to be sorted in as few
moves as possible.

| Moves | What they do |
|---|---|
| `sa` `sb` `ss` | Swap the top two of A, of B, or of both |
| `pa` `pb` | Move the top one to A, or to B |
| `ra` `rb` `rr` | Rotate upwards: the top one goes to the bottom |
| `rra` `rrb` `rrr` | Rotate downwards: the bottom one goes to the top |

## My solution

1. **Know the ending before you start.** I sort a copy of the list with quicksort. That does not count as a move, and it tells me
   which place each number should take.
2. **Move to B in chunks.** I go for the smallest ones in groups of 13. If the top one is in the group, it goes to B. If not, I rotate.
3. **Come back in order.** From B I always pick the largest, rotating the short way round.

For five numbers or fewer there are hand-made routes, which cost far less.

## Is it any good?

It depends on how many numbers you give it. With 100 it beats radix, the classic solution. With 500 it loses, and the reason is
that 13: the chunk is always the same size, so with long lists I go round and round for nothing.

| Numbers | Moves, on average |
|---|---|
| 5 | 7 (10 at most) |
| 100 | about 850 |
| 500 | about 10,000 |

I tried with other sizes. With chunks of 21, 500 numbers take about 9,400 moves: it helps, but finding each chunk still takes too
many turns.

## Try it

```bash
git clone https://github.com/enekomb/push_swap.git
cd push_swap
make
./push_swap 5 2 8 1 3
```

It writes the moves, one on each line. `make test` follows them and checks the result: every order of up to 5 numbers, and random
lists of 6, 100 and 500. It needs Python 3.

| System | What you need |
|---|---|
| Linux | `sudo apt install build-essential git python3` on Debian or Ubuntu |
| macOS | `xcode-select --install` |
| Windows | [WSL](https://learn.microsoft.com/windows/wsl/install), and then the same as on Linux |

## The code

```
main.c        Reads the numbers and chooses the algorithm
push_swap.h   Types and functions shared by all the files
actions/      swap, push, rotate and reverse_rotate: the only allowed moves
algorithm/    Up to five numbers, more than five, and quicksort for the sorted copy
core/         Checks the numbers, keeps the stack as a linked list and writes
test/         Follows the moves and checks the result
```

---

After handing it in I have gone over it with the help of AI (Claude Code). If you are at 42, read it to understand it, but write your own: that is what the project is for.

[MIT](LICENSE) · Eneko Muñoz Bordona
