// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Function10778d0, Free10778d0, Constraint_10778d0, Bone_10778d0, Skeleton_10778d0, Ragdoll_10778d0: GUESS(low); own names, the address is in them
// Unwrap_b79bc0, ClearFirst_b65880, ClearSecond_b64c60, Stop_10778d0: GUESS(low); own names, the address is in them
// Type, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, m_pConstraint, m_iCount, m_pSkeleton: GUESS(low)
// count, index, entryIndex: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as the file named in the .cpp has them
// ragdoll, indices, entries: GUESS(low); names not declared by the file named in the .cpp
// bEnable, kStop, pkBone, pkConstraint: GUESS(low) STANDIN; placeholder names
// m_ucEnable, unk00, unk28, unk38: GUESS(low)
#pragma once

struct Bone_10778d0;

// One flag passed by value.
struct Stop_10778d0
{
    unsigned char m_ucEnable;
    // Keeps the flag.
    Stop_10778d0(bool bEnable) : m_ucEnable(bEnable)
    {}
};

// What the code uses of a constraint: its type, its unwrapping and two calls that take a bone and a flag.
// Type is the twelfth virtual (the call goes through that slot), so the eleven before it are declared too.
struct Constraint_10778d0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual int Type();

    Constraint_10778d0* Unwrap_b79bc0();
    void ClearFirst_b65880(Bone_10778d0* pkBone, Stop_10778d0 kStop);
    void ClearSecond_b64c60(Bone_10778d0* pkBone, Stop_10778d0 kStop);
};

// A bone and the constraint it carries.
struct Bone_10778d0
{
    char unk00[0x18];
    Constraint_10778d0* m_pConstraint;
};

// A skeleton and its bone count.
struct Skeleton_10778d0
{
    char unk00[0x30];
    int m_iCount;
};

// A ragdoll with its mapped bones.
struct Ragdoll_10778d0
{
    char unk00[0x20];
    Bone_10778d0** entries;
    void* unk28;
    unsigned int* indices;
    void* unk38;
    Skeleton_10778d0* m_pSkeleton;
};

// The function of this unit.
class Free10778d0
{
public:
    // For every constraint of type 2 or 7 on a mapped bone of the ragdoll (type 13 is unwrapped first), passes the bone and false to that type's member.
    static void Function10778d0(Ragdoll_10778d0* ragdoll);
};
