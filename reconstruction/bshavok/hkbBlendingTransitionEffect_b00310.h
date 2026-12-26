// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// hkbBlendingTransitionEffect_b00310: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbBlendingTransitionEffect
// ClassDesc_b00310, VtableRegistry_b00310, TypeRegistry_b00310, Node_b00310, ProcessNode_b00310, g_typeRegistry_b00310, g_classA_b00310, g_classB_b00310, Functionb00310, GetVtableRegistry, GetClass, unk00, child, a_context, a_node, a_obj, Slot0, Slot1, Slot2, Slot3, Slot4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ClassDesc_b00310;

struct Node_b00310
{
    std::uint8_t unk00[0x50];  // 00
    Node_b00310* child;        // 50
};
static_assert(offsetof(Node_b00310, child) == 0x50, "child offset");

class VtableRegistry_b00310
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual const ClassDesc_b00310* GetClass(const void* a_obj) const;
};

class TypeRegistry_b00310
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual VtableRegistry_b00310* GetVtableRegistry() const;
};

extern TypeRegistry_b00310* g_typeRegistry_b00310;
extern const ClassDesc_b00310 g_classA_b00310;
extern const ClassDesc_b00310 g_classB_b00310;

void ProcessNode_b00310(void* a_context, Node_b00310* a_node);

// Stand-in view of hkbBlendingTransitionEffect for unwrapping transition nodes.
class hkbBlendingTransitionEffect_b00310
{
public:
    void Functionb00310(void* a_context, Node_b00310* a_node);
};
