*This activity has been created as part of the 42 curriculum by sajabran, amhacham.*

# <p align=center> Push_Swap </p>

## Description

Push_swap is a 42 school project focused on algorithm design, sorting optimization, and stack manipulation.<br>
The objective is to sort a list of integers using two stacks, A and B, and a restricted set of operations. The program must generate a sequence of instructions that sorts the integers in ascending order while minimizing the total number of operations.<br>
Unlike traditional sorting algorithms, Push_swap does not allow direct access to arbitrary array elements. Instead, every modification must be performed through the permitted stack operations.<br>
The project explores different sorting strategies, their time complexity, and their practical efficiency in terms of the number of operations generated.

## Instructions
### Compilation

Compile the mandatory part:
```bash
make
```
Conpile the bonus part:
```bash
make bonus
```
Clean object files:
```bash
make clean
```
Remove object files and executables:
```bash
make fclean
```
Recompile everything:
```bash
make re
```
### Execution
Run the program by providing integers as arguments:
```bash
./push_swap 4 2 5 1 3
```
You can also provide multiple integers inside a quoted argument:
```bash
./push_swap "4 2 5 1 3"
```

### Benchmark mode
The benchmark mode displays information about the selected sorting strategy and its operation count.
```bash
./push_swap --bench 4 2 5 1 3
```
The project also provides different strategy options:
```bash
./push_swap --simple 4 2 5 1 3
./push_swap --medium 4 2 5 1 3
./push_swap --complex 4 2 5 1 3
```
### Checker
The bonus executable validates whether a sequence of operations correctly sorts the input.
```bash
./checker 4 2 5 1 3
```
Instructions can be piped into the checker:
```bash
./push_swap 4 2 5 1 3 | ./checker 4 2 5 1 3
```
The checker prints:
- OK if stack A is sorted and stack B is empty.
- KO if the operations do not produce a valid sorted result.
- Error if the input or an instruction is invalid.

### Available Operations
The project uses the following operations:
| Operation | Description |
| --- | --- |
| sa | Swap the first two elements of A. |
| sb | Swap the first two elements of B. |
| ss | Perform sa and sb simultaneously. |
| pa | Push the top element of B onto A. |
| pb | Push the top element of A onto B. |
| ra | Rotate A upwards. |
| rb | Rotate B upwards. |
| rr | Perform ra and rb simultaneously. |
| rra | Reverse rotate A. |
| rrb | Reverse rotate B. |
| rrr | Perform rra and rrb simultaneously. |

### Algorithms and Technical Choices
#### Stack Representation
Both stacks are implemented using circular singly linked lists.
Each node stores:
- it's integer value
- Its normalized index.
- A pointer to the next node.
The circular structure allows rotations and reverse rotations to be implemented efficiently by changing the stack's head pointer.
The project also uses index compression: each input value is assigned a normalized index based on its position in the sorted order. This makes sorting algorithms independent of the original integer values and simplifies comparisons.

#### Simple Strategy — Selection Sort
The simple strategy uses a selection-sort-inspired approach.

The algorithm repeatedly:
1. Finds the smallest element in stack A.
2. Determines its position.
3. Rotates A to bring that element to the top using the shortest direction.
4. Pushes it onto stack B.
5. Repeats until A is empty.
6. Pushes all elements back from B to A.

Because the smallest elements are extracted first, stack B is built in descending order. Moving them back to A produces an ascending sequence.<br>
Complexity: O(n²) comparisons and a potentially quadratic number of stack operations.
This strategy is straightforward and useful as a baseline for comparing more advanced approaches.

