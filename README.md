*This project has been created as part of the 42 curriculum by yabouayy, <second_login>.*

# push_swap

## Description

push_swap sorts a list of unique integers using two stacks, `a` and `b`, and a
limited set of operations. It prints the operations on stdout. The goal is to
use as few operations as possible and to compare algorithms of different
complexity classes.

## Instructions

```bash
make
./push_swap [--simple|--medium|--complex|--adaptive] [--bench] numbers...
```

`make clean`, `make fclean` and `make re` are also available.

| Option | Effect |
|---|---|
| `--simple` | Selection sort |
| `--medium` | Chunk sort |
| `--complex` | Radix sort |
| `--adaptive` | Chooses from the disorder (default) |
| `--bench` | Prints disorder, strategy and operation counts on stderr |

## Algorithms

Complexity is counted in push_swap operations. The values are ranked from 0 to
n - 1 before the chunk and radix sorts, so negative numbers need no special case.

**Disorder** is the share of pairs `(i, j)`, with `i` before `j`, where
`a[i] > a[j]`. It is 0 for a sorted stack and 1 for a reversed one.

### Simple: selection sort, O(n^2)
Rotate the smallest value of `a` to the top by the shortest path, push it to
`b`, repeat, then push everything back. It is short and easy to check.

### Medium: chunk sort, O(n sqrt(n))
Values are pushed to `b` in a sliding window of about 1.5 * sqrt(n) ranks. The
lower ones are rotated to the bottom of `b`, so large values stay near both ends.
Then the maximum of `b` is brought to the top and pushed back each time.

### Complex: radix sort, O(n log n)
For each bit of the rank, values with a 0 go to `b` and values with a 1 are
rotated in `a`. Then `b` is pushed back. There are about log2(n) passes.

### Adaptive

| Disorder | Strategy | Reason |
|---|---|---|
| below 0.2 | Simple | Few values are out of order |
| 0.2 to below 0.5 | Medium | Moderate disorder |
| 0.5 and above | Complex | Predictable cost on very mixed input |

## Contributions

- yabouayy: <describe your part>
- <second_login>: <describe their part>

## Resources

- The 42 push_swap subject
- Wikipedia: Selection sort, Radix sort

**AI usage:** Claude (Anthropic) wrote the strategy dispatcher, the disorder
function, the benchmark output, the chunk sort, the Makefile and a draft of this
README. It also fixed the option parsing and added the operation counters and
two output helpers.
