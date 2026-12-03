# Welcome to My Square
***

## Task
/* What is the problem? And where is the challenge? */
The goal of this project is to build a command-line C program (`ex00/my_square.c`) 
that renders an ASCII rectangle/square of width `x` and height `y` using `o` for corners, 
`-` for horizontal edges, `|` for vertical edges, and spaces for the interior. 
The main challenge is accurately handling boundary conditions—such as single-row (`5 1`), 
single-column (`1 5`), single-character (`1 1`), zero/negative dimensions, 
and missing command-line arguments—without triggering segmentation faults or non-zero exit codes.


## Description
/*  How have you solved the problem? */
The problem is solved by parsing two integer arguments (`x` and `y`) 
from `argv` using `atoi` after verifying that at least two arguments 
are provided (`argc >= 3`). A nested `for` loop iterates 
across `y` rows and `x` columns, evaluating each coordinate's position:

```
- **Corners** (`row == 0` or `row == y - 1`, and `col == 0` or `col == x - 1`) print `o`.
- **Top and bottom borders** (`row == 0` or `row == y - 1`) print `-`.
- **Left and right borders** (`col == 0` or `col == x - 1`) print `|`.
- **Interior cells** print a space (`' '`).

```
If fewer than two arguments are passed or either dimension is `<= 0`, the program outputs 
nothing and exits cleanly with status `0`.


## Installation
/*  How to install your project? npm install? make? make re? */
Compile the C source file inside the `ex00` directory using `gcc`:

```bash
gcc -Wall -Wextra -Werror ex00/my_square.c -o my_square
```

## Usage
/*  How does it work? */
Run the compiled executable with two positive integer 
arguments representing the width (x) and height (y):

```
./my_square 5 3
```

### The Core Team

Tessoh Tchinda Raustand (raustand_t)
<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
