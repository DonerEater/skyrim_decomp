// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocStorage_b2bdf0, Allocator_b2bdf0, Bool_b2bdf0, ClassDesc_b2bdf0, Node_b2bdf0, NodeInfo_b2bdf0, NodeInfoArray_b2bdf0, VtableRegistry_b2bdf0, RegistryHost_b2bdf0, BehaviorReset_b2bdf0, g_heapAlloc_b2bdf0, g_registry_b2bdf0, g_targetClass_b2bdf0, CollectNodes_b2bdf0, Slot00, Slot01, Slot02, Slot03, Slot04, BufFree, IsSuperClass, Reset, GetClassForObject, GetVtableRegistry, ResetNodes, vtbl, value, node50, data, size, capacityAndFlags, graph80, unk00, unk58, a_v, a_ptr, a_bytes, a_other, a_obj, a_graph, a_owner, a_mode, a_out, a_filter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocStorage_b2bdf0
{
    void* vtbl;  // 0x00
};

extern AllocStorage_b2bdf0 g_heapAlloc_b2bdf0;

class Allocator_b2bdf0
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes) = 0;
};

struct Bool_b2bdf0
{
    std::uint8_t value;  // 0x00

    // Wraps a boolean flag returned by value.
    explicit Bool_b2bdf0(bool a_v) : value(a_v ? 1 : 0) {}
};

struct ClassDesc_b2bdf0
{
    // Checks whether this class is a superclass of a_other.
    Bool_b2bdf0 IsSuperClass(const ClassDesc_b2bdf0* a_other) const;
};

extern const ClassDesc_b2bdf0 g_targetClass_b2bdf0;

struct Node_b2bdf0
{
    // Resets runtime state on this behavior node.
    void Reset();
};

struct NodeInfo_b2bdf0
{
    std::uint8_t unk00[0x50];  // 0x00
    Node_b2bdf0* node50;       // 0x50
    std::uint8_t unk58[0x38];  // 0x58
};
static_assert(offsetof(NodeInfo_b2bdf0, node50) == 0x50, "node50 offset");
static_assert(sizeof(NodeInfo_b2bdf0) == 0x90, "NodeInfo_b2bdf0 size");

struct NodeInfoArray_b2bdf0
{
    NodeInfo_b2bdf0* data;              // 0x00
    std::int32_t     size;              // 0x08
    std::int32_t     capacityAndFlags;  // 0x0C

    // Initializes an empty unallocated array.
    NodeInfoArray_b2bdf0() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000u)) {}

    // Releases heap-owned element storage on destruction.
    ~NodeInfoArray_b2bdf0()
    {
        const std::int32_t cap = capacityAndFlags;
        size = 0;
        if (cap >= 0) {
            reinterpret_cast<Allocator_b2bdf0*>(&g_heapAlloc_b2bdf0)
                ->BufFree(data, (cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(NodeInfo_b2bdf0)));
        }
    }
};
static_assert(sizeof(NodeInfoArray_b2bdf0) == 0x10, "NodeInfoArray_b2bdf0 size");

class VtableRegistry_b2bdf0
{
public:
    virtual void                    Slot00() = 0;
    virtual void                    Slot01() = 0;
    virtual void                    Slot02() = 0;
    virtual void                    Slot03() = 0;
    virtual const ClassDesc_b2bdf0* GetClassForObject(const void* a_obj) const = 0;
};

class RegistryHost_b2bdf0
{
public:
    virtual void                   Slot00() = 0;
    virtual void                   Slot01() = 0;
    virtual void                   Slot02() = 0;
    virtual void                   Slot03() = 0;
    virtual void                   Slot04() = 0;
    virtual VtableRegistry_b2bdf0* GetVtableRegistry() = 0;
};

extern RegistryHost_b2bdf0* g_registry_b2bdf0;

class BehaviorReset_b2bdf0;

// Collects active behavior node records from a_graph into a_out.
void CollectNodes_b2bdf0(void* a_graph, BehaviorReset_b2bdf0* a_owner, std::int32_t a_mode, NodeInfoArray_b2bdf0* a_out, void* a_filter);

class BehaviorReset_b2bdf0
{
public:
    // Collects active nodes and resets every node deriving from the target class.
    void ResetNodes();

    std::uint8_t unk00[0x80];  // 0x00
    void*        graph80;      // 0x80
};
static_assert(offsetof(BehaviorReset_b2bdf0, graph80) == 0x80, "graph80 offset");
