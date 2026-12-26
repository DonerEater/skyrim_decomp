// Source exposure: mixed (this project's unit for 0x2a3290; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString9b22c0, Value9b22c0, ValuePointer9b22c0, Entry9b22c0, Iterator9b22c0, ScatterMap9b22c0: GUESS(low) STANDIN
// a_other, data, Functionce25f0, a_hash, a_value, HashOf, a_text, hash, refCount, Release, object, other, old, _InterlockedIncrement, a_object, _InterlockedDecrement, key, value, next, entry, end, Erase, a_place, unk00, capacity, free, lastFree, sentinel, unk18, entries, removed, previous, found, result: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class BSFixedString9b22c0
{
public:
    ~BSFixedString9b22c0();                                       // callee at 0xeb1100
    BSFixedString9b22c0& operator=(const BSFixedString9b22c0& a_other);  // callee at 0xeb11e0

    const char* data;  // 00
};

void Functionce25f0(std::uint32_t& a_hash, const void* a_value);

// guess: the hash of a text, taken from its pointer.
inline std::uint32_t HashOf(const BSFixedString9b22c0& a_text)
{
    std::uint32_t hash;
    Functionce25f0(hash, a_text.data);
    return hash;
}

class Value9b22c0
{
public:
    virtual ~Value9b22c0();  // 00

    long refCount;  // 08
};

// guess: a counted pointer of the engine.
class ValuePointer9b22c0
{
public:
    ~ValuePointer9b22c0() { Release(object); }

    ValuePointer9b22c0& operator=(const ValuePointer9b22c0& a_other)
    {
        Value9b22c0* const other = a_other.object;
        if (other != object) {
            Value9b22c0* const old = object;
            if (other) {
                // the count is shared across threads
                _InterlockedIncrement(&other->refCount);
            }
            object = other;
            Release(old);
        }
        return *this;
    }

    static void Release(Value9b22c0* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
            delete a_object;
        }
    }

    Value9b22c0* object;  // 00
};

// guess: an entry of a hash map. A free one has no next one, the last one of a chain points to the sentinel.
struct Entry9b22c0
{
    BSFixedString9b22c0 key;    // 00
    ValuePointer9b22c0  value;  // 08
    Entry9b22c0*        next;   // 10
};

// guess: walks over the entries of a map.
struct Iterator9b22c0
{
    Entry9b22c0* entry;  // 00
    Entry9b22c0* end;    // 08
};

class ScatterMap9b22c0
{
public:
    Iterator9b22c0 Erase(const Iterator9b22c0& a_place);

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t free;      // 08
    std::uint32_t lastFree;  // 0C
    Entry9b22c0*  sentinel;  // 10
    std::uint64_t unk18;     // 18
    Entry9b22c0*  entries;   // 20
};
