# 🚀 Object-Oriented Stack Design Using C++ Templates

### A Generic, Menu-Driven Stack Application Using Object-Oriented Programming

## 📖 About the Project

**Object-Oriented Stack Design Using C++ Templates** is a menu-driven C++ application that demonstrates the implementation of the Stack data structure using **Class Templates and Object-Oriented Programming (OOP) concepts**.

The main objective of this project is to develop a single reusable Stack class that can handle multiple data types without creating separate classes for each type.

The application supports five different stack types:

- Integer Stack
- Character Stack
- Float Stack
- Double Stack
- String Stack

Each stack is maintained independently using its own object. Users can select a stack, perform operations, return to the main menu, and continue using previously created stacks.

The stack follows the **LIFO (Last In, First Out)** principle, where the element inserted last is removed first.

## 🏗️ System Architecture – Block Diagram

The following block diagram illustrates the overall architecture and working flow of the application.

```mermaid
flowchart TD
    A(["APPLICATION START"]) --> B["MAIN FUNCTION<br/>main.cpp"]
    B --> C["MAIN MENU"]

    C --> D{"Select Stack Type"}

    D --> E["Integer Stack<br/>Stack<int>"]
    D --> F["Character Stack<br/>Stack<char>"]
    D --> G["Float Stack<br/>Stack<float>"]
    D --> H["Double Stack<br/>Stack<double>"]
    D --> I["String Stack<br/>Stack<string>"]

    E --> J["Corresponding Stack Object"]
    F --> J
    G --> J
    H --> J
    I --> J

    J --> K["STACK MENU<br/>stack_menu()"]
    K --> L{"Select Operation"}

    L --> M["PUSH<br/>Insert Element"]
    L --> N["POP<br/>Remove Top Element"]
    L --> O["DISPLAY<br/>Show Stack Elements"]
    L --> P["MAIN MENU<br/>Return"]

    M --> Q["Template Stack Class<br/>stack.cpp"]
    N --> Q
    O --> Q

    Q --> R["Array and TOP Index<br/>Stack Storage and Management"]
    R --> K

    P --> C
    C --> S(["EXIT APPLICATION"])

    style A fill:#d5f5e3,stroke:#239b56,color:#145a32
    style S fill:#fadbd8,stroke:#cb4335,color:#78281f
    style C fill:#d6eaf8,stroke:#2874a6,color:#154360
    style J fill:#fcf3cf,stroke:#d4ac0d,color:#7d6608
    style K fill:#e8daef,stroke:#884ea0,color:#512e5f
    style Q fill:#d4efdf,stroke:#239b56,color:#145a32
```

## ⚙️ How the Application Works

The application is divided into two menu levels.

### 1. Main Menu – Stack Selection

When the application starts, the main menu displays five stack types and an exit option.

The user selects the required data type. Based on the selection, the corresponding Stack object is accessed.

For example:

| Menu Option | Stack Object | Data Type |
|---|---|---|
| 1 | `intstack` | Integer |
| 2 | `charstack` | Character |
| 3 | `floatstack` | Float |
| 4 | `doublestack` | Double |
| 5 | `stringstack` | String |
| 6 | Exit | — |

**Existing Stack Management:**

When a stack is selected for the first time, the application opens it.

When the same stack is selected again, the user can choose between:

- **Continue with Old Stack:** Retains the previously stored elements.
- **Create New Stack:** Resets the stack by initializing its top position to `-1`.

This allows each stack to maintain its own data independently.

### 2. Stack Menu – Operations

After selecting a stack, the application displays the stack operations menu.

| Option | Operation | Description |
|---|---|---|
| 1 | Push | Inserts a new element at the top of the stack. |
| 2 | Pop | Removes the topmost element from the stack. |
| 3 | Display | Displays all elements currently stored in the stack. |
| 4 | Main Menu | Returns to the main menu. |

### 3. Stack Implementation

The Stack class uses an array to store elements and a variable named `TOP` to track the current top position.

- Initially, `TOP = -1`, indicating an empty stack.
- During Push, `TOP` is incremented and the new element is inserted.
- During Pop, the top element is removed and `TOP` is decremented.
- During Display, elements are shown from the top position towards the bottom.

The application also checks boundary conditions:

