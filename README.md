---

# 📚 Libft – C Standard Library Reimplementation

A foundational project from **42 School** focused on rebuilding essential C standard library functions from scratch.
Libft is the first major step into low-level programming, memory management, and reusable code design.

---

## 🧠 Overview

**Libft** is a custom C library that recreates functions from standard headers like:

* `<string.h>`
* `<stdlib.h>`
* `<ctype.h>`
* `<unistd.h>`

It also introduces additional utilities and data structures such as **linked lists**.

### 🎯 Goals

* Understand how standard C functions work internally
* Master **pointers and memory management**
* Build a **reusable library** for future projects
* Learn **clean, modular, and maintainable code practices**

---

## 🧩 Core Concepts

### 1. 🧮 Low-Level Memory Management

* Manual allocation using `malloc`
* Safe deallocation with `free`
* Preventing memory leaks and overflows

---

### 2. 🔤 String Manipulation

Working with null-terminated strings:

* Measuring length
* Copying and concatenation
* Searching and parsing

---

### 3. 🧠 Pointer Mastery

* Pointer arithmetic
* Address manipulation
* Passing by reference

---

### 4. 🔄 Data Structures – Linked Lists

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

Used to:

* Store dynamic data
* Traverse sequential structures
* Apply functions to collections

---

### 5. ⚙️ Algorithm Implementation

* String parsing (`ft_split`)
* Conversion (`ft_atoi`, `ft_itoa`)
* Memory operations (`ft_memcpy`, `ft_memmove`)

---

## 📦 Function Categories

### 🔍 Character Functions

```c
ft_isalpha   ft_isdigit   ft_isalnum
ft_isascii   ft_isprint   ft_toupper   ft_tolower
```

✔ Validate and transform characters

---

### 🔤 String Functions

#### Basic Operations

```c
ft_strlen    ft_strncmp   ft_strlcpy   ft_strlcat
```

#### Searching

```c
ft_strchr    ft_strrchr   ft_strnstr
```

#### Advanced

```c
ft_strdup    ft_substr    ft_strjoin
ft_strtrim   ft_split     ft_strmapi   ft_striteri
```

---

### 🧠 Memory Functions

```c
ft_memset    ft_bzero
ft_memcpy    ft_memmove
ft_memchr    ft_memcmp
```

✔ Work directly on raw memory blocks

---

### 🔄 Conversion Functions

```c
ft_atoi      // string → int
ft_itoa      // int → string
```

---

### 🧵 Allocation

```c
ft_calloc    // allocate & zero memory
```

---

### 🖥️ Output (File Descriptors)

```c
ft_putchar_fd
ft_putstr_fd
ft_putendl_fd
ft_putnbr_fd
```

---

### 🔗 Linked List (Bonus)

```c
ft_lstnew        ft_lstadd_front
ft_lstadd_back   ft_lstsize
ft_lstlast       ft_lstdelone
ft_lstclear      ft_lstiter
ft_lstmap
```

---

## 🛠️ Build & Compilation

### Compile Library

```bash
make
```

### With Bonus

```bash
make bonus
```

### Clean

```bash
make clean
make fclean
make re
```

### Output

```
libft.a  → static library
```

---

## 🚀 Usage

### Include in Your Project

```c
#include "libft.h"
```

### Compile with Libft

```bash
gcc main.c libft.a -o program
```

---

## 💡 Example

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    char *str = ft_strjoin("Hello ", "World");
    printf("%s\n", str);

    int n = ft_atoi("42");
    printf("%d\n", n);

    free(str);
}
```

---

## 🧠 Memory Management Patterns

### ✅ Correct Usage

```c
char *s = ft_strdup("hello");
free(s);
```

### ⚠️ Common Mistake

```c
char **arr = ft_split("a b c", ' ');
// forgetting to free → MEMORY LEAK
```

---

## ⚠️ Common Pitfalls

### 1. Buffer Overflow

```c
// WRONG
char buf[5];
ft_strlcpy(buf, "hello", 5);

// RIGHT
char buf[6];
```

---

### 2. Memory Leaks

* Always free allocated memory
* Especially with `ft_split` and linked lists

---

### 3. Uninitialized Pointers

```c
char *ptr;        // ❌ undefined
ptr = ft_strdup("ok"); // ✅ correct
```

---

### 4. Wrong Function Choice

* Use `ft_memmove` instead of `ft_memcpy` when memory overlaps

---

## 🧪 Testing

### Manual Testing

```bash
gcc test.c libft.a -o test
./test
```

### Debugging

```bash
valgrind --leak-check=full ./test
```

---

## 🎓 Learning Outcomes

After completing Libft, you will understand:

### 🧠 Programming Fundamentals

* Pointers & memory
* Strings & arrays
* Function design

### ⚙️ System-Level Thinking

* How libc functions work internally
* Memory layout and allocation

### 🧩 Software Engineering

* Modular code design
* Reusable libraries
* Debugging techniques

---

## 🌍 Real-World Applications

Libft skills apply directly to:

* **System programming** (C/C++)
* **Embedded systems**
* **Performance-critical applications**
* **Operating systems & networking**
* Future 42 projects (e.g., `get_next_line`, `minishell`)

---

## 🏁 Key Takeaways

✔ Build your own standard library
✔ Master memory management
✔ Write clean, reusable C code
✔ Understand low-level programming deeply

---

## 📊 Summary

```
Total Functions:   60+
Mandatory:         45
Bonus:             9 (Linked Lists)
Language:          C
Output:            libft.a
```

---

## 🏆 Conclusion

**Libft** is the cornerstone of the **42 School** curriculum.

It transforms you from:

* someone who *uses* C
  ➡️ into someone who *understands* C internally

Everything you build afterward depends on this foundation.

---


* simplify this into a **short README (for GitHub recruiters)**
* or turn it into a **perfect oral defense explanation (for 42 evaluation)**
