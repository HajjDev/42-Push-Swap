*This project has been created as part of the 42 curriculum by cel-hajj.*

# Push_swap

## Description
Push_swap is a sorting algorithm project that challenges you to sort a stack of integers using a limited set of instructions and a second auxiliary stack. The goal is not just to sort, but to do so with the lowest possible number of operations.

This implementation uses the "Turk Algorithm" (a greedy sorting strategy). It computes the movement cost for every element, selects the cheapest possible move, and optimizes operations by using simultaneous rotations (rr and rrr) whenever possible.

## Compilation
The project uses a Makefile for compilation.

To compile the main program:
make

This will generate the executable: push_swap

To compile the bonus checker:
make bonus

This will generate the executable: checker

## Usage
Run the sorting program with a list of integers:
./push_swap 2 1 3 6 5 8

To count the number of instructions produced:
./push_swap 2 1 3 6 5 8 | wc -l

## Checker (Bonus)
You can verify that the output correctly sorts the list by piping it into the checker:
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG

You can also run the checker manually and enter instructions yourself (press Ctrl+D to finish):
./checker 3 2 1
sa
rra
(Ctrl+D)
OK

## Cleaning
To remove all object files and executables:
make fclean

## Resources

### Documentation
- Push_swap subject PDF (official project requirements)
- Big-O notation resources for algorithmic complexity
