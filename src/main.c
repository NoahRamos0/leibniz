#include <stdlib.h>
#include <stdio.h>

// Later will turn into input file

#include "../parser/include/lexer.h"
#include "../parser/include/parser.h"

int main() {
    const char *test = "3 +(4x + 5) + 9x + 2(";
    TokenStream stream = Tokenize(test);

    printf("%d", SearchForFirstToken(stream ,IDENTIFIER));
    printf("%d", paren_close(stream));

    free(stream.content);
    return 0;
}
