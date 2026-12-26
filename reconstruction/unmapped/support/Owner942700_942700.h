// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner942700, Owner942700::PushBack, Array942700, Owner942700::values, unk00, Value942700, IsManaged, ObjectInterface942700, ObjectAddRef, Resize, DestroyValues905220, Reserve905c70, objectInterface, type, data, size, capacity, a_heap, a_capacity, a_count, a_newSize, a_other, a_value, a_data: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <new>

struct Value942700;

struct ObjectInterface942700
{
    void ObjectAddRef(Value942700* a_value, void* a_data);  // callee at 0xcf6830
};

// A script value. Values of a managed type share an object that counts its users.
struct Value942700
{
    Value942700(const Value942700& a_other) : objectInterface(nullptr), type(a_other.type), data(a_other.data)
    {
        if (a_other.IsManaged()) {
            objectInterface = a_other.objectInterface;
            objectInterface->ObjectAddRef(this, data);
        }
    }

    bool IsManaged() const { return (type >> 6) & 1; }

    ObjectInterface942700* objectInterface;  // 00
    std::uint32_t          type;             // 08
    void*                  data;             // 10
};
static_assert(offsetof(Value942700, type) == 0x08, "Value942700::type offset");
static_assert(offsetof(Value942700, data) == 0x10, "Value942700::data offset");
static_assert(sizeof(Value942700) == 0x18, "Value942700 size");

void DestroyValues905220(Value942700* a_data, std::uint64_t a_count);  // callee at 0x905220

// A growable array of script values.
class Array942700
{
public:
    void PushBack(const Value942700& a_value)
    {
        Resize(size + 1);
        new (&data[size - 1]) Value942700(a_value);
    }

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

    Value942700*  data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(offsetof(Array942700, size) == 0x08, "Array942700::size offset");
static_assert(offsetof(Array942700, capacity) == 0x10, "Array942700::capacity offset");

class Owner942700
{
public:
    // Adds the value at the end of the list.
    void PushBack(const Value942700& a_value);  // compared: 0x942700

    std::uint8_t unk00[8];  // 00
    Array942700  values;    // 08
};
static_assert(offsetof(Owner942700, values) == 0x08, "Owner942700::values offset");
