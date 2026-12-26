// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTLargeArray, NiTMallocInterface, TESForm: EXE_RTTI
// NiTLargeArray::Compact: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTLargeArray::Reallot, AcquireBlockeac790, ReleaseBlockeaca30, Acquire, Release, items, allotted, used, occupied, step, a_allotted, a_step: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

void* AcquireBlockeac790(std::size_t byteCount);
void  ReleaseBlockeaca30(void* block);

template <class T>
class NiTMallocInterface
{
public:
    static T* Acquire(std::uint32_t count) { return static_cast<T*>(AcquireBlockeac790(sizeof(T) * count)); }
    static void Release(T* block) { ReleaseBlockeaca30(block); }
};

// A growable array of form pointers with 32-bit bookkeeping (allotted, used, occupied and step fields); empty slots hold a default value and are not counted as occupied.
template <class T, class Alloc>
class NiTLargeArray
{
public:
    // Starts empty, with storage for a_allotted slots.
    NiTLargeArray(std::uint32_t a_allotted = 0, std::uint32_t a_step = 1)
    {
        allotted = a_allotted;
        step = a_step;
        used = 0;
        occupied = 0;
        if (a_allotted) {
            items = Alloc::Acquire(a_allotted);
        } else {
            items = nullptr;
        }
    }

    virtual ~NiTLargeArray();

    // Moves the occupied slots to the front and shrinks the storage to them.
    void Compact();
    // Reallocates the storage for newAllotted slots, dropping any slot past the new end.
    void Reallot(std::uint32_t newAllotted);

    // 08
    T*            items;
    // 10
    std::uint32_t allotted;
    // 14
    std::uint32_t used;
    // 18
    std::uint32_t occupied;
    // 1C
    std::uint32_t step;
};
