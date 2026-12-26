// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// BSMasterParticleSystem_ffc290: STANDIN EXE_RTTI; the class the image's type descriptor names, holding only this function
// SceneObject_ffc290, SceneNode_ffc290, Slot01, Slot02, AsNode, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, AsMatch, children, ChildPointer_ffc290, ChildArray_ffc290, GetAt, GetSize, ptr, unk16, a_index: GUESS(low) STANDIN
// ArrayBase_ce0a20, PrepareForPush, AllocatorFunctor_ffc290, Allocate, Reallocate, Deallocate, array, ObjectArray_ffc290, data, capacity, size, Collector_ffc290, objects, Push, PrepareSlot, CollectObjects, base: GUESS(low) STANDIN
// unk0C, unk14, unk08, a_functor, a_capacity, a_elementSize, a_array, a_count, a_size, a_object, a_collector, functor, node, count, i, result: GUESS(low)
#pragma once

#include <cstdint>

struct SceneNode_ffc290;

// A scene object; slot 3 views it as a node and slot 16 reports whether it is the kind being collected.
struct SceneObject_ffc290
{
    virtual ~SceneObject_ffc290();
    virtual void Slot01();
    virtual void Slot02();
    virtual SceneNode_ffc290* AsNode();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void* AsMatch();  // 10
};

// A held child pointer.
struct ChildPointer_ffc290
{
    operator SceneObject_ffc290*() const { return ptr; }

    SceneObject_ffc290* ptr;  // 00
};

// The node's children: a counted array of held pointers.
struct ChildArray_ffc290
{
    virtual ~ChildArray_ffc290();

    const ChildPointer_ffc290& GetAt(std::uint32_t a_index) const { return data[a_index]; }
    std::uint16_t GetSize() const { return size; }

    ChildPointer_ffc290* data;  // 08
    std::uint16_t capacity;     // 10
    std::uint16_t size;         // 12
    std::uint16_t unk14;        // 14
    std::uint16_t unk16;        // 16
};

struct SceneNode_ffc290 : SceneObject_ffc290
{
    std::uint8_t unk08[0x108];    // 008
    ChildArray_ffc290 children;   // 110
};

struct ObjectArray_ffc290;

// Grows the array's storage on request.
struct AllocatorFunctor_ffc290
{
    explicit AllocatorFunctor_ffc290(ObjectArray_ffc290* a_array) : array(a_array) {}
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_size);
    virtual bool Reallocate(std::uint32_t a_count, std::uint32_t a_size);
    virtual void Deallocate();
    virtual ~AllocatorFunctor_ffc290() {}

    ObjectArray_ffc290* array;  // 08
};

struct ArrayBase_ce0a20
{
    // callee at 0xce0a20: makes room for one more element and returns its index
    std::uint32_t PrepareForPush(AllocatorFunctor_ffc290& a_functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);

    std::uint32_t size;   // 00
    std::uint32_t unk14;  // 04
};

// A growable array of object pointers.
struct ObjectArray_ffc290
{
    // Make room for one more element, growing the storage if needed, and return its index.
    std::uint32_t PrepareSlot()
    {
        AllocatorFunctor_ffc290 functor(this);
        return base.PrepareForPush(functor, capacity, sizeof(SceneObject_ffc290*));
    }

    void Push(SceneObject_ffc290* a_object)
    {
        data[PrepareSlot()] = a_object;
    }

    SceneObject_ffc290** data;  // 00
    std::uint32_t capacity;     // 08
    std::uint32_t unk0C;        // 0C
    ArrayBase_ce0a20 base;      // 10
};

struct Collector_ffc290
{
    ObjectArray_ffc290* objects;  // 00
};

class BSMasterParticleSystem_ffc290
{
public:
    // guess: gathers the matching objects of a scene graph for the particle system.
    static std::int32_t CollectObjects(SceneObject_ffc290* a_object, Collector_ffc290& a_collector);
};
