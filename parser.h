#ifndef PARSER_H
#define PARSER_H

#include "lexer.h"
#include "ast.h"

typedef struct {
    Token *tokens;
    int pos;
    int count;
} Parser;

void init_parser(Parser *parser, Token *tokens, int count);
int parser_has_next_statement(Parser *parser);
ASTNode *parser_next_statement(Parser *parser);

#endif // PARSER_H
