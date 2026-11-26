#ifndef EYE_CHAIN_H
#define EYE_CHAIN_H

#include "types.h"
#include "rvl_mtx.h"
#include "model.h"
#include "eye_ctrl.h"

/*
 * Node chain driven by an eye controller: a root node and N child nodes, each with its
 * local transform (fn_8018149C) and glib node (fn_80181504), followed by the current and
 * previous-frame matrices of the children.
 */
template <int N>
struct EyeChain {
    ModelNodeXform *root;       /* 0x00 */
    GlibModelNode *rootData;    /* 0x04 */
    ModelNodeXform *nodes[N];   /* 0x08 */
    GlibModelNode *nodeData[N];
    Mtx current[N];
    Mtx previous[N];
};

/* Same chain without the matrix history. */
template <int N>
struct EyeNodeChain {
    ModelNodeXform *root;
    GlibModelNode *rootData;
    ModelNodeXform *nodes[N];
    GlibModelNode *nodeData[N];
};

#endif
