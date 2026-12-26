// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// lpCriticalSection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Action_d7f1a0::Execute, Root_d7f1a0, Mgr_d7f1a0, LockLocker_d7f1a0, Leaf_d7f1a0, Mid2_d7f1a0, Mid1_d7f1a0, EnterCriticalSection, LeaveCriticalSection, OnTarget, GetAt, Idx, pMgr, pMid1, Data, Size, CritSec, pCS, pLeaf, pMid2, movie, root, skipRoot, t, idx, lock, cs: GUESS(low)
// Action_d7f1a0, Movie_d7f1a0, Target_d7f1a0: GUESS(low)
// Leaf_d7f1a0::Count1D0, Movie_d7f1a0::GetRoot: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// unk00, unk90, Unk_00 to Unk_16: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void EnterCriticalSection(void* lpCriticalSection);  // imported from Windows
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* lpCriticalSection);  // imported from Windows

// What the code uses of LockLocker: pCS.
struct LockLocker_d7f1a0
{
    // Enters the critical section and keeps it.
    LockLocker_d7f1a0(void* cs) : pCS(cs)
    {
        EnterCriticalSection(pCS);
    }
    // Leaves the critical section.
    ~LockLocker_d7f1a0()
    {
        LeaveCriticalSection(pCS);
    }

    void* pCS;  // 00
};
static_assert(sizeof(LockLocker_d7f1a0) == 0x8, "LockLocker_d7f1a0 size");

// What the code uses of Leaf: Count1D0; the unknown members only keep the places.
struct Leaf_d7f1a0
{
    std::uint64_t unk00[58];  // 00
    int           Count1D0;   // 1D0
};

// What the code uses of Mid2: pLeaf; the unknown members only keep the places.
struct Mid2_d7f1a0
{
    std::uint64_t unk00[8];  // 00
    Leaf_d7f1a0*  pLeaf;     // 40
};

// What the code uses of Mid1: pMid2; the unknown members only keep the places.
struct Mid1_d7f1a0
{
    std::uint64_t unk00[3];  // 00
    Mid2_d7f1a0*  pMid2;     // 18
};

// What the code uses of Target: pMid1; the unknown members only keep the places.
struct Target_d7f1a0
{
    std::uint64_t unk00[7];  // 00
    Mid1_d7f1a0*  pMid1;     // 38
};

// What the code uses of Mgr: Data, Size and CritSec; the unknown members only keep the places.
struct Mgr_d7f1a0
{
    // Returns the target at the index, or null when the index is out of range, under the lock.
    Target_d7f1a0* GetAt(std::uint32_t idx)
    {
        LockLocker_d7f1a0 lock(CritSec);
        if (idx >= Size) {
            return 0;
        }
        return Data[idx];
    }

    std::uint64_t   unk00[16];      // 00
    Target_d7f1a0** Data;           // 80
    std::uint64_t   Size;           // 88
    std::uint64_t   unk90;          // 90
    char            CritSec[0x28];  // 98
};

// What the code uses of Root: pMgr; the unknown members only keep the places.
struct Root_d7f1a0
{
    std::uint64_t unk00[7];  // 00
    Mgr_d7f1a0*   pMgr;      // 38
};

// What the code uses of Movie: its table up to the last slot that is called.
class Movie_d7f1a0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual Target_d7f1a0* GetRoot();  // 17

    // Not reconstructed here; guess: acts on the target.
    void OnTarget(Target_d7f1a0* t);
};

// What the code uses of Action: Idx; the unknown members only keep the places.
struct Action_d7f1a0
{
    void Execute(Movie_d7f1a0* movie, Root_d7f1a0* root, bool skipRoot);

    std::uint64_t unk00;  // 00
    std::uint32_t Idx;    // 08
};
