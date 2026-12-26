# Contributing Guidelines

Thank you for your interest in contributing to the Reusable Linked List Library.

## How to Contribute

1. Fork the repository.
2. Clone your fork.
3. Create a new branch.
4. Make your changes.
5. Compile and test your code.
6. Commit your changes.
7. Submit a Pull Request.

## Coding Standards

- Follow standard C programming practices.
- Use meaningful variable and function names.
- Add comments where necessary.
- Avoid memory leaks.
- Check pointers before accessing them.
- Use proper indentation.

## Testing

Compile the project:

    gcc -Wall -Wextra -std=c11 main.c list.c student.c -o linkedlist.exe

Run tests:

    gcc -Wall -Wextra -std=c11 test_list.c list.c -o test_list.exe

    .\test_list.exe

## Reporting Bugs

When reporting a bug, include:

- Description of the problem.
- Steps to reproduce it.
- Expected behavior.
- Actual behavior.
- Compiler information.

Thank you for contributing!