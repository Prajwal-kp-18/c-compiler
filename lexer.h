#ifndef LEXER_H
#define LEXER_H

#define MAX_TOKENS 128

typedef enum {
    TOKEN_NUMBER,
    TOKEN_PLUS,
    TOKEN_MINUS,
    TOKEN_STAR,
    TOKEN_SLASH,
    TOKEN_LPAREN,
    TOKEN_RPAREN,
    TOKEN_EOF
} TokenType;

typedef struct {
    TokenType type;
    int value;
} Token;

int lex(const char *input, Token *tokens);
void print_token(const Token *token);

#endif // LEXER_H
