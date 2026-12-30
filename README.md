# 🚀 Generalised Data Structures Library

<p align="center">
  <img src="https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge&logo=cplusplus" />
  <img src="https://img.shields.io/badge/Domain-DSA-orange?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Programming-Templates-green?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Status-Active-brightgreen?style=for-the-badge" />
</p>

<p align="center">
  A generic, template-based Data Structures Library implemented in C++.
</p>

---

## 📖 Table of Contents

- [About the Project](#-about-the-project)
- [Features](#-features)
- [Data Structures Implemented](#-data-structures-implemented)
- [Technologies Used](#-technologies-used)
- [Project Structure](#-project-structure)
- [Installation](#-installation)
- [How to Run](#-how-to-run)
- [Example Output](#-example-output)
- [Time Complexity](#-time-complexity)
- [Learning Outcomes](#-learning-outcomes)
- [Future Enhancements](#-future-enhancements)
- [Contributing](#-contributing)
- [Author](#-author)

---

## 📌 About the Project

The Generalised Data Structures Library is a collection of fundamental
data structures implemented using C++ templates, pointers, dynamic
memory allocation and object-oriented programming.

The main objective of this project is to understand the internal
working of data structures without directly using the C++ Standard
Template Library (STL) containers.

The library supports reusable implementations for different data types
through generic programming.

---

## ✨ Features

- Generic programming using C++ templates
- Object-Oriented Programming (OOP)
- Dynamic memory allocation
- Pointer-based implementation
- Node-based data structures
- Insertion at different positions
- Deletion at different positions
- Data structure traversal
- Node counting
- Position validation in list operations
- Reusable class-based implementation

---

## 📚 Data Structures Implemented

| Data Structure | Class Name | Status |
|---|---|---|
| Singly Linear Linked List | `SinglyLLL` | ✅ Completed |
| Singly Circular Linked List | `SinglyCLL` | ✅ Completed |
| Doubly Linear Linked List | `DoublyLLL` | ✅ Completed |
| Doubly Circular Linked List | `DoublyCLL` | ✅ Completed |
| Stack | `Stack` | ✅ Completed |
| Queue | `Queue` | ✅ Completed |

---

## 🔗 1. Singly Linear Linked List

A singly linear linked list consists of nodes where each node stores
data and a pointer to the next node.

### Representation

```text
First
  |
  v
[10] -> [20] -> [30] -> NULL
```

### Supported Operations

- `InsertFirst()`
- `InsertLast()`
- `InsertAtPos()`
- `DeleteFirst()`
- `DeleteLast()`
- `DeleteAtPos()`
- `Display()`
- `Count()`

### Class

```cpp
SinglyLLL<int> list;
```

---

## 🔄 2. Singly Circular Linked List

A circular linked list connects the last node back to the first node
instead of terminating with NULL.

### Representation

```text
First
  |
  v
[10] -> [20] -> [30]
  ^              |
  |______________|
```

### Supported Operations

- `InsertFirst()`
- `InsertLast()`
- `InsertAtPos()`
- `DeleteFirst()`
- `DeleteLast()`
- `DeleteAtPos()`
- `Display()`
- `Count()`

### Class

```cpp
SinglyCLL<int> list;
```

---

## ↔️ 3. Doubly Linear Linked List

A doubly linked list contains nodes with three components:

- Previous pointer
- Data
- Next pointer

It supports navigation in both forward and backward directions
through its node connections.

### Representation

```text
NULL <- [10] <=> [20] <=> [30] -> NULL
```

### Supported Operations

- `InsertFirst()`
- `InsertLast()`
- `InsertAtPos()`
- `DeleteFirst()`
- `DeleteLast()`
- `DeleteAtPos()`
- `Display()`
- `Count()`

### Class

```cpp
DoublyLLL<int> list;
```

---

## 🔁 4. Doubly Circular Linked List

A doubly circular linked list combines the properties of doubly
linked lists and circular linked lists.

The last node is connected to the first node, and the first node
is connected to the last node through its previous pointer.

### Representation

```text
  +------------------------+
  |                        |
 [10] <=> [20] <=> [30]
  |                        |
  +------------------------+
```

### Supported Operations

- `InsertFirst()`
- `InsertLast()`
- `InsertAtPos()`
- `DeleteFirst()`
- `DeleteLast()`
- `DeleteAtPos()`
- `Display()`
- `Count()`

### Class

```cpp
DoublyCLL<int> list;
```

---

## 📚 5. Stack

A Stack is a linear data structure that follows the
**LIFO (Last In, First Out)** principle.

### Representation

```text
     TOP
      |
      v
    [30]
    [20]
    [10]
```

### Supported Operations

| Operation | Description |
|---|---|
| `push()` | Inserts an element at the top |
| `pop()` | Removes and returns the top element |
| `Display()` | Displays stack elements |
| `Count()` | Returns the number of elements |

### Class

```cpp
Stack<int> st;
```

### Applications

- Function call management
- Expression evaluation
- Undo operations
- Parentheses matching
- Backtracking

---

## 📥 6. Queue

A Queue is a linear data structure that follows the
**FIFO (First In, First Out)** principle.

### Representation

```text
Dequeue                         Enqueue
   |                               |
   v                               v
 [10] -> [20] -> [30] -> NULL
```

### Supported Operations

| Operation | Description |
|---|---|
| `enqueue()` | Inserts an element at the rear |
| `dequeue()` | Removes and returns the front element |
| `Display()` | Displays queue elements |
| `Count()` | Returns the number of elements |

### Class

```cpp
Queue<int> q;
```

### Applications

- CPU scheduling
- Printer scheduling
- Breadth-first search
- Task scheduling
- Data buffering

---

## 🛠️ Technologies Used

<p align="left">
  <img src="https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" />
  <img src="https://img.shields.io/badge/VS%20Code-007ACC?style=for-the-badge&logo=visualstudiocode&logoColor=white" />
  <img src="https://img.shields.io/badge/Git-F05032?style=for-the-badge&logo=git&logoColor=white" />
  <img src="https://img.shields.io/badge/GitHub-181717?style=for-the-badge&logo=github&logoColor=white" />
</p>

### Programming Concepts

- C++ Templates
- Classes and Objects
- Constructors
- Pointers
- Structures
- Dynamic Memory Allocation
- Generic Programming
- Object-Oriented Programming
- Linked Data Structures

---

## 📂 Project Structure

```text
Generalised-Data-Structures-Library/
│
├── GeneralisedDataStructuresLibrary.cpp
│
└── README.md
```

---

## ⚙️ Installation

### Prerequisites

- C++ Compiler (G++)
- VS Code or any C++ IDE
- Git

### Step 1: Clone the Repository

```bash
git clone https://github.com/GAJANANGUND/Generalised-Data-Structures-Library.git
```

### Step 2: Open the Project

```bash
cd Generalised-Data-Structures-Library
```

### Step 3: Open in VS Code

```bash
code .
```

### Step 4: Compile the Program

```bash
g++ GeneralisedDataStructuresLibrary.cpp -o DS
```

### Step 5: Execute the Program

**Windows:**

```bash
.\DS.exe
```

**Linux / macOS:**

```bash
./DS
```

---

## 💻 How to Run

The library contains multiple generic classes.

You can create objects of the required data structure inside
the `main()` function.

### Example: Singly Linear Linked List

```cpp
int main()
{
    SinglyLLL<int> list;

    list.InsertFirst(10);
    list.InsertFirst(20);
    list.InsertLast(30);

    list.Display();

    cout << "Number of Nodes: "
         << list.Count() << endl;

    return 0;
}
```

### Example: Stack

```cpp
int main()
{
    Stack<int> st;

    st.push(10);
    st.push(20);
    st.push(30);

    st.Display();

    cout << "Popped Element: " << st.pop() << endl;

    return 0;
}
```

### Example: Queue

```cpp
int main()
{
    Queue<int> q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.Display();

    cout << "Dequeued Element: " << q.dequeue() << endl;

    return 0;
}
```

### Using Different Data Types

```cpp
SinglyLLL<int> intList;
SinglyLLL<float> floatList;
SinglyLLL<double> doubleList;
SinglyLLL<char> charList;
```

---

## 🖥️ Example Output

### Default Program Execution

```text
Object of SinglyLL gets created successfully

| 11 |->| 21 |->| 51 |->NULL
Number of nodes are : 3

| 11 |->| 21 |->| 51 |->| 101 |->| 111 |->| 121 |->NULL
Number of nodes are : 6

| 11 |->| 21 |->| 51 |->| 101 |->| 105 |->| 111 |->| 121 |->NULL
Number of nodes are : 7

| 11 |->| 21 |->| 51 |->| 101 |->| 111 |->| 121 |->NULL
Number of nodes are : 6

| 21 |->| 51 |->| 101 |->| 111 |->| 121 |->NULL
Number of nodes are : 5

| 21 |->| 51 |->| 101 |->| 111 |->NULL
Number of nodes are : 4
```

---

## ⏱️ Time Complexity

### Linked List Operations

| Operation | Singly Linear | Singly Circular | Doubly Linear | Doubly Circular |
|---|---|---|---|---|
| Insert First | O(1) | O(1) | O(1) | O(1) |
| Insert Last | O(n) | O(1) | O(n) | O(1) |
| Insert At Position | O(n) | O(n) | O(n) | O(n) |
| Delete First | O(1) | O(1) | O(1) | O(1) |
| Delete Last | O(n) | O(n) | O(n) | O(1) |
| Delete At Position | O(n) | O(n) | O(n) | O(n) |
| Display | O(n) | O(n) | O(n) | O(n) |
| Count | O(1) | O(1) | O(1) | O(1) |

### Stack and Queue Operations

| Data Structure | Operation | Time Complexity |
|---|---|---|
| Stack | Push | O(1) |
| Stack | Pop | O(1) |
| Stack | Display | O(n) |
| Stack | Count | O(1) |
| Queue | Enqueue | O(n) |
| Queue | Dequeue | O(1) |
| Queue | Display | O(n) |
| Queue | Count | O(1) |

### Space Complexity

All six data structures require O(n) space to store n nodes.

---

## 🎯 Learning Outcomes

Through this project, I gained practical knowledge of:

- Implementing data structures from scratch
- Generic programming using C++ templates
- Understanding memory allocation and deallocation
- Working with single and double pointers
- Managing circular and linear node connections
- Applying object-oriented programming concepts
- Understanding LIFO and FIFO principles
- Analyzing time and space complexity
- Building reusable programming components
- Improving logical thinking and problem-solving skills

---

## 🔮 Future Enhancements

- [ ] Binary Search Tree
- [ ] AVL Tree
- [ ] Heap Data Structure
- [ ] Priority Queue
- [ ] Graph Data Structure
- [ ] Hash Table
- [ ] Trie Data Structure
- [ ] Deque
- [ ] Searching and Sorting Algorithms
- [ ] Header file-based modular architecture
- [ ] Destructor and memory management improvements
- [ ] Exception handling
- [ ] Unit testing
- [ ] Menu-driven interface
- [ ] Improved documentation

---

## 🤝 Contributing

Contributions, suggestions and improvements are welcome.

### Steps to Contribute

1. Fork this repository.
2. Create a new branch.
3. Make your changes.
4. Commit your changes.
5. Push your branch.
6. Open a Pull Request.

---

## ⭐ Support

If you find this project useful, consider giving it a star.

---

## 👨‍💻 Author

### Gajanan Gund

**Aspiring Software Developer | C++ | Java | Python | DSA**

- 🎓 B.E. Mechanical Engineering Graduate
- 💻 Interested in Software Development
- 📚 Currently learning Data Structures and Algorithms
- 🚀 Passionate about Programming and Problem Solving

<p align="left">
  <a href="https://github.com/GAJANANGUND">
    <img src="https://img.shields.io/badge/GitHub-GAJANANGUND-181717?style=for-the-badge&logo=github" />
  </a>
</p>

---

<p align="center">
  Made with ❤️ and C++
</p>

<p align="center">
  ⭐ Thank you for visiting this repository! ⭐
</p>
