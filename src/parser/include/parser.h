//
// Created by stand on 11/30/2026.
//

#pragma once
#include "lexer.h"

#ifndef LEIBNIZ_PARSER_H
#define LEIBNIZ_PARSER_H


static TokenStream sliceStream(long start, long end, TokenStream stream) {
    TokenStream slice;
    slice.content = stream.content + start;
    slice.size = end - start + 1;
    return slice;
}

bool paren_close(TokenStream stream);



#endif //LEIBNIZ_PARSER_H
