#ifndef AST_H
#define AST_H

#include "lexer.h"

typedef enum {
    AST_NUMBER,
    AST_BINARY
} ASTNodeType;

typedef struct ASTNode {
    ASTNodeType type;
    int value;
    char op;
    struct ASTNode *left;
    struct ASTNode *right;
} ASTNode;

typedef struct {
    ASTNode *statements[32];
    int count;
} AST;

void init_ast(AST *ast);
void ast_add_statement(AST *ast, ASTNode *stmt);
void visualize_ast(const AST *ast);

#endif // AST_H
