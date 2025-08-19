#include "parser.h"
#include <stdlib.h>


void init_parser(Parser *parser, Token *tokens, int count) {
    parser->tokens = tokens;
    parser->pos = 0;
    parser->count = count;
}

int parser_has_next_statement(Parser *parser) {
    return parser->pos < parser->count - 1;
}

// Forward declarations
ASTNode *parse_expression(Parser *parser);
ASTNode *parse_term(Parser *parser);
ASTNode *parse_factor(Parser *parser);

ASTNode *parser_next_statement(Parser *parser) {
    return parse_expression(parser);
}

ASTNode *parse_factor(Parser *parser) {
    Token *token = &parser->tokens[parser->pos];
    if (token->type == TOKEN_NUMBER) {
        ASTNode *node = malloc(sizeof(ASTNode));
        node->type = AST_NUMBER;
        node->value = token->value;
        node->left = node->right = NULL;
        parser->pos++;
        return node;
    } else if (token->type == TOKEN_LPAREN) {
        parser->pos++;
        ASTNode *node = parse_expression(parser);
        if (parser->tokens[parser->pos].type == TOKEN_RPAREN) {
            parser->pos++;
        }
        return node;
    }
    return NULL;
}

ASTNode *parse_term(Parser *parser) {
    ASTNode *left = parse_factor(parser);
    while (1) {
        Token *token = &parser->tokens[parser->pos];
        if (token->type == TOKEN_STAR || token->type == TOKEN_SLASH) {
            char op = (token->type == TOKEN_STAR) ? '*' : '/';
            parser->pos++;
            ASTNode *right = parse_factor(parser);
            ASTNode *node = malloc(sizeof(ASTNode));
            node->type = AST_BINARY;
            node->op = op;
            node->left = left;
            node->right = right;
            left = node;
        } else {
            break;
        }
    }
    return left;
}

ASTNode *parse_expression(Parser *parser) {
    ASTNode *left = parse_term(parser);
    while (1) {
        Token *token = &parser->tokens[parser->pos];
        if (token->type == TOKEN_PLUS || token->type == TOKEN_MINUS) {
            char op = (token->type == TOKEN_PLUS) ? '+' : '-';
            parser->pos++;
            ASTNode *right = parse_term(parser);
            ASTNode *node = malloc(sizeof(ASTNode));
            node->type = AST_BINARY;
            node->op = op;
            node->left = left;
            node->right = right;
            left = node;
        } else {
            break;
        }
    }
    return left;
}
