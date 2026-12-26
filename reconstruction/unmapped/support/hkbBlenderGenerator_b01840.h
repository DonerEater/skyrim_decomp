// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through bshavok/hkbBlenderGenerator.h, bshavok/hkbBlenderGeneratorChild_b01230.h, bshavok/hkQsTransform.h and hkbContext_b01df0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbBlenderGenerator_b01840: GUESS(low) STANDIN; partial view of hkbBlenderGenerator, a class the image's type information names (bshavok/hkbBlenderGenerator.h), which lacks the slots of the class's table after 02 and the callee
// NodeVisitorb01840, Vfunc00, Functionb01840, Functionb01df0, Functionb21d20, a_node, a_visitor, a_context, a_arg2, a_arg3, a_arg4, a_worldFromModel, a_referencePose, count, i, child: GUESS(low) STANDIN; roles unknown, table slots numbered in hex
// Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16: GUESS(low); roles unknown, numbered in hex by table slot
// hkbBlenderGenerator, children: from bshavok/hkbBlenderGenerator.h, labelled there
// hkbBlenderGeneratorChild, Vfunc03: from bshavok/hkbBlenderGeneratorChild_b01230.h, labelled there
// hkbBindable, _data, _size: from bshavok/hkbNode.h and bshavok/hkArray.h, labelled there
// hkbContext_b01df0, worldFromModel, hkQsTransform: from unmapped/support/hkbContext_b01df0.h and bshavok/hkQsTransform.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkbBlenderGenerator.h"
#include "../../bshavok/hkbBlenderGeneratorChild_b01230.h"
#include "../../bshavok/hkQsTransform.h"
#include "hkbContext_b01df0.h"

static_assert(offsetof(hkbBlenderGenerator, children) == 0x60, "hkbBlenderGenerator::children offset");

// guess: something that is shown the nodes of a graph one by one.
class NodeVisitorb01840
{
public:
    virtual void Vfunc00(hkbBindable* a_node);  // 00
};

// The blender generator together with its table, for the units of this class's functions.
class hkbBlenderGenerator_b01840 : public hkbBlenderGenerator
{
public:
    // Calls slot 00 of a_visitor with this node, then slot 03 of every child with a_visitor (guess: a walk of the graph).
    virtual void Functionb01840(NodeVisitorb01840* a_visitor);  // 03, compared: 0xb01840, in unmapped/support/hkbBlenderGenerator_b01840.cpp
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    // Passes the second and third arguments on to the callee, with the worldFromModel of the context's character and the
    // reference pose of its skeleton. The last argument is not used.
    virtual void Functionb01df0(const hkbContext_b01df0& a_context, void* a_arg2, void* a_arg3, void* a_arg4);  // 17, compared: 0xb01df0, in unmapped/support/hkbBlenderGenerator_b01df0.cpp
    // Not reconstructed here; guess: blends the children's poses.
    void Functionb21d20(void* a_arg2, void* a_arg3, const hkQsTransform* a_worldFromModel, const hkQsTransform* a_referencePose);  // callee at 0xb21d20, declared only
};
