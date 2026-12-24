*This project has been created as part of the 42 curriculum by hjarmim, abaghlal.*

# Push_swap

## Description

**Push_swap** is a 42 School algorithm project focused on sorting a stack of integers using a limited set of operations and two stacks: Stack A and Stack B.

The main objective is to sort integers in ascending order in Stack A while minimizing the total number of operations.

The project implements three different sorting strategies:

- **Simple:** Selection Sort-based strategy.
- **Medium:** Chunk-based sorting strategy.
- **Complex:** Binary Radix Sort.

The project also includes bonus features such as a Checker program, benchmark mode, and line-by-line input reading using a custom Get Next Line implementation.

---

# Mandatory Part

## Instructions

### Requirements

- GCC or another C compiler.
- GNU Make.
- Linux or macOS terminal.

### Compilation

Clone the repository:

```bash
git clone <repository_url>
cd push_swap
```

Compile the project:

```bash
make
```

This generates the `push_swap` executable.

### Execution

Run the program with a list of integers:

```bash
./push_swap 4 2 7 1 3
```

The program generates the instructions required to sort Stack A.

### Selecting a Sorting Strategy

**Simple:**

```bash
./push_swap 4 2 7 1 3 --simple
```

**Medium:**

```bash
./push_swap 4 2 7 1 3 --medium
```

**Complex:**

```bash
./push_swap 4 2 7 1 3 --complex
```

## Available Operations

Push_swap uses a limited set of operations to manipulate Stack A and Stack B.

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of Stack A |
| `sb` | Swap the first two elements of Stack B |
| `ss` | Execute `sa` and `sb` simultaneously |
| `pa` | Push the top element of Stack B to Stack A |
| `pb` | Push the top element of Stack A to Stack B |
| `ra` | Rotate Stack A upward |
| `rb` | Rotate Stack B upward |
| `rr` | Execute `ra` and `rb` simultaneously |
| `rra` | Reverse rotate Stack A |
| `rrb` | Reverse rotate Stack B |
| `rrr` | Execute `rra` and `rrb` simultaneously |

## Algorithms

### 1. Simple Algorithm — Selection Sort

The Simple strategy is based on Selection Sort.

It repeatedly finds the smallest element in Stack A and moves it to Stack B. Once Stack A is empty, all elements are pushed back to Stack A.

**Steps:**

1. Find the smallest element in Stack A.
2. Rotate Stack A until the smallest element reaches the top.
3. Push it to Stack B using `pb`.
4. Repeat until Stack A is empty.
5. Push all elements back to Stack A using `pa`.

**Advantages:**

- Simple implementation.
- Easy to understand and debug.
- Suitable for small input sizes.

**Disadvantages:**

- Requires many operations for large inputs.
- Not efficient for large datasets.

**Theoretical time complexity:** `O(n²)`.

### 2. Medium Algorithm — Chunk-Based Sorting

The Medium strategy uses a chunk-based approach to improve sorting performance.

First, every element receives an index representing its position in the sorted sequence. The algorithm then divides the indexes into smaller groups called chunks.

The chunk size is calculated using the square root of the stack size.

**Steps:**

1. Assign a sorted index to every element.
2. Calculate the chunk size using the square root of the stack size.
3. Push elements belonging to the current chunk from Stack A to Stack B.
4. Use rotations to organize elements in Stack B.
5. Find the element with the highest index in Stack B.
6. Rotate Stack B to bring that element to the top.
7. Push it back to Stack A using `pa`.
8. Repeat until Stack B is empty.

**Advantages:**

- More efficient than the Simple strategy for larger inputs.
- Organizes elements progressively.
- Uses indexes to simplify element selection.

**Disadvantages:**

- Requires additional index management.
- Performance depends on chunk size and input distribution.

**Time complexity:** Depends on the chunk strategy and rotation operations.

### 3. Complex Algorithm — Binary Radix Sort

The Complex strategy implements Binary Radix Sort using normalized indexes.

Instead of sorting the original integer values directly, the algorithm sorts their indexes. This allows it to handle positive and negative integers using non-negative indexes.

**Steps:**

