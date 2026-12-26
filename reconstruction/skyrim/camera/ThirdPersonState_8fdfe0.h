// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState, NiAVObject, NiObjectNET, NiRefObject: EXE_RTTI
// ThirdPersonState::animatedBoneName, NiRefObject::DeleteThis, NiRefObject::refCount, NiObjectNET::name, NiPointer, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy: from the merged unit unmapped/support/BSFixedString_eb11e0, labelled there
// ThirdPersonState::Function8fdfe0, ThirdPersonState::unk00, ThirdPersonState::animatedBone, ThirdPersonState::unkB0, ThirdPersonState::unkCC, ThirdPersonState::unkD0, ThirdPersonState::unkD4, NiRefObject::unk0C, BSFixedString::text, EmptyString17eed0, NiPointer::ptr, a_bone, a_blend, a_rhs, a_object: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_2_o2.cpp:30 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A pooled string.
class BSFixedString
{
public:
    BSFixedString& Copy(const BSFixedString& a_rhs);  // compared callee: 0xeb11e0

    const char* text;  // 00
};

const BSFixedString& EmptyString17eed0();  // compared callee: 0x17eed0

class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();  // 01

    // volatile: several threads change the count, only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class NiObjectNET : public NiRefObject
{
public:
    BSFixedString name;  // 10
};
static_assert(offsetof(NiObjectNET, name) == 0x10, "NiObjectNET::name offset");

class NiAVObject : public NiObjectNET
{
};

// Holds one reference.
template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_object)
    {
        T* const held = ptr;
        if (held != a_object) {
            if (a_object) {
                // Other threads may take references at the same time.
                _InterlockedIncrement(&a_object->refCount);
            }
            ptr = a_object;
            // The last holder deletes the object; other threads may give up their references at the same time.
            if (held && _InterlockedDecrement(&held->refCount) == 0) {
                held->DeleteThis();
            }
        }
        return *this;
    }
    explicit operator bool() const { return ptr != nullptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class ThirdPersonState
{
public:
    void Function8fdfe0(NiAVObject* a_bone, bool a_blend);  // compared: 0x8fdfe0

    std::uint8_t          unk00[0xA0];       // 00
    NiPointer<NiAVObject> animatedBone;      // A0
    BSFixedString         animatedBoneName;  // A8
    std::uint8_t          unkB0[0x1C];       // B0
    float                 unkCC;             // CC
    float                 unkD0;             // D0
    std::uint8_t          unkD4[0x14];       // D4
};
static_assert(offsetof(ThirdPersonState, animatedBone) == 0xA0, "ThirdPersonState::animatedBone offset");
static_assert(offsetof(ThirdPersonState, unkCC) == 0xCC, "ThirdPersonState::unkCC offset");
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");
