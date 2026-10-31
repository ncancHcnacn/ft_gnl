*This project has been created as part of the 42 curriculum by ncanchel.*

# get_next_line

## Description

`get_next_line` is a C function that reads a file, one line at a time, from a file descriptor.

```c
char *get_next_line(int fd);
```

Each call returns the next line read from `fd`, including the terminating `\n` when there is one. When there is nothing left to read, or if an error occurs, the function returns `NULL`.

The function works with any readable file descriptor (regular files, standard input, etc.) and reads the data in chunks whose size is defined at compile time by the `BUFFER_SIZE` macro. Whatever has been read past the end of the returned line is kept between calls (using a static variable), so that the next call resumes exactly where the previous one stopped.

The goal of the project is to learn about:

- file descriptors and the `read` system call
- static variables and how to keep state between function calls
- dynamic memory allocation and avoiding memory leaks
- working with an arbitrary buffer size

## Instructions

### Files

- `get_next_line.c`: the main function
- `get_next_line_utils.c`: helper functions
- `get_next_line.h`: prototypes and includes

### Compilation

The function must be compiled with the `BUFFER_SIZE` macro, together with your own `main` for testing:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

If `BUFFER_SIZE` is not given at compile time, a default value is defined in the header.

### Usage

```c
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("file.txt", O_RDONLY);
	if (fd < 0)
		return (1);
	line = get_next_line(fd);
	while (line)
	{
		printf("%s", line);
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}
```

Then run:

```bash
./gnl
```

The returned line is allocated with `malloc`: the caller is responsible for freeing it.

## Resources

- `man 1 open`, `man 3 open`: opening a file and obtaining a file descriptor
- `man 1 read`, `man 3 read`: reading from a file descriptor

### Use of AI

AI (Claude) was used only to generate the structure and the text of this README. It was not used to write the code of the project. The content of this file was reviewed and validated by the author.
