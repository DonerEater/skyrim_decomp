// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner905790, Owner905790::PushBack, Value905790, IsManaged, ObjectInterface905790, ObjectAddRef, Resize, DestroyValues905220, Reserve905c70, objectInterface, type, data, size, capacity, a_heap, a_capacity, a_count, a_newSize, a_other, a_value, a_data: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <new>

struct Value905790;

struct ObjectInterface905790
{
    void ObjectAddRef(Value905790* a_value, void* a_data);  // callee at 0xcf6830
};

// A script value. Values of a managed type share an object that counts its users.
struct Value905790
{
    Value905790(const Value905790& a_other) : objectInterface(nullptr), type(a_other.type), data(a_other.data)
    {
        if (a_other.IsManaged()) {
            objectInterface = a_other.objectInterface;
            objectInterface->ObjectAddRef(this, data);
        }
    }

    bool IsManaged() const { return (type >> 6) & 1; }

    ObjectInterface905790* objectInterface;  // 00
    std::uint32_t          type;             // 08
    void*                  data;             // 10
};
static_assert(offsetof(Value905790, type) == 0x08, "Value905790::type offset");
static_assert(offsetof(Value905790, data) == 0x10, "Value905790::data offset");
static_assert(sizeof(Value905790) == 0x18, "Value905790 size");

void DestroyValues905220(Value905790* a_data, std::uint64_t a_count);  // callee at 0x905220

// A growable array of script values.
class Owner905790
{
public:
    void PushBack(const Value905790& a_value);  // compared: 0x905790

    // Sets the element count. Surplus elements are destroyed; new ones are left for the caller to build.
    void Resize(std::uint64_t a_newSize)
    {
        if (a_newSize < size) {
            DestroyValues905220(data + a_newSize, size - a_newSize);
            if (a_newSize < capacity / 2) {
                Reserve905c70(this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve905c70(this, a_newSize + a_newSize / 4);
        }
        size = a_newSize;
    }

    void Reserve905c70(const void* a_heap, std::uint64_t a_capacity);  // callee at 0x905c70

    Value905790*  data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(offsetof(Owner905790, size) == 0x08, "Owner905790::size offset");
static_assert(offsetof(Owner905790, capacity) == 0x10, "Owner905790::capacity offset");
