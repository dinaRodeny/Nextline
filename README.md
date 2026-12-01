# Get Next Line

42 Get Next Line implementation using a static stash, without linked lists.

## Build

```bash
cc -Wall -Wextra -Werror -DBUFFER_SIZE=42 main.c get_next_line.c get_next_line_utils.c -o gnl
./gnl test.txt
```
