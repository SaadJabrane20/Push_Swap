# Push_Swap

## Sorting dispatch

`main` measures input disorder, assigns each value its rank, and skips sorting
when the stack is already ordered. Unsorted stacks of up to five values use a
small-stack path: stacks of two or three values go to `sort_three`, while
stacks of four or five go to `sort_five`.

`sort_five` repeatedly finds the minimum value, rotates it to the top using
the shorter direction, and pushes it to stack B until only three values remain.
It then calls `sort_three` and pushes the saved minima back. This also handles
four-value stacks. All operations use the normal stack operation functions, so
output instructions and benchmark counters remain consistent.

For larger stacks, explicit `--simple`, `--medium`, and `--complex` options
select selection, chunk, and radix sorting. Without one of those flags, adaptive
mode chooses a strategy based on measured disorder.

## Benchmark reporting

With `--bench`, the strategy label describes the requested mode even when a
small stack is sorted by the specialized small-stack routine:

- `--simple`: `Simple / O(n^2)`
- `--medium`: `Medium / O(n√n)`
- `--complex`: `Complex / O(nlog(n))`
- adaptive/default: `Adaptive` with the tier chosen by measured disorder
  (`O(n^2)`, `O(n√n)`, or `O(nlog(n))`)
- already ordered input: `Already sorted`

The small-stack algorithm is a size-based implementation detail. The benchmark
continues to report the explicitly requested strategy, or the adaptive tier
selected from disorder thresholds.
