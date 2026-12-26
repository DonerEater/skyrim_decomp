// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorLand_8ab810::LoadGame, spPath, spDisableActionController, fDistance, CombatBehaviorLand_8ab810: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// LoadBuffer_8ab810, CountedObject_8ab810, ObjectPointer_8ab810, LoadObject, LoadDataEndian, IncRefCount, DecRefCount, DeleteThis, refCount, Unknown00, T, a_object, previous, object, count, a_buffer, a_data, a_size, a_swapSize: GUESS(low); a landing action that is read from a save game
#pragma once

#include <cstdint>
#include <intrin.h>

// An object that is counted by who holds it.
struct CountedObject_8ab810 {
    virtual void Unknown00();   // 00
    virtual void DeleteThis();  // 01

    // Counts one more holder.
    void IncRefCount()
    {
        // other threads hold the object too
        _InterlockedIncrement(&refCount);
    }

    // Counts one holder less; the last one deletes the object.
    void DecRefCount()
    {
        // other threads hold the object too
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

// Holds a counted object.
template <class T>
struct ObjectPointer_8ab810 {
    // Holds another object instead.
    ObjectPointer_8ab810& operator=(T* a_object)
    {
        T* previous = object;
        if (previous != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            object = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* object;  // 00
};

// Partial view of a save game that is being read.
// No data members: partial view of the buffer.
struct LoadBuffer_8ab810 {
    CountedObject_8ab810* LoadObject();                                                        // callee at 0x855090
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
};

// Partial view of the action.
struct CombatBehaviorLand_8ab810 {
    void LoadGame(LoadBuffer_8ab810* a_buffer);  // compared: 0x8ab810

    ObjectPointer_8ab810<CountedObject_8ab810> spPath;                     // 00
    ObjectPointer_8ab810<CountedObject_8ab810> spDisableActionController;  // 08
    float fDistance;                                                       // 10
};
