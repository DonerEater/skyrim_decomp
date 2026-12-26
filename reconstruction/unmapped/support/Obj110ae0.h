// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj110ae0, Position110ae0, node, LowerBound110ae0, wanted, result: GUESS(low)
#pragma once

#include <string>

#include "FreeFunction_110680.h"

// A position in the tree, returned by value.
struct Position110ae0
{
    TreeNode_110680* node;  // 00
};

// The class of the method is unknown; the method does not use the object, only the global tree.
class Obj110ae0
{
public:
    Position110ae0 LowerBound110ae0(const std::string& wanted);  // compared: 0x110ae0
};
