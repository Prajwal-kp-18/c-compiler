#include <stdio.h>
#include "lexer.h"
#include "parser.h"
#include "ast.h"
#include "evaluator.h"

int main() {
    const char *input = "7 - (30 +7) * 8 / 2";
    Token tokens[MAX_TOKENS];
    int token_count = lex(input, tokens);
    printf("Tokens: ");
    for (int i = 0; i < token_count; ++i) {
        print_token(&tokens[i]);
    }
    printf("\n");

    AST ast;
    init_ast(&ast);
    Parser parser;
    init_parser(&parser, tokens, token_count);
    while (parser_has_next_statement(&parser)) {
        ASTNode *stmt = parser_next_statement(&parser);
        ast_add_statement(&ast, stmt);
    }
    visualize_ast(&ast);

    ASTEvaluator evaluator;
    init_evaluator(&evaluator);
    visit_ast(&ast, &evaluator);
    printf("Last evaluated value: %d\n", evaluator.last_value);
    return 0;
}
