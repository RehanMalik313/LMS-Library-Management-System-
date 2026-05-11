# 📚 Library Management System (LMS)

A simple console-based **Library Management System** built in C++ that allows users to add books, borrow books, and view the library's collection — all powered by a stack data structure.

---

## 🚀 Features

- **Add Books** — Add new books to the library with title and author details
- **Borrow Books** — Browse available books and borrow one by selecting its number
- **Display Library** — View all books currently available in the library
- **Stack-Based Storage** — Books are managed using C++ STL `stack` for efficient last-in, first-out operations

---

## 🛠️ Tech Stack

| Component | Details |
|-----------|---------|
| Language | C++ (C++11 or later) |
| Data Structure | STL `stack` |
| Build | Any standard C++ compiler (g++, MSVC, Clang) |

---

## 📂 Project Structure

```
LMS/
├── LMS.cpp          # Main source file
├── README.md        # Project documentation
├── .gitignore       # Files to exclude from version control
└── LICENSE          # MIT License
```

---

## ⚙️ Getting Started

### Prerequisites

- A C++ compiler: [GCC/G++](https://gcc.gnu.org/), [MSVC](https://visualstudio.microsoft.com/), or [Clang](https://clang.llvm.org/)
- (Optional) An IDE like VS Code, Code::Blocks, or Dev-C++

### Compilation & Running

**Linux / macOS (Terminal):**
```bash
g++ -o LMS LMS.cpp
./LMS
```

**Windows (Command Prompt):**
```cmd
g++ -o LMS.exe LMS.cpp
LMS.exe
```

---

## 🖥️ Usage

When you run the program, you'll see a menu:

```
Library Management System Menu:
1. Add Book
2. Borrow Book
3. Display Library
4. Exit
Enter your choice:
```

- Choose **1** to add a new book by entering its title and author
- Choose **2** to see all books and borrow one by number
- Choose **3** to display all books currently in the library
- Choose **4** to exit the program

---

## 📖 Pre-loaded Books

The library starts with four books:

| # | Title | Author |
|---|-------|--------|
| 1 | The C++ Programming Language | Bjarne Stroustrup |
| 2 | Data Structures and Algorithms | Adam Drozdek |
| 3 | Design Patterns | Erich Gamma et al. |
| 4 | Clean Code | Robert C. Martin |

---

## 💡 How It Works

Books are stored in a C++ STL `stack`. When a user borrows a book, the system:
1. Displays all books using a temporary stack
2. Pops books off into a temp stack to reach the selected book
3. Removes the selected book and restores the rest

This demonstrates core concepts of stack manipulation and OOP in C++.

---

## 🤝 Contributing

Contributions are welcome! Here's how:

1. Fork the repository
2. Create a new branch: `git checkout -b feature/your-feature-name`
3. Commit your changes: `git commit -m "Add your feature"`
4. Push to the branch: `git push origin feature/your-feature-name`
5. Open a Pull Request

---

## 📄 License

This project is licensed under the [MIT License](LICENSE).

---

## 👤 Author

Made with ❤️ — feel free to connect and contribute!
