#include "ast.h"
#include <stdio.h>
#include <stdlib.h>

void init_ast(AST *ast) {
    ast->count = 0;
}

void ast_add_statement(AST *ast, ASTNode *stmt) {
    if (ast->count < 32) {
        ast->statements[ast->count++] = stmt;
    }
}

void visualize_node(const ASTNode *node, int depth) {
    if (!node) return;
    for (int i = 0; i < depth; ++i) printf("  ");
    if (node->type == AST_NUMBER) {
        printf("Number: %d\n", node->value);
    } else if (node->type == AST_BINARY) {
        printf("Binary: %c\n", node->op);
        visualize_node(node->left, depth + 1);
        visualize_node(node->right, depth + 1);
    }
}

void visualize_ast(const AST *ast) {
    for (int i = 0; i < ast->count; ++i) {
        visualize_node(ast->statements[i], 0);
    }
}