- **Stack Overflow:** Occurs when an insertion is attempted after the stack reaches its maximum capacity.
- **Stack Underflow:** Occurs when a removal is attempted while the stack is empty.

The maximum stack capacity is defined as `MAX_SIZE = 5`.

## 🧠 Core Concepts Implemented

This project demonstrates the following C++ concepts through practical implementation.

| Concept | How It Is Used |
|---|---|
| Classes and Objects | A Stack class is used to create five independent stack objects. |
| Class Templates | A single generic Stack class supports multiple data types. |
| Encapsulation | Stack data members and their operations are grouped within the class. |
| Constructors | Initializes the stack when an object is created. |
| Arrays | Stores the stack elements. |
| References | Passes the original stack object to the menu function. |
| Function Templates | Implements a reusable menu function for different Stack types. |
| LIFO Principle | Controls the insertion and removal order of elements. |

## 📁 Project File Structure

```text
Object-Oriented-Stack-Design/
│
├── header.h
├── stack.cpp
├── main.cpp
│
└── README.md
```

### 📄 Understanding the Source Files

#### 1. `header.h` – Class Declaration and Common Definitions

This file acts as the common header for the application.

It contains:

- Required C++ header files.
- Stack capacity definition using `MAX_SIZE`.
- Terminal color definitions.
- Global stack status variable declarations using `extern`.
- Generic Stack class declaration using `template<class type>`.
- Stack data members: `arr[MAX_SIZE]` and `TOP`.
- Member function declarations: `push()`, `pop()`, `display()`, and `reset()`.
- Declaration of the generic `stack_menu()` function.

It also includes `stack.cpp` so that the template definitions are available wherever the header is included.

#### 2. `stack.cpp` – Stack Logic and Operations

This file contains the actual implementation of the generic Stack class.

**Constructor:**
- Initializes `TOP` to `-1` whenever a Stack object is created.

**Push Operation:**
- Checks whether the stack is full.
- Accepts an element from the user.
- Inserts the element at the next available position.
- Displays a success or error message.

**Pop Operation:**
- Checks whether the stack is empty.
- Removes the topmost element.
- Updates the `TOP` position.

**Display Operation:**
- Checks whether the stack contains elements.
- Displays elements starting from the top.

**Reset Operation:**
- Sets `TOP` back to `-1`.
- Makes the stack logically empty.

**Stack Menu:**
- Provides the submenu for Push, Pop, Display, and returning to the main menu.
- Calls the corresponding Stack class member function based on the user's selection.

#### 3. `main.cpp` – Application Control and Object Creation

This file contains the `main()` function and controls the complete application.

It performs the following tasks:

- Creates five independent Stack objects for different data types.
- Maintains separate status variables to track whether each stack has been opened.
- Displays the main menu.
- Handles stack selection through switch-case statements.
- Allows users to continue with an existing stack or create a new stack.
- Calls `stack_menu()` for the selected Stack object.
- Handles application exit and invalid menu selections.

## 💻 Technologies and Tools

| Category | Technology |
|---|---|
| Programming Language | C++ |
| Data Structure | Stack |
| Programming Approach | Object-Oriented Programming |
| Generic Programming | Class Templates |
| Storage | Array |
| Compiler | GCC / G++ |
| Development Environment | Linux / Ubuntu |

## ▶️ Compilation and Execution

**Step 1: Clone the repository**

```bash
git clone <your-repository-url>
```

**Step 2: Navigate to the project directory**

```bash
cd Object-Oriented-Stack-Design
```

**Step 3: Compile the application**

```bash
g++ main.cpp -o stack
```

**Step 4: Execute the application**

```bash
./stack
```

**Important:** Since `header.h` includes `stack.cpp`, compile only `main.cpp`. There is no need to compile `stack.cpp` separately.

## 🎯 What I Learned

By developing this project, I gained practical experience in:

- Designing a reusable class using C++ templates.
- Applying object-oriented programming concepts to data structures.
- Creating multiple objects from a single generic class.
- Managing independent stack instances.
- Implementing Push, Pop, Display, and Reset operations.
- Understanding constructors, references, and function templates.
- Handling stack overflow, underflow, and invalid user inputs.
- Building a menu-driven C++ application.

## 👩‍💻 Author

**Ramya Natakarani**

*Embedded Systems Trainee | C | C++ | Data Structures*

---

⭐ **Thank you for visiting this repository!**
