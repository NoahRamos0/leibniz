#include <stdlib.h>
#include <stdio.h>

// Later will turn into input file

#include "parser/include/parser.h"
#include "parser/include/lexer.h"

// ./leibniz.exe "3x+4+(+2x+1"
int main(int argc, char* argv[]) {
    const char *test = argv[1];
    TokenStream stream = Tokenize(test);
    paren_close(stream);

    for (int i = 0; i < stream.size; i++) {
        printf("%s\n", TokenTypeToStr(stream.content[i].type));
    }

    free(stream.content);
    return 0;
}
