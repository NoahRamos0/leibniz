#include <stdio.h>

#include "include/parser.h"
#include "include/lexer.h"
#include "../../utils/strutil.h"
#include "../../utils/errorutils.h"


// Remember, when using Tokenize, ALWAYS FREE THE RESULTING TOKENSTREAM!!
TokenStream Tokenize(const char* file_content) {
    char* refined_content = break_at_c(file_content, WHITESPACE);
    const size_t size = sizeof(Token) * strlen(refined_content);
    Token* stream = malloc(size);

    for (int i = 0; i < strlen(refined_content); i++) {
        char current = refined_content[i];
        token_type type = DetermineIdealStrType(&refined_content[i]);

        stream[i].type = type;
        stream[i].child = current;
    }

    TokenStream tokens;
    tokens.size = size / sizeof(Token);
    tokens.content = stream;

    free(refined_content);
    return tokens;
}

// may be a redudant function to even have here
bool paren_close(const TokenStream stream) {
    int depth = 0;
    size_t last_index = 0;
    for (size_t i = 0; i < stream.size; i++) {
        if (stream.content[i].type == LEFT_PAREN) {
            depth++;
            last_index = i;
        } else if (stream.content[i].type == RIGHT_PAREN) {
            if (--depth < 0) {
                error("Unpaired ')' at index: %zu\n", last_index);
                return false;
            };
        }
    } if (depth != 0) { error("Unpaired '(' at index: %zu\n", last_index);}

    return depth == 0;
}

