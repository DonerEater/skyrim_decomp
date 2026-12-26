// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/NiAVObject.h, gamebryo/nimain/NiObject.h and leaves/StaticDataReaders.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// node, processed, i, child, childNode, manager, delay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// ProcessFlaggedNodes_2e6250: GUESS(low); the body is adapted from the file named in the .cpp
// NiNode, NiAVObject, TestBit, flags, children, childrenSize: from gamebryo/nimain/NiAVObject.h, labelled there
// AsNode: from gamebryo/nimain/NiObject.h, labelled there
// Functioncccaf0: GUESS(low)
// StaticDataReaders, ReadStaticcca610: from leaves/StaticDataReaders.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject.h"
#include "../../leaves/StaticDataReaders.h"

// Not reconstructed here; guess: plays something for the node.
void Functioncccaf0(unsigned long long manager, NiNode* node, float delay, int flags);

// When the node's pending bit is set, passes it to the callee; then visits every child that is a node; returns whether the node itself was passed on, and false for a null node.
bool ProcessFlaggedNodes_2e6250(NiNode* node);
