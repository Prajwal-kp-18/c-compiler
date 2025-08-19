#ifndef EVALUATOR_H
#define EVALUATOR_H

#include "ast.h"

typedef struct {
    int last_value;
} ASTEvaluator;

void init_evaluator(ASTEvaluator *evaluator);
void visit_ast(const AST *ast, ASTEvaluator *evaluator);

#endif // EVALUATOR_H
