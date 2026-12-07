# 🌐 Browser History Management System

A beginner-friendly, console-based application built in **C** that simulates real-world web browser navigation (`Back`, `Forward`, `Visit`) and tab recovery (`Reopen Closed Tab`) using **Doubly Linked Lists** and **Stacks**.

---

## 📋 Student & Project Details

* **Serial No.:** 7
* **Student Name:** Deepak
* **Roll No.:** 25EACCS083
* **Language:** C (Console-Based)
* **Data Structures Used:** Doubly Linked List & Stack

---

## 🎯 Project Overview

Modern web browsers allow users to move seamlessly backward and forward across visited web pages and restore recently closed tabs (`Ctrl + Shift + T`). This project models that exact behavior in a lightweight C console application:

1. **Browsing History (Doubly Linked List):** Every visited URL is stored as a node with `prev` and `next` pointers. A `current` pointer tracks the active webpage, making **Back** and **Forward** navigation an $O(1)$ operation.
2. **Recently Closed Tabs / Undo (Stack):** When a page is closed/deleted, its URL is pushed onto a **Stack**. Selecting **Reopen** pops the most recently closed URL (LIFO order) and restores it to the browsing session.

---

## 🧠 Data Structures Architecture

### 1. Doubly Linked List (`struct Node`)
Used to store the active browsing session so you can traverse in both directions:

```text
[ google.com ] <===> [ github.com ] <===> [ youtube.com ]
                           ▲
                       [Current]
```

* `prev` points to the previously visited website.
* `next` points to the next website in the session.

### 2. Stack (`struct Stack`)
Used to store deleted/closed webpages in **Last-In, First-Out (LIFO)** order:

```text
   ┌─────────────────┐
   │  instagram.com  │  <-- Top (Most recently closed, restored first)
   ├─────────────────┤
   │   github.com    │
   └─────────────────┘
```

---

## ⚙️ Features & Time Complexity

| Menu Option | Action | Underlying Operation | Time Complexity |
| :--- | :--- | :--- | :---: |
| **1. Visit** | Opens a new URL | Inserts a new node after `current` in the Doubly Linked List | $O(1)$ |
| **2. Back** | Moves to the previous page | Moves `current = current->prev` | $O(1)$ |
| **3. Forward** | Moves to the next page | Moves `current = current->next` | $O(1)$ |
| **4. Delete** | Closes the current page | Pushes URL to `Stack` and unlinks node from Doubly Linked List | $O(1)$ |
| **5. Reopen** | Restores last closed page | Pops top URL from `Stack` and visits it again | $O(1)$ |
| **6. History** | Displays all visited pages | Traverses the Doubly Linked List from `head` to `NULL` | $O(n)$ |
| **7. Exit** | Exits the application | Terminates the program loop | $O(1)$ |

---

## 📁 Project Structure

```text
DSA PRESENTATION PROJECT/
├── project.c      # Complete C source code (Doubly Linked List + Stack)
└── README.md      # Project documentation
```

---

## 🚀 How to Compile and Run

Make sure you have a C compiler (`gcc`, `clang`, Code::Blocks, or Dev-C++) installed.

1. **Open your terminal** inside the project directory.
2. **Compile the C source file:**
   ```bash
   gcc project.c -o project
   ```
3. **Run the executable:**
   * **macOS / Linux:**
     ```bash
     ./project
     ```
   * **Windows (CMD / PowerShell):**
     ```cmd
     project.exe
     ```

---

## 🖥️ Sample Console Output

```text
S.No: 7 | Deepak (25EACCS083) | Browser History System

1.Visit  2.Back  3.Forward  4.Delete  5.Reopen(Stack)  6.History  7.Exit
Choice: 1
URL: google.com
Opened: google.com

1.Visit  2.Back  3.Forward  4.Delete  5.Reopen(Stack)  6.History  7.Exit
Choice: 1
URL: github.com
Opened: github.com

1.Visit  2.Back  3.Forward  4.Delete  5.Reopen(Stack)  6.History  7.Exit
Choice: 2
Back -> google.com

1.Visit  2.Back  3.Forward  4.Delete  5.Reopen(Stack)  6.History  7.Exit
Choice: 6

--- History ---
google.com <-- [Current]
github.com

1.Visit  2.Back  3.Forward  4.Delete  5.Reopen(Stack)  6.History  7.Exit
Choice: 4
Closed: google.com

1.Visit  2.Back  3.Forward  4.Delete  5.Reopen(Stack)  6.History  7.Exit
Choice: 5
Restoring -> Opened: google.com
```

---

## 🎤 Viva & Presentation Key Points

* **Why Doubly Linked List over an Array?** Arrays have a fixed size and require $O(n)$ element shifting when deleting a page in the middle. A Doubly Linked List grows dynamically and supports $O(1)$ deletion and two-way traversal.
* **Why Doubly Linked List over a Singly Linked List?** A Singly Linked List only stores a `next` pointer, making backward navigation (`Back` button) $O(n)$. A `prev` pointer makes `Back` instant ($O(1)$).
* **Why Stack for Reopening Closed Pages?** Browsers restore closed tabs in **Last-In, First-Out (LIFO)** order—the most recently closed tab is always reopened first.