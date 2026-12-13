# Data Structures and Algorithms Lab

A collection of small, standalone C programs demonstrating common data structures, algorithms, and expression conversions. These examples are intended for learning and practice.

## Requirements

- A C compiler such as GCC or Clang
- A terminal

Compile and run any program from the repository directory:

```sh
gcc BubbleSort.c -o BubbleSort
./BubbleSort
```

Replace `BubbleSort.c` with the source file you want to run. Each program has its own `main` function, so compile one source file at a time.

## Programs and sample output

The examples below show representative inputs and outputs. Text entered by the user is shown after the program's prompt. Interactive menus and prompts may vary slightly by terminal.

### Sorting and basic algorithms

#### `BubbleSort.c` — Bubble sort

```text
Enter number of element:5
Enter element:
64 34 25 12 22
Sorted Element:
12 22 25 34 64
```

#### `SelectionSort.c` — Selection sort

```text
ENter number of element: 5
Enter element:
64 25 12 22 11
Sorted element:
11222564
```

This program prints the sorted values without separators.

#### `Fibonacci.c` — Fibonacci sequence

```text
Enter number of terms:7
fibonacci series:
0    1    1    2    3    5    8
```

#### `factorial.c` — Recursive factorial

```text
Enter the value of n:5
fact=120
```

#### `TowerOfHanoi.c` — Tower of Hanoi

```text
Enter number of disks:3
move disk 1 from A to C
move disk 2 from A to B
move disk 1 from C to B
move disk 3 from A to C
move disk 1 from B to A
move disk 2 from B to C
move disk 1 from A to C
```

#### `largest-Smallest.c` — Largest and smallest array values

```text
Enter size of an array: 5
Enter array element:
10 3 25 8 2
Largest Element = 25
Smallest Element = 2
```

#### `swapUsingTwoPointer.c` — Swap values using pointers

```text
Enter two numbers: 10 20
Before swap: 10 20
After swap: 20 10
```

### Linked lists, stacks, and queues

#### `LinkedList.c` — Create and display a linked list

```text
Enter number of Nodes:3
Enter the data: 10
Enter the data: 20
Enter the data: 30
10 ->20 ->30 ->NULL
```

#### `InsertBeginningLinkedList.c` — Insert at the beginning of a linked list

```text
Enter number of Nodes:3
Enter the data: 10
Enter the data: 20
Enter the data: 30
Before inserted
10 ->20 ->30 ->NULL
Enter insert data into starting: 5
After inserted
5 ->10 ->20 ->30 ->NULL
```

#### `insertionEndLinkedList.c` — Insert at the end of a linked list

```text
Enter number of Nodes:3
Enter the data: 10
Enter the data: 20
Enter the data: 30
Before inserted
10 ->20 ->30 ->NULL
Enter insert data into end: 40
After inserted
10 ->20 ->30 ->40 ->NULL
```

#### `InsertPositionLinkedList.c` — Insert at a position in a linked list

Positions are counted starting at 1.

```text
Enter number of Nodes:3
Enter the data: 10
Enter the data: 20
Enter the data: 30
Before inserted
10 ->20 ->30 ->NULL
Enter insert data to insert: 15
Enter the position to be inserted: 2
After inserted
10 ->15 ->20 ->30 ->NULL
```

#### `stackPushPop.c` — Stack push, pop, and display

For example, choose push twice, display, pop, then exit:

```text
10 Pushed into stack
20 Pushed into stack
Stack element:
20
10
20 Popped from stack
```

#### `Queue.c` — Linear queue operations

For example, enqueue `10` and `20`, display, dequeue, and display again:

```text
10 20
Deleted: 10
20
```

#### `circularQueue.c` — Circular queue operations

For example, enqueue `42` and display:

```text
queue elements42
```

### Expression conversion and evaluation

#### `infixToPostfix.c` — Infix to postfix conversion

```text
Enter infix expression:A+B*C
Potfix Expressio = ABC*+
```

#### `infixToPrefix.c` — Infix to prefix conversion

```text
enter infix exp:A+B*C
Prefix Expression=+A*BC
```

#### `evaluationOfPostfix.c` — Evaluate a postfix expression

```text
Enter a valid postfix Expression:23+
Result=5
```

## Contributing

Contributions and corrections are welcome. See [CONTRIBUTING.md](CONTRIBUTING.md) for the suggested workflow and review expectations.

## Code of conduct

Please help keep the project welcoming and respectful. See [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md).

## Security

To report a security concern privately, follow the instructions in [SECURITY.md](SECURITY.md).

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE) for details.
