#pragma once

#include <string.h>
#include <ctype.h>

#ifndef LEIBNIZ_LEXER_H
#define LEIBNIZ_LEXER_H

typedef enum {
    NUMBER,

    PLUS, MINUS, DIV, MUL,

    LEFT_PAREN, RIGHT_PAREN,

    IDENTIFIER, EQUAL,
    TOK_PERIOD,
    TOK_EOF
} token_type;

typedef struct {
    token_type type;
    char child; // rename
} Token;

typedef struct  {
    Token* content;
    size_t size;
} TokenStream;

static token_type DetermineIdealStrType(const char* ideal_string) {
    for (int i = 0; i < strlen(ideal_string); i++) {
        const char current = ideal_string[i];
        switch (current) {
            case '(': return LEFT_PAREN;
            case ')': return RIGHT_PAREN;
            case '+': return PLUS;
            case '-': return MINUS;
            case '*': return MUL;
            case '/': return DIV;
            case '=': return EQUAL;
            case '.': return TOK_PERIOD;
            case '\0': return TOK_EOF;
            default: {
                if (isalpha(current)) { return IDENTIFIER; }
                if (isdigit(current)) {return NUMBER;}
            };
        }
    }
    return -1;
}

static char* TokenTypeToStr(token_type type) {
    switch (type) {
        case NUMBER: return "NUMBER";
        case PLUS: return "PLUS";
        case MINUS: return "MINUS";
        case DIV: return "DIV";
        case MUL: return "MUL";
        case IDENTIFIER: return "IDENTIFIER";
        case LEFT_PAREN: return "LEFT_PAREN";
        case RIGHT_PAREN: return "RIGHT_PAREN";
        case EQUAL: return "EQUAL";
        case TOK_PERIOD: return "TOK_PERIOD";
        case TOK_EOF: return "TOK_EOF";
        default: return "NONE";
    }
}

static unsigned int SearchForFirstToken(TokenStream stream, const token_type C) {
    for (int i = 0; i < stream.size; i++) {
        if (stream.content[i].type == C) {
            return i;
        }
    }
}

TokenStream Tokenize(const char* file_content);


#endif
