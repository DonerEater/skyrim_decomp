// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj_7f5a50, ShadowSceneNode_7f5a50, TaskQueue_7f5a50, RefObject_7f5a50, ParentNode_7f5a50, SceneNode_7f5a50, RefPtr_7f5a50, g_taskQueue_7f5a50, g_shadowScene_7f5a50, ShouldQueueDetach_7f5a50, QueueNodeDetach_7f5a50, DetachShadowNode_7f5a50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ShadowSceneNode_7f5a50;
struct TaskQueue_7f5a50;

// Intrusively reference-counted object with virtual DeleteThis.
struct RefObject_7f5a50 {
    virtual ~RefObject_7f5a50();  // 0x00
    virtual void DeleteThis();  // 0x08

    void DecRefCount()
    {
        // Decrements the reference count atomically across threads.
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: atomic reference count updated via interlocked operations.
    volatile long refCount;  // 0x08
    std::uint32_t unk0C;
};

// Parent node interface supporting child detachment.
struct ParentNode_7f5a50 {
    virtual void Vfn00();  // 0x00
    virtual void Vfn08();  // 0x08
    virtual void Vfn10();  // 0x10
    virtual void Vfn18();  // 0x18
    virtual void Vfn20();  // 0x20
    virtual void Vfn28();  // 0x28
    virtual void Vfn30();  // 0x30
    virtual void Vfn38();  // 0x38
    virtual void Vfn40();  // 0x40
    virtual void Vfn48();  // 0x48
    virtual void Vfn50();  // 0x50
    virtual void Vfn58();  // 0x58
    virtual void Vfn60();  // 0x60
    virtual void Vfn68();  // 0x68
    virtual void Vfn70();  // 0x70
    virtual void Vfn78();  // 0x78
    virtual void Vfn80();  // 0x80
    virtual void Vfn88();  // 0x88
    virtual void Vfn90();  // 0x90
    virtual void Vfn98();  // 0x98
    virtual void VfnA0();  // 0xA0
    virtual void VfnA8();  // 0xA8
    virtual void VfnB0();  // 0xB0
    virtual void VfnB8();  // 0xB8
    virtual void VfnC0();  // 0xC0
    virtual void VfnC8();  // 0xC8
    virtual void VfnD0();  // 0xD0
    virtual void VfnD8();  // 0xD8
    virtual void VfnE0();  // 0xE0
    virtual void VfnE8();  // 0xE8
    virtual void VfnF0();  // 0xF0
    virtual void VfnF8();  // 0xF8
    virtual void Vfn100();  // 0x100
    virtual void Vfn108();  // 0x108
    virtual void Vfn110();  // 0x110
    virtual void Vfn118();  // 0x118
    virtual void Vfn120();  // 0x120
    virtual void Vfn128();  // 0x128
    virtual void Vfn130();  // 0x130
    virtual void Vfn138();  // 0x138
    virtual void Vfn140();  // 0x140
    virtual void Vfn148();  // 0x148
    virtual void Vfn150();  // 0x150
    virtual void Vfn158();  // 0x158
    virtual void Vfn160();  // 0x160
    virtual void Vfn168();  // 0x168
    virtual void Vfn170();  // 0x170
    virtual void Vfn178();  // 0x178
    virtual void Vfn180();  // 0x180
    virtual void Vfn188();  // 0x188
    virtual void Vfn190();  // 0x190
    virtual void Vfn198();  // 0x198
    virtual void Vfn1A0();  // 0x1A0
    virtual void Vfn1A8();  // 0x1A8
    virtual void Vfn1B0();  // 0x1B0
    virtual void Vfn1B8();  // 0x1B8
    virtual void DetachChild(RefObject_7f5a50* child);  // 0x1C0
};

// Scene graph node with an optional parent pointer.
struct SceneNode_7f5a50 : RefObject_7f5a50 {
    std::uint8_t unk10[0x20];
    ParentNode_7f5a50* parent;  // 0x30
};

// Intrusive smart pointer managing a reference-counted object.
template <class T>
struct RefPtr_7f5a50 {
    T* ptr;  // 0x00

    ~RefPtr_7f5a50()
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }

    void Reset()
    {
        if (ptr != nullptr) {
            T* old = ptr;
            ptr = nullptr;
            old->DecRefCount();
        }
    }
};

// Owner holding scene and shadow node smart pointers.
struct Obj_7f5a50 {
    ~Obj_7f5a50();  // compared: 0x7f5a50

    std::uint8_t unk00[0x10];
    RefPtr_7f5a50<SceneNode_7f5a50> node10;  // 0x10
    RefPtr_7f5a50<RefObject_7f5a50> ref18;  // 0x18
    RefPtr_7f5a50<RefObject_7f5a50> node20;  // 0x20
};

extern TaskQueue_7f5a50* g_taskQueue_7f5a50;  // 0x3242650
extern ShadowSceneNode_7f5a50* g_shadowScene_7f5a50;  // 0x20d68b0

bool ShouldQueueDetach_7f5a50();  // callee: 0x6e49e0
void QueueNodeDetach_7f5a50(TaskQueue_7f5a50* queue, SceneNode_7f5a50* node);  // callee: 0x667ad0
void DetachShadowNode_7f5a50(ShadowSceneNode_7f5a50* scene, RefObject_7f5a50* node);  // callee: 0x150cff0
