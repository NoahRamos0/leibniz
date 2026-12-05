
#pragma once
#include "../include/lexer.h"

#ifndef LEIBNIZ_TREE_H
#define LEIBNIZ_TREE_H

// make sure TokStream is freed at the end of the program pls
typedef struct {
    Token* token;
    struct TreeNode* left;
    struct TreeNode* right;
} TreeNode;

// not using typedef here so someone doesnt try and treat it not like a tree

struct SyntaxTree {
    unsigned int position;
    TreeNode* root;
    TreeNode* current;
};

#endif //LEIBNIZ_TREE_H
