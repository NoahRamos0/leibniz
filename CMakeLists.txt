cmake_minimum_required(VERSION 4.3)
project(leibniz)

set(CMAKE_CXX_STANDARD 23)

add_executable(leibniz src/main.c
        src/parser/include/lexer.h
        utils/strutil.h
        src/parser/include/parser.h
        src/parser/parser.c
        utils/arrayutils.h
        utils/errorutils.h)
