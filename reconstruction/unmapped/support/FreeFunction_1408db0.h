// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/FixedVector_139e5c0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1449a70 (unmapped/support/FreeFunction_1449a70.cpp), written once as a template for 0x1408db0 and 0x140e940.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReadList, from Function1449a70 (unmapped/support/FreeFunction_1449a70.cpp; this project, CC0-1.0)
// ReadList: GUESS(low); name chosen here
// a_out, a_path, a_root, child, item, node, result: GUESS(low) STANDIN; placeholder names
// ConfigNode, FindNode_13e6be0, FixedVector, childCount, children, clear, push_back, reserve: from unmapped/support/FixedVector_139e5c0.h, labelled there
// 2: OBSERVED; the last argument the image passes to FindNode_13e6be0; its meaning is not known
#pragma once
#include "FixedVector_139e5c0.h"

// Reads the list node at a path into a vector: one T for each of its children. The two instances are in the .cpp file.
template <class T, std::size_t N>
int ReadList(const ConfigNode* a_root, const char* a_path, FixedVector<T, N>& a_out);  // compared: 0x1408db0, 0x140e940
