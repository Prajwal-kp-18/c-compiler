#include "lexer.h"
#include <ctype.h>
#include <stdio.h>

int lex(const char *input, Token *tokens) {
    int i = 0, pos = 0;
    while (input[pos] != '\0') {
        if (isdigit(input[pos])) {
            int value = 0;
            while (isdigit(input[pos])) {
                value = value * 10 + (input[pos] - '0');
                pos++;
            }
            tokens[i++] = (Token){TOKEN_NUMBER, value};
        } else if (input[pos] == '+') {
            tokens[i++] = (Token){TOKEN_PLUS, 0};
            pos++;
        } else if (input[pos] == '-') {
            tokens[i++] = (Token){TOKEN_MINUS, 0};
            pos++;
        } else if (input[pos] == '*') {
            tokens[i++] = (Token){TOKEN_STAR, 0};
            pos++;
        } else if (input[pos] == '/') {
            tokens[i++] = (Token){TOKEN_SLASH, 0};
            pos++;
        } else if (input[pos] == '(') {
            tokens[i++] = (Token){TOKEN_LPAREN, 0};
            pos++;
        } else if (input[pos] == ')') {
            tokens[i++] = (Token){TOKEN_RPAREN, 0};
            pos++;
        } else if (input[pos] == ' ' || input[pos] == '\t') {
            pos++;
        } else {
            pos++;
        }
    }
    tokens[i++] = (Token){TOKEN_EOF, 0};
    return i;
}

void print_token(const Token *token) {
    switch (token->type) {
        case TOKEN_NUMBER: printf("[NUMBER %d] ", token->value); break;
        case TOKEN_PLUS: printf("[PLUS] "); break;
        case TOKEN_MINUS: printf("[MINUS] "); break;
        case TOKEN_STAR: printf("[STAR] "); break;
        case TOKEN_SLASH: printf("[SLASH] "); break;
        case TOKEN_LPAREN: printf("[LPAREN] "); break;
        case TOKEN_RPAREN: printf("[RPAREN] "); break;
        case TOKEN_EOF: printf("[EOF] "); break;
    }
}
