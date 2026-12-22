# C++98 module 05: Repetition and exceptions

Exceptions with custom classes, try and catch, and a small form-signing bureaucracy. Part of [cpp98](https://mlrcbsousa.github.io/cpp98-00/), a personal learning project of nine modules of small C++98 programs.

- Docs for this module: https://mlrcbsousa.github.io/cpp98-00/module-05/
- Runner (source and recorded runs in the browser): https://mlrcbsousa.github.io/cpp98-00/demo/#05

## Exercises

| Folder | Exercise | What it does |
| --- | --- | --- |
| [`ex00`](ex00/) | Bureaucrat | Grades from 1 (highest) to 150. Out-of-range grades throw GradeTooHighException or GradeTooLowException. |
| [`ex01`](ex01/) | Forms | Forms need a grade to sign and a grade to execute; signing below grade throws, and the bureaucrat reports why. |
| [`ex02`](ex02/) | Concrete forms | An abstract form with three kinds: a shrubbery file in ASCII art, a robotomy that works half of the time, and a presidential pardon. |
| [`ex03`](ex03/) | Intern | makeForm builds a form from its name without an if/else forest, and reports unknown names. |

## Build and test

```bash
make            # builds every exercise in its folder (or: make -C ex00)
make test       # recorded runs, built with AddressSanitizer, LeakSanitizer and UBSan
make help       # all targets
```

Each exercise compiles with `-Wall -Wextra -Werror -std=c++98` and no external libraries. `tests/run.sh` builds each one with sanitizers and compares its output, error output, exit code and written files with the cases in `tests/cases/`; see [testing](https://mlrcbsousa.github.io/cpp98-00/testing/). CI runs it with g++ and clang++.

## AI usage

An AI assistant helped write the docs, the test harness and recorded cases, and the browser runner; the exercise code is my own.
