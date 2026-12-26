// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e57b0, TypeInfo_2e57b0, Flag_2e57b0, Body_2e57b0, IsActive, Object_2e57b0, DeleteThis, GetTypeInfo, AsNode, Collision_2e57b0, SceneObject_2e57b0, SceneNode_2e57b0: GUESS(low)
// name, base, value, body, collision, children, childCapacity, childCount, a_object, g_collisionType_2e57b0, IsCollision_2e57b0, AnyChild_2e57b0, Predicate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SceneNode_2e57b0;

// Run-time type record; the records form a chain through their base types.
struct TypeInfo_2e57b0
{
    const char*            name;  // 00
    const TypeInfo_2e57b0* base;  // 08
};

extern const TypeInfo_2e57b0 g_collisionType_2e57b0;  // global at 0x3337888

struct Flag_2e57b0
{
    Flag_2e57b0(bool a_value);

    char value;  // 00
};

struct Body_2e57b0
{
    Flag_2e57b0 IsActive() const;  // callee at 0xb4b240, declared only
};

struct Object_2e57b0
{
    virtual ~Object_2e57b0();                            // 00
    virtual void                   DeleteThis();         // 01
    virtual const TypeInfo_2e57b0* GetTypeInfo() const;  // 02
    virtual SceneNode_2e57b0*      AsNode();             // 03
};

struct Collision_2e57b0 : Object_2e57b0
{
    std::uint64_t unk08;  // 08
    Body_2e57b0*  body;   // 10
};
static_assert(offsetof(Collision_2e57b0, body) == 0x10, "Collision_2e57b0::body offset");

struct SceneObject_2e57b0 : Object_2e57b0
{
    std::uint8_t      unk08[0x38];  // 08
    Collision_2e57b0* collision;    // 40
};
static_assert(offsetof(SceneObject_2e57b0, collision) == 0x40, "SceneObject_2e57b0::collision offset");

struct SceneNode_2e57b0 : SceneObject_2e57b0
{
    std::uint8_t         unk48[0xD0];    // 48
    SceneObject_2e57b0** children;       // 118
    std::uint16_t        childCapacity;  // 120
    std::uint16_t        childCount;     // 122
};
static_assert(offsetof(SceneNode_2e57b0, children) == 0x118, "SceneNode_2e57b0::children offset");
static_assert(offsetof(SceneNode_2e57b0, childCount) == 0x122, "SceneNode_2e57b0::childCount offset");

bool Function2e57b0(SceneObject_2e57b0* a_object);  // compared: 0x2e57b0

// Tells whether the object's type is, or derives from, the wanted collision type.
inline bool IsCollision_2e57b0(const Object_2e57b0* a_object)
{
    for (const TypeInfo_2e57b0* type = a_object->GetTypeInfo(); type; type = type->base) {
        if (type == &g_collisionType_2e57b0) {
            return true;
        }
    }
    return false;
}

// Tells whether a_object is a node with a direct child that Predicate accepts.
template <bool Predicate(SceneObject_2e57b0*)>
inline bool AnyChild_2e57b0(SceneObject_2e57b0* a_object)
{
    if (SceneNode_2e57b0* node = a_object->AsNode()) {
        const std::uint32_t count = node->childCount;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (Predicate(node->children[i])) {
                return true;
            }
        }
    }
    return false;
}
