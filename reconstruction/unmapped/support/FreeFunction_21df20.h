// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partition_21df20, SkinData_21df20, SkinInstance_21df20, SkinManager_21df20, Object_21df20, Node_21df20, Geometry_21df20, g_skinManager_21df20, Function21df20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Partition_21df20 {
    std::uint16_t flags;     // 0x00
    std::uint16_t bodyPart;  // 0x02
};
static_assert(sizeof(Partition_21df20) == 0x04, "Partition_21df20 size");

struct SkinData_21df20 {
    void SetPartState(std::uint16_t a_part, bool a_state);  // callee at 0x21fe10

    std::uint8_t unk00[0x88];      // 0x00
    std::uint32_t partitionCount;  // 0x88
    std::uint32_t unk8C;           // 0x8C
    Partition_21df20* partitions;  // 0x90
};
static_assert(offsetof(SkinData_21df20, partitionCount) == 0x88, "partitionCount offset");
static_assert(offsetof(SkinData_21df20, partitions) == 0x90, "partitions offset");

struct SkinInstance_21df20 {
    std::uint8_t unk00[0x18];  // 0x00
    void* skinPartition;       // 0x18
};
static_assert(offsetof(SkinInstance_21df20, skinPartition) == 0x18, "skinPartition offset");

struct SkinManager_21df20 {
    SkinData_21df20* Lookup(SkinInstance_21df20* a_skin);  // callee at 0x2163f0
};

struct Node_21df20;
struct Geometry_21df20;

struct Object_21df20 {
    virtual ~Object_21df20();             // 0x00
    virtual void Slot01();                // 0x08
    virtual void Slot02();                // 0x10
    virtual Node_21df20* AsNode();        // 0x18
    virtual void Slot04();                // 0x20
    virtual void Slot05();                // 0x28
    virtual void Slot06();                // 0x30
    virtual void Slot07();                // 0x38
    virtual void Slot08();                // 0x40
    virtual Geometry_21df20* AsGeometry();  // 0x48

    std::uint8_t unk08[0x108];            // 0x08
};
static_assert(sizeof(Object_21df20) == 0x110, "Object_21df20 size");

struct Node_21df20 : public Object_21df20 {
    std::uint64_t unk110;       // 0x110
    Object_21df20** children;   // 0x118
    std::uint16_t unk120;       // 0x120
    std::uint16_t childCount;   // 0x122
};
static_assert(offsetof(Node_21df20, children) == 0x118, "children offset");
static_assert(offsetof(Node_21df20, childCount) == 0x122, "childCount offset");

struct Geometry_21df20 : public Object_21df20 {
    std::uint8_t unk110[0x20];          // 0x110
    SkinInstance_21df20* skinInstance;  // 0x130
};
static_assert(offsetof(Geometry_21df20, skinInstance) == 0x130, "skinInstance offset");

extern SkinManager_21df20 g_skinManager_21df20;

// Recursively traverses a scene subtree and disables skin partitions mapped to the given biped slot.
void Function21df20(void* a_context, Object_21df20* a_obj, std::uint32_t a_slot);  // compared: 0x21df20
