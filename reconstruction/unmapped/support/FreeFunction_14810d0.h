// Source exposure: mixed (type names and CrashLogger PDB names through Object130a390.h; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; base classes from Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// BufferedComposite130a390, InnerNode130a840, RefMutex130a840, bnet::impl::AsyncOperation: from Object130a390.h, labelled there
// Composite_14810d0, Node_14810d0, CallbackData_14810d0, CallbackHolder_14810d0, HandlePair_14810d0, Range170_14810d0, Factory1_14810d0, Factory2_14810d0, Obj_14810d0, CreateHandle_14810d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// Buffered composite primary base with external constructor and destructor.
class Composite_14810d0 : public BufferedComposite130a390 {
public:
    Composite_14810d0();  // callee: 0x13a4710
    ~Composite_14810d0() override;  // callee: 0x130a2e0
};
static_assert(sizeof(Composite_14810d0) == 0x120, "Composite_14810d0 size");

// Secondary async-operation base holding peer linkage fields and request identifier.
class Node_14810d0 : public bnet::impl::AsyncOperation {
public:
    Node_14810d0();  // callee: 0x1390450
    ~Node_14810d0() override;  // callee: 0x130a2b0
    virtual void NodeSlot04();  // 0x20

    std::uint64_t GetId() const { return unk08; }

    InnerNode130a840* inner;  // 0x10
    RefMutex130a840* mutex;  // 0x18
    void* unk20;  // 0x20
};
static_assert(sizeof(Node_14810d0) == 0x28, "Node_14810d0 size");

// Callback payload storing the request identifier at offset 0x78.
struct CallbackData_14810d0 {
    std::uint8_t unk00[0x78];
    std::uint64_t requestId;  // 0x78
};

// Owning pair holding a cloned callback payload and its release function.
struct CallbackHolder_14810d0 {
    ~CallbackHolder_14810d0();  // callee: 0x1461bd0

    CallbackData_14810d0* data;  // 0x00
    void (*release)(void*);  // 0x08
};
static_assert(sizeof(CallbackHolder_14810d0) == 0x10, "CallbackHolder_14810d0 size");

// Sixteen-byte owning handle pair returned by the second factory.
struct HandlePair_14810d0 {
    ~HandlePair_14810d0();

    void* data;  // 0x00
    void (*release)(void*);  // 0x08
};
static_assert(sizeof(HandlePair_14810d0) == 0x10, "HandlePair_14810d0 size");

// Sixteen-byte value copied into offset 0x170.
struct Range170_14810d0 {
    std::uint64_t low;  // 0x00
    std::uint64_t high;  // 0x08
};
static_assert(sizeof(Range170_14810d0) == 0x10, "Range170_14810d0 size");

// Interface producing a cloned callback holder via virtual slot 3 (offset 0x18).
struct Factory1_14810d0 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual CallbackHolder_14810d0 Clone() const;  // 0x18
};

// Interface producing a secondary handle pair via virtual slot 2 (offset 0x10).
struct Factory2_14810d0 {
    virtual void Slot00();
    virtual void Slot01();
    virtual HandlePair_14810d0 Create() const;  // 0x10
};

HandlePair_14810d0 CreateHandle_14810d0(Factory2_14810d0* const& a_factory);

inline HandlePair_14810d0 CreateHandle_14810d0(Factory2_14810d0* const& a_factory)
{
    return a_factory->Create();
}

// Composite async operation initialized with parameters, cloned callback, and secondary handle pair.
class Obj_14810d0 : public Composite_14810d0, public Node_14810d0 {
public:
    Obj_14810d0(
        std::uint64_t a_arg1,
        std::uint64_t a_arg2,
        std::uint64_t a_arg3,
        std::uint64_t a_arg4,
        std::uint64_t a_arg5,
        const Range170_14810d0& a_range,
        const std::uint64_t& a_arg7,
        const Factory1_14810d0& a_factory1,
        Factory2_14810d0* const& a_factory2);  // compared: 0x14810d0

    ~Obj_14810d0() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;

    std::uint64_t field148;  // 0x148
    std::uint64_t field150;  // 0x150
    std::uint64_t field158;  // 0x158
    std::uint64_t field160;  // 0x160
    std::uint64_t field168;  // 0x168
    Range170_14810d0 range170;  // 0x170
    std::uint64_t field180;  // 0x180
    std::uint64_t field188;  // 0x188
    CallbackHolder_14810d0 callback190;  // 0x190
    HandlePair_14810d0 handle1A0;  // 0x1A0
};
static_assert(offsetof(Obj_14810d0, field148) == 0x148, "field148 offset");
static_assert(offsetof(Obj_14810d0, range170) == 0x170, "range170 offset");
static_assert(offsetof(Obj_14810d0, field180) == 0x180, "field180 offset");
static_assert(offsetof(Obj_14810d0, callback190) == 0x190, "callback190 offset");
static_assert(offsetof(Obj_14810d0, handle1A0) == 0x1A0, "handle1A0 offset");
