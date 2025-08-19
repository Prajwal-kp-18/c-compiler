#include "evaluator.h"
#include <stdio.h>

int eval_node(const ASTNode *node) {
    if (!node) return 0;
    if (node->type == AST_NUMBER) {
        return node->value;
    } else if (node->type == AST_BINARY) {
        int left = eval_node(node->left);
        int right = eval_node(node->right);
        switch (node->op) {
            case '+': return left + right;
            case '-': return left - right;
            case '*': return left * right;
            case '/': return right != 0 ? left / right : 0;
        }
    }
    return 0;
}

void init_evaluator(ASTEvaluator *evaluator) {
    evaluator->last_value = 0;
}

void visit_ast(const AST *ast, ASTEvaluator *evaluator) {
    for (int i = 0; i < ast->count; ++i) {
        evaluator->last_value = eval_node(ast->statements[i]);
    }
}
