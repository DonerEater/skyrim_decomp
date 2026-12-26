// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SavedHolder_8d3c40::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SavedHolder_8d3c40, LoadBuffer_8d3c40, Timer_8d3c40, CountedObject_8d3c40, ObjectPointer_8d3c40, LoadObject, IncRefCount, DecRefCount, DeleteThis, refCount, Unknown00, T, a_object, previous, object, count, first, second, third, timer, unknown18, a_buffer: GUESS(low); three counted objects and a timer that are read from a save game
#pragma once

#include <cstdint>
#include <intrin.h>

// An object that is counted by who holds it.
struct CountedObject_8d3c40 {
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
struct ObjectPointer_8d3c40 {
    // Holds another object instead.
    ObjectPointer_8d3c40& operator=(T* a_object)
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
struct LoadBuffer_8d3c40 {
    CountedObject_8d3c40* LoadObject();  // callee at 0x855090
};

// Partial view of a timer.
struct Timer_8d3c40 {
    void LoadGame(LoadBuffer_8d3c40* a_buffer);  // callee at 0x736f20

    float unknown18;  // 00
};

// The objects and the timer.
struct SavedHolder_8d3c40 {
    void LoadGame(LoadBuffer_8d3c40* a_buffer);  // compared: 0x8d3c40

    ObjectPointer_8d3c40<CountedObject_8d3c40> first;   // 00
    ObjectPointer_8d3c40<CountedObject_8d3c40> second;  // 08
    ObjectPointer_8d3c40<CountedObject_8d3c40> third;   // 10
    Timer_8d3c40 timer;                                 // 18
};
