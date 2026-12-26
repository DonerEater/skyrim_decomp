// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared declarations of the functions that fade references in and out for scripts
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiAVObject::AsFadeNode, NiAVObject::flags, BSFadeNode, BSFadeNode::currentFade: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// NiAVObject::HasFlag15, BSFadeNode::fadeKind, BSFadeNode::unk153_4, FadeState, kNone, kEnabling, kDisabling, GetFadeNode: GUESS(low)
// GetFadeStatea56c80, RemoveFadeStatea5d9f0, SetFadeStatea5df70, g_milliseconds3275610, unk08, unkF8, unk110, unk134, SlotNN, local and parameter names: GUESS(low); unk134 covers several members CommonLibSSE-NG lists one by one
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

class BSFadeNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();             // 00
    virtual void        Slot01();      // 01
    virtual void        Slot02();      // 02
    virtual void        Slot03();      // 03
    virtual void        Slot04();      // 04
    virtual BSFadeNode* AsFadeNode();  // 05

    bool HasFlag15() const { return ((flags >> 15) & 1) != 0; }

    std::uint8_t  unk08[0xEC];  // 08
    std::uint32_t flags;        // F4
    std::uint8_t  unkF8[0x18];  // F8
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class BSFadeNode : public NiAVObject
{
public:
    std::uint8_t unk110[0x20];   // 110
    float        currentFade;    // 130
    std::uint8_t unk134[0x1F];   // 134
    std::uint8_t fadeKind : 4;   // 153, low bits
    std::uint8_t unk153_4 : 4;   // 153, high bits
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

// What a script is doing to a reference at the moment.
enum class FadeState : std::uint32_t
{
    kNone = 0,
    kEnabling = 1,
    kDisabling = 2
};

FadeState GetFadeStatea56c80(std::uint32_t a_formID);                     // compared callee: 0xa56c80
void      RemoveFadeStatea5d9f0(std::uint32_t a_formID);                  // compared callee: 0xa5d9f0
void      SetFadeStatea5df70(std::uint32_t a_formID, FadeState a_state);  // compared callee: 0xa5df70

extern std::uint32_t g_milliseconds3275610;

// The fade node at the root of the reference's model, or null when there is none.
inline BSFadeNode* GetFadeNode(const TESObjectREFR* a_ref)
{
    NiAVObject* const object = a_ref->Get3D2();
    return object ? object->AsFadeNode() : nullptr;
}
