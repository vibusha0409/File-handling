# C File Handling – Level 2: Advanced File Opening Modes

## 1. `r+` – Read and Write Mode

### Definition
- Opens an existing file for both reading and writing.
- The file must already exist.
- Does not erase the existing content.
- The initial file position is at the beginning.
- Writing overwrites existing characters.
- Does not create a new file if it doesn't exist.

### Example 1: Writing into an existing file

**Initial content of data.txt:**
```text
COMPUTER
```

**Program:**
```c
#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("data.txt", "r+");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fprintf(fp, "HELLO");

    fclose(fp);

    return 0;
}
```

**Final content of data.txt:**
```text
HELLOTER
```

**Explanation:**
- `r+` opens the file without deleting its content.
- The file pointer initially starts at position 0.
- `fprintf()` overwrites the first five characters.
- The remaining characters are preserved.

### Example 2: Reading and writing in the same file

**Initial content of data.txt:**
```text
PROGRAMMING
```

**Program:**
```c
#include <stdio.h>

int main()
{
    FILE *fp;
    char str[50];

    fp = fopen("data.txt", "r+");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fgets(str, sizeof(str), fp);
    printf("Original content: %s", str);

    rewind(fp);

    fprintf(fp, "COMPUTER");

    fclose(fp);

    return 0;
}
```

**Output:**
```text
Original content: PROGRAMMING
```

**Final content of data.txt:**
```text
COMPUTERING
```

**Explanation:**
- `fgets()` reads the existing content.
- `rewind()` moves the file position back to the beginning.
- `fprintf()` overwrites the first eight characters.
- The remaining characters are preserved.

---

## 2. `w+` – Write and Read Mode

### Definition
- Opens a file for both writing and reading.
- Erases all existing content when the file is opened.
- Creates a new file if it doesn't exist.
- The initial file position is at the beginning.
- Supports both reading and writing.

### Example 1: Writing into a file

**Initial content of data.txt:**
```text
PROGRAMMING
```

**Program:**
```c
#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("data.txt", "w+");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fprintf(fp, "HELLO");

    fclose(fp);

    return 0;
}
```

**Final content of data.txt:**
```text
HELLO
```

**Explanation:**
- `w+` immediately erases the previous content.
- `fprintf()` writes HELLO into the empty file.
- The old content cannot be recovered through this operation.

### Example 2: Writing and then reading

**Program:**
```c
#include <stdio.h>

int main()
{
    FILE *fp;
    char str[50];

    fp = fopen("data.txt", "w+");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fprintf(fp, "Hello World");

    rewind(fp);

    fgets(str, sizeof(str), fp);

    printf("File content: %s", str);

    fclose(fp);

    return 0;
}
```

**Output:**
```text
File content: Hello World
```

**Explanation:**
- `w+` creates an empty file or clears an existing one.
- `fprintf()` writes Hello World.
- `rewind()` moves the file position to the beginning.
- `fgets()` reads the content.
- The content is displayed on the screen.

---

## 3. `a+` – Append and Read Mode

### Definition
- Opens a file for both reading and appending.
- Preserves existing content.
- Creates a new file if it doesn't exist.
- Writing always happens at the end of the file.
- Reading can be performed from the file.
- Initially, the file position is at the end.

### Example 1: Appending content

**Initial content of data.txt:**
```text
HELLO
```

**Program:**
```c
#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("data.txt", "a+");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fprintf(fp, " WORLD");

    fclose(fp);

    return 0;
}
```

**Final content of data.txt:**
```text
HELLO WORLD
```

**Explanation:**
- `a+` preserves the old content.
- `fprintf()` appends the new content at the end.
- Existing characters are not overwritten.

### Example 2: Reading and appending

**Initial content of data.txt:**
```text
C PROGRAMMING
```

**Program:**
```c
#include <stdio.h>

int main()
{
    FILE *fp;
    char str[50];

    fp = fopen("data.txt", "a+");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    rewind(fp);

    fgets(str, sizeof(str), fp);

    printf("Original content: %s", str);

    fprintf(fp, "\nFILE HANDLING");

    fclose(fp);

    return 0;
}
```

**Output:**
```text
Original content: C PROGRAMMING
```

**Final content of data.txt:**
```text
C PROGRAMMING
FILE HANDLING
```

**Explanation:**
- `rewind()` moves the file position to the beginning for reading.
- `fgets()` reads the existing content.
- `fprintf()` appends new content at the end, regardless of the current file position.
- The original content remains unchanged.

---

## 4. Comparison of All Three Modes

| Feature | r+ | w+ | a+ |
|---|---|---|---|
| Reading | Yes | Yes | Yes |
| Writing | Yes | Yes | Yes |
| Erases old content | No | Yes | No |
| Creates file if missing | No | Yes | Yes |
| Initial position | Beginning | Beginning | End |
| Writing location | Current position | Current position | Always at end |

## 5. Important Points to Remember

1. `r+` requires an existing file.
2. `w+` clears the existing content immediately.
3. `a+` always appends new content at the end.
4. `rewind(fp)` moves the file position to the beginning.
5. `fclose(fp)` closes the file.
6. Always check whether `fopen()` returned `NULL` before using the file pointer.
7. When switching between reading and writing on an update stream (`r+`, `w+`, `a+`), follow the C stream-positioning and synchronization rules. Use `fseek()` or `rewind()` when appropriate.

**Conclusion:**

- `r+` = Read + Write without deleting old content.
- `w+` = Read + Write after clearing old content.
- `a+` = Read + Append without deleting old content.
