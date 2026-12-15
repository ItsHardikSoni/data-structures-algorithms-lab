<div align="center">

# 🧠 Data Structures & Algorithms Lab

### Small C programs. Big ideas.

Learn by exploring standalone examples of classic algorithms, data structures, and expression evaluation.

![Language](https://img.shields.io/badge/language-C-00599C?style=flat&logo=c&logoColor=white)
![License](https://img.shields.io/badge/license-MIT-2ea44f?style=flat)
![Subject](https://img.shields.io/badge/subject-DSA-7b61ff?style=flat)
![Beginner Friendly](https://img.shields.io/badge/level-beginner%20friendly-brightgreen?style=flat)
[![Contributions Welcome](https://img.shields.io/badge/contributions-welcome-brightgreen.svg)](CONTRIBUTING.md)
![GitHub Repo Size](https://img.shields.io/github/repo-size/ItsHardikSoni/data-structures-algorithms-lab)
![GitHub Last Commit](https://img.shields.io/github/last-commit/ItsHardikSoni/data-structures-algorithms-lab)
![Data Structures](https://img.shields.io/badge/Data%20Structures-Algorithms-blue?style=flat)
![Algorithms](https://img.shields.io/badge/Algorithms-Implementation-orange?style=flat)
![Status](https://img.shields.io/badge/Status-Active-success?style=flat)
![Learning](https://img.shields.io/badge/Purpose-Learning-blue?style=flat)
![PRs Welcome](https://img.shields.io/badge/PRs-Welcome-brightgreen?style=flat)

</div>

---

## ✨ What's inside?

- **Sorting and algorithms** — sorting, Fibonacci, factorial, and Tower of Hanoi
- **Data structures** — linked lists, stacks, and queues
- **Expressions** — infix conversion and postfix evaluation
- **Runnable examples** — every program is a separate `.c` file with sample output below

## 🚀 Quick start

You'll need GCC or Clang and a terminal.

1. Clone or download this repository.
2. Open a terminal in the project directory.
3. Compile one program and run it:

   ```sh
   gcc src/BubbleSort.c -o BubbleSort
   ./BubbleSort
   ```

To try another example, replace `src/BubbleSort.c` with a source file from `src/`. Each file has its own `main` function, so compile **one source file at a time**.

## 📚 Programs & sample output

The examples show representative inputs and outputs. Values entered by the user appear after the program's prompts; interactive menus and prompt formatting may vary slightly by terminal.

### Sorting and basic algorithms

<details open>
<summary><strong>Bubble sort</strong> · <code>src/BubbleSort.c</code></summary>

```text
Enter number of element:5
Enter element:
64 34 25 12 22
Sorted Element:
12 22 25 34 64
```

</details>

<details>
<summary><strong>Selection sort</strong> · <code>src/SelectionSort.c</code></summary>

```text
ENter number of element: 5
Enter element:
64 25 12 22 11
Sorted element:
11222564
```

> The program prints sorted values without separators.

</details>

<details>
<summary><strong>Fibonacci sequence</strong> · <code>src/Fibonacci.c</code></summary>

```text
Enter number of terms:7
fibonacci series:
0    1    1    2    3    5    8
```

</details>

<details>
<summary><strong>Recursive factorial</strong> · <code>src/factorial.c</code></summary>

```text
Enter the value of n:5
fact=120
```

</details>

<details>
<summary><strong>Tower of Hanoi</strong> · <code>src/TowerOfHanoi.c</code></summary>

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

</details>

<details>
<summary><strong>Largest and smallest array values</strong> · <code>src/largest-Smallest.c</code></summary>

```text
Enter size of an array: 5
Enter array element:
10 3 25 8 2
Largest Element = 25
Smallest Element = 2
```

</details>

<details>
<summary><strong>Swap values using pointers</strong> · <code>src/swapUsingTwoPointer.c</code></summary>

```text
Enter two numbers: 10 20
Before swap: 10 20
After swap: 20 10
```

</details>

### Linked lists, stacks, and queues

<details>
<summary><strong>Create and display a linked list</strong> · <code>src/LinkedList.c</code></summary>

```text
Enter number of Nodes:3
Enter the data: 10
Enter the data: 20
Enter the data: 30
10 ->20 ->30 ->NULL
```

</details>

<details>
<summary><strong>Insert at the beginning of a linked list</strong> · <code>src/InsertBeginningLinkedList.c</code></summary>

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

</details>

<details>
<summary><strong>Insert at the end of a linked list</strong> · <code>src/insertionEndLinkedList.c</code></summary>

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

</details>

<details>
<summary><strong>Insert at a position in a linked list</strong> · <code>src/InsertPositionLinkedList.c</code></summary>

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

</details>

<details>
<summary><strong>Create and display a doubly linked list</strong> · <code>src/doublyLinkedList.C</code></summary>

This program reads the number of nodes and their values, appends each node to the list, then displays the values in forward order. Adjacent values are separated by `<->`.

Compile the uppercase `.C` source as C with `-x c`:

```sh
gcc -x c src/doublyLinkedList.C -o doublyLinkedList
./doublyLinkedList
```

```text
Enter number of nodes: 3
Enter data: 10
Enter data: 20
Enter data: 30

Doubly Linked List: 10 <-> 20 <-> 30 <-> NULL
```

</details>

<details>
<summary><strong>Stack: push, pop, and display</strong> · <code>src/stackPushPop.c</code></summary>

For example, push `10` and `20`, display the stack, pop once, then exit:

```text
10 Pushed into stack
20 Pushed into stack
Stack element:
20
10
20 Popped from stack
```

</details>

<details>
<summary><strong>Linear queue operations</strong> · <code>src/Queue.c</code></summary>

For example, enqueue `10` and `20`, display, dequeue, and display again:

```text
10 20
Deleted: 10
20
```

</details>

<details>
<summary><strong>Circular queue operations</strong> · <code>src/circularQueue.c</code></summary>

For example, enqueue `42` and display:

```text
queue elements42
```

</details>

### Expression conversion and evaluation

<details>
<summary><strong>Infix to postfix</strong> · <code>src/infixToPostfix.c</code></summary>

```text
Enter infix expression:A+B*C
Potfix Expressio = ABC*+
```

</details>

<details>
<summary><strong>Infix to prefix</strong> · <code>src/infixToPrefix.c</code></summary>

```text
enter infix exp:A+B*C
Prefix Expression=+A*BC
```

</details>

<details>
<summary><strong>Evaluate a postfix expression</strong> · <code>src/evaluationOfPostfix.c</code></summary>

```text
Enter a valid postfix Expression:23+
Result=5
```

</details>

> **Learning note:** These programs are educational examples and generally expect valid, bounded input. Review each program's assumptions before adapting it for other uses.

## 🤝 Contributing

Contributions and corrections are welcome! See [CONTRIBUTING.md](CONTRIBUTING.md) for the suggested workflow and review expectations.

## 💬 Code of conduct

Help keep this project welcoming and respectful. See [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md).

## 🔐 srcurity

To report a srcurity concern privately, follow the instructions in [srcURITY.md](srcURITY.md).

## 📄 License

This project is distributed under the MIT License. See [LICENSE](LICENSE) for details.

---

<div align="center">
Made for learning, practicing, and sharing 🧩
</div>
