//
// Created by stand on 11/30/2026.
//

#pragma once
#include <stdlib.h>
#include <string.h>

#ifndef LEIBNIZ_STRUTIL_H
#define LEIBNIZ_STRUTIL_H

#ifndef WHITESPACE
#define WHITESPACE ' '
#endif

static char* break_at_c(const char* str, const char c) {
    char* broken = malloc(strlen(str) + 1);
    broken[0] = '\0';
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == c) { continue;}
        strncat(broken, &str[i], 1);
    }
    return broken;
}

#endif //LEIBNIZ_STRUTIL_H
