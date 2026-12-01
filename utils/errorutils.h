//
// Created by stand on 12/1/2026.
//

#pragma once
#include <stdlib.h>
#include <stdio.h>

#ifndef LEIBNIZ_ERRORUTILS_H
#define LEIBNIZ_ERRORUTILS_H


#ifndef error
#define error(fmt, ...) (fflush(stdout), fprintf(stderr, "\n" fmt "\n", ##__VA_ARGS__))
#endif

#endif //LEIBNIZ_ERRORUTILS_H
