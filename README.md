*This activity has been created as part of the 42 curriculum by <annaoui>.*

# Description

**get_next_line** is a project from the 42 curriculum. Its goal is to develop a function that reads and returns a line from a file descriptor, one call at a time.

The function must handle different file descriptors, including regular files and standard input (`stdin`), while managing memory and preserving unread data between successive calls.

# Instructions

### Compilation

Compile the source files using:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42
```

`BUFFER_SIZE` can be changed to control the number of bytes read during each call to `read()`.

### Execution

Include `get_next_line.h` in your project and call:

```c
char *line;

line = get_next_line(fd);
```

The function returns:
- A dynamically allocated string containing the next line, including `\n` if present.
- `NULL` when EOF is reached or an error occurs.

The caller is responsible for freeing the returned string.

# Algorithm

The algorithm relies on a persistent buffer to preserve unread characters between function calls.

1. **Read:** Read up to `BUFFER_SIZE` bytes from the file descriptor using `read()`.
2. **Accumulate:** Append the newly read data to the previously stored content.
3. **Search:** Check whether the accumulated content contains a newline character.
4. **Extract:** If a newline is found, allocate and return a string containing the next line.
5. **Preserve:** Keep the remaining characters in the persistent buffer for the next call.
6. **Repeat:** If no newline is found, continue reading until a newline or EOF is reached.

This approach avoids losing data between calls and allows the function to handle lines of arbitrary length, independently of `BUFFER_SIZE`.

# Resources

- [get_next_line explanation – YouTube](https://youtu.be/xgDSXNOHTIA?si=8uPeZGhlmKX4uWCO)
- [read() – Linux manual](https://man7.org/linux/man-pages/man2/read.2.html)
- [malloc() – Linux manual](https://man7.org/linux/man-pages/man3/malloc.3.html)
- [File descriptors – Linux manual](https://man7.org/linux/man-pages/man2/open.2.html)