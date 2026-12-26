// Source exposure: mixed (this project's unit for 0x2a3290; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Value14cd090, ValuePointer14cd090, Entry14cd090, Iterator14cd090, ScatterMap14cd090: GUESS(low) STANDIN
// Functionce2570, a_hash, a_value, HashOf, hash, refCount, unk04, Release, object, a_other, other, old, _InterlockedIncrement, a_object, _InterlockedDecrement, key, value, next, entry, end, Erase, a_place, unk00, capacity, free, lastFree, sentinel, unk18, entries, removed, previous, found, result: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

void Functionce2570(std::uint32_t& a_hash, std::uint32_t a_value);

// guess: the hash of a number.
inline std::uint32_t HashOf(std::uint32_t a_value)
{
    std::uint32_t hash;
    Functionce2570(hash, a_value);
    return hash;
}

class Value14cd090
{
public:
    ~Value14cd090();  // callee at 0x149e350

    long         refCount;     // 00
    std::uint8_t unk04[0x9C];  // 04
};

// guess: a counted pointer of the engine.
class ValuePointer14cd090
{
public:
    ~ValuePointer14cd090() { Release(object); }

    ValuePointer14cd090& operator=(const ValuePointer14cd090& a_other)
    {
        Value14cd090* const other = a_other.object;
        if (other != object) {
            Value14cd090* const old = object;
            if (other) {
                // the count is shared across threads
                _InterlockedIncrement(&other->refCount);
            }
            object = other;
            Release(old);
        }
        return *this;
    }

    static void Release(Value14cd090* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
            delete a_object;
        }
    }

    Value14cd090* object;  // 00
};

// guess: an entry of a hash map. A free one has no next one, the last one of a chain points to the sentinel.
struct Entry14cd090
{
    std::uint32_t       key;    // 00
    ValuePointer14cd090 value;  // 08
    Entry14cd090*       next;   // 10
};

// guess: walks over the entries of a map.
struct Iterator14cd090
{
    Entry14cd090* entry;  // 00
    Entry14cd090* end;    // 08
};

class ScatterMap14cd090
{
public:
    Iterator14cd090 Erase(const Iterator14cd090& a_place);

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t free;      // 08
    std::uint32_t lastFree;  // 0C
    Entry14cd090* sentinel;  // 10
    std::uint64_t unk18;     // 18
    Entry14cd090* entries;   // 20
};
