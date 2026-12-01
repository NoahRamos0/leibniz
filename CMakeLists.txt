cmake_minimum_required(VERSION 4.3)
project(leibniz)

set(CMAKE_CXX_STANDARD 23)

add_executable(leibniz main.c
        parser/include/lexer.h
        utils/strutil.h
        parser/include/parser.h
        parser/parser.c
        utils/arrayutils.h
        utils/errorutils.h)