1. Assign a sorted index to every element.
2. Find the maximum index.
3. Calculate the number of significant bits required to represent that index.
4. Start processing bits from the least significant bit (LSB).
5. For each element in Stack A:
   - If the current bit is `0`, push the element to Stack B using `pb`.
   - If the current bit is `1`, rotate Stack A using `ra`.
6. Push all elements from Stack B back to Stack A using `pa`.
7. Move to the next bit and repeat.
8. Continue until all significant bits have been processed.

After processing all bits, Stack A is sorted in ascending order.

**Advantages:**

- Efficient for large input sizes.
- Predictable operation count.
- Avoids complex comparisons during the sorting phase.
- Handles negative and positive values through indexing.

**Disadvantages:**

- Requires an initial indexing step.
- May perform unnecessary operations for small inputs.

**Theoretical time complexity:** `O(n log n)`.

---

# Bonus Part

The bonus part extends the mandatory functionality with additional features for instruction verification, input processing, and algorithm performance analysis.

## 1. Checker

The Checker program validates the instructions generated by Push_swap.

It reads operations from standard input and applies them to Stack A and Stack B.

After processing all instructions, it checks whether:

- Stack A is sorted in ascending order.
- Stack B is empty.

**Possible results:**

| Result | Description |
|---|---|
| `OK` | The stacks are correctly sorted |
| `KO` | The instructions do not produce a valid sorted stack |
| `Error` | Invalid input or instruction detected |

### Testing the Checker

Example:

```bash
./push_swap 4 2 7 1 3 | ./checker_linux 4 2 7 1 3
```

Expected output:

```text
OK
```

## 2. Get Next Line (GNL)

The project uses a custom implementation of **Get Next Line (GNL)** to read input line by line.

GNL allows the Checker to process instructions received through standard input.

Instead of reading all input at once, it retrieves one line at a time until the input is finished.

This makes it easier to process and validate instructions sequentially.

## 3. Benchmark Mode

The benchmark mode provides statistics about the sorting process and helps evaluate the performance of different algorithms.

Depending on the selected strategy, it displays information such as:

- Selected sorting strategy.
- Total number of operations.
- Number of operations for each operation type.
- Sorting performance statistics.

Benchmark mode helps compare the efficiency of the implemented sorting algorithms.

## 4. Algorithm Selection Flags

The project supports flags that allow users to choose a sorting strategy.

| Flag | Description |
|---|---|
| `--simple` | Selects the Simple algorithm |
| `--medium` | Selects the Medium algorithm |
| `--complex` | Selects the Complex algorithm |
| `--bench` | Enables benchmark mode, if supported independently |

These options make it possible to compare different sorting strategies and analyze their operation counts.

---

# Error Handling

The program validates input before starting the sorting process.

It handles errors such as:

- Non-numeric arguments.
- Integer overflow and underflow.
- Duplicate integers.
- Invalid algorithm flags.
- Incorrect input formats.
- Invalid instructions in Checker mode.

When an invalid input is detected, the program displays:

```text
Error
```

---

# Resources

The following resources were useful during development:

- [42 School](https://42.fr/)
- [Linux Manual — write](https://man7.org/linux/man-pages/man2/write.2.html)
- [C Reference](https://en.cppreference.com/w/c)
- [Get Next Line](https://github.com/42School/get_next_line)
- [Radix Sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Selection Sort](https://en.wikipedia.org/wiki/Selection_sort)
- [Big O Notation](https://en.wikipedia.org/wiki/Big_O_notation)

## AI Usage

AI tools, including ChatGPT, were used as learning and development assistants throughout the project.

They helped with:

- Understanding sorting algorithms and their time complexities.
- Learning about pointers, linked lists, and stack manipulation.
- Understanding Binary Radix Sort and chunk-based sorting.
- Understanding Get Next Line and input processing.
- Debugging and understanding programming errors.
- Preparing and improving project documentation.

The project was developed and tested by the authors, who used these tools to support their learning and understanding of the concepts.

---

# Conclusion

Push_swap is a project designed to strengthen algorithmic thinking, problem-solving skills, and understanding of data structures.

By implementing three different sorting strategies and additional bonus features, the project explores how algorithm selection, optimization, and input validation affect the performance and reliability of a program.