#### Medium Strategy — Chunk Sort
The chunk strategy divides the normalized index range into smaller groups called chunks.<br>
Instead of sorting the entire stack at once, the algorithm processes one chunk at a time.<br>
The process consists of two phases:
**Phase 1: Distribute elements**
1. Divide the normalized index range into chunks.
2. Traverse stack A.
3. Push elements belonging to the current chunk onto B.
4. Rotate A when an element does not belong to the current chunk.
5. Continue until all elements in the chunk have been distributed.
**Phase 2: Reconstruct the sorted stack**
1. Find the maximum element in B.
2. Rotate B to bring that element to the top using the shortest direction.
3. Push it back onto A.
4. Repeat until B is empty.
By pushing the largest elements back first, the resulting stack A is reconstructed in ascending order.<br>
Chunking reduces the number of unnecessary rotations and provides a practical balance between implementation complexity and operation count.

#### Complex Strategy — Radix Sort
The complex strategy uses a binary least-significant-digit radix sort on normalized indices.<br>
Since every element has a normalized index, the algorithm can sort the stack by examining the binary representation of each index.<br>
For each bit position:
1. Examine the least significant bit of every element in A.
2. If the bit is 0, push the element onto B.
3. If the bit is 1, rotate A.
4. Once every original element has been processed, push all elements from B back onto A.
5. Move to the next bit position.
The process continues until all significant bits have been processed.<br>
This approach does not require comparisons between arbitrary values. Instead, it performs a predictable number of operations based on<br>
the number of elements and the number of bits required to represent their normalized indices.<br>
Complexity: O(n log n) in terms of the number of stack operations, where the logarithmic factor represents the number of bits.<br>
Radix sort is particularly useful for larger inputs because its operation count grows more predictably than quadratic strategies.<br>

#### Adaptive Strategy
The adaptive strategy selects a sorting algorithm according to characteristics of the input.<br>
The selection process considers factors such as input size and disorder.<br>
Disorder can be measured using the inversion ratio:<br>
**disorder = inversions / total_possible_pairs**<br>
An inversion is a pair of elements that appears in the opposite order from the expected ascending order.<br>
This metric helps estimate how far the input is from being sorted.<br>
By considering both input size and disorder, the adaptive strategy can select a more appropriate algorithm instead of always relying on the same sorting method.<br>

| **Disorder** | **Strategy** |
| --- | --- |
| < 0.2 | Simple algorithm O(n²) |
| >= 0.2 and < 0.5 | Medium algorithm O(n√n) |
| >= 0.5 | Complex algorithm O(nlog(n)) |

#### Benchmark
The benchmark mode provides information about the sorting process, including the selected strategy and the number of operations performed.<br>
Operation counts are tracked individually for the available stack instructions.<br>
This makes it possible to compare the practical efficiency of different algorithms using the same input.<br>

### Contributions
#### Sajabran :
- Designed the overall project structure and file organization.
- Implemented argument parsing and input validation (parse_numbers, parse_args, parse_flags).
- Developed the bonus part, including the checker.
- Implemented the simple sorting strategy (selection sort).
- Implemented the stack operations (ra, rb, rr, rra, rrb, rrr).

#### Amhacham :
- Implemented the stack operations (sa, sb, ss, pa, pb).
- Implemented argument parsing and input validation (parse_split, check_duplicates).
- Developed the medium sorting strategy (chunk sort).
- Developed the complex sorting strategy (radix sort).

### Resources
#### Documentation and References
The following resources were used throughout the development of this project to understand the concepts, algorithms, and techniques involved.

**Learning Resources :**
- GeeksforGeeks — Used to study and understand sorting algorithms, their implementation, and their time complexities.
- YouTube tutorials — Used to understand stack operations, linked-list manipulation, and how the different Push_swap instructions work.
- Big-O Cheat Sheet — Used as a reference for understanding and comparing algorithmic time complexities.
- Additional online articles and documentation — Consulted to clarify concepts related to sorting algorithms, algorithm efficiency, and data structures.

#### AI Usage
AI tools were used as learning and development assistants throughout the project.
Their use included:
- Understanding sorting algorithms and comparing their complexity.
- Discussing implementation approaches for different sorting strategies.
- Understanding benchmark design and evaluating algorithm performance.

AI was used to support learning and problem-solving rather than replace the development process.<br>
The implementation, technical decisions, testing, and final validation were carried out by the contributors.
