# C Arithmetic Expression Compiler

A simple C-based compiler for parsing and evaluating arithmetic expressions, demonstrating tokenization, parsing (with operator precedence), AST construction, and evaluation.

## Features
- Tokenizes input strings into numbers, operators, and parentheses
- Parses tokens into an Abstract Syntax Tree (AST) with correct operator precedence (BODMAS)
- Evaluates the AST to compute the result
- Visualizes the AST structure

## Usage
1. **Build the project:**
   ```bash
   make
   ```
2. **Run the compiler:**
   ```bash
   ./c-compiler
   ```
   The default input is hardcoded in `main.c`. You can modify it as needed.

## File Structure
- `main.c`: Entry point, orchestrates lexing, parsing, AST visualization, and evaluation
- `lexer.c` / `lexer.h`: Tokenizer
- `parser.c` / `parser.h`: Parser with operator precedence
- `ast.c` / `ast.h`: AST definitions and visualization
- `evaluator.c` / `evaluator.h`: AST evaluation
- `Makefile`: Build instructions
- `PROJECT_DOCUMENTATION.txt`: Project overview and explanation

