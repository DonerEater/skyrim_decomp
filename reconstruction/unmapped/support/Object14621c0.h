// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class follows Object130a390 of the merged unit unmapped/support/Object130a390, whose bases it shares.
// Adapted bodies: the destructor, from Object130a390::~Object130a390 (reconstruction/unmapped/support/Object130a390.cpp, this repository, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Object14621c0, Shared14621c0, Owned14621c0, unk148, unk150, shared158, owned168, unk178, text180, text2A0, unk3C0, text3C8, items, unkFE8, unkFF0: GUESS(low) STANDIN
// BufferedComposite130a390, Node130a390, Detach, bnet::UniquePtr: from Object130a390.h, labelled there or in what it includes
// InlineText: from ServiceRequest.h, labelled there
// FixedVectorOf, Element1461890, Elements1461890: from Element1461890.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Element1461890.h"
#include "Object130a390.h"
#include "ServiceRequest.h"

// The destructor of the element list, 0x1461890, is compared in Element1461890.cpp and stays a call here.
extern template FixedVectorOf<Element1461890, 8>::~FixedVectorOf();

// What the object shares and what it owns; neither type is known.
class Shared14621c0;
class Owned14621c0;

// A job with children that also is an operation of its own. Tables: 0x1b1cbb8, 0x1b1cc08 and 0x1b1cc18; the constructor
// is at 0x1460900. The merged Owner14633d0 is the same class seen from its deleting destructor, without bases or members.
class Object14621c0 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object14621c0() override;     // compared: 0x14621c0
    void Slot02() override;        // 02, 0x1466520
    void Slot03() override;        // 03, 0x1466070
    bool Slot06() override;        // 06, 0x1465e10
    void AsyncSlot00() override;   // 0x14647d0, for the base at 0x120
    float AsyncSlot01() override;  // 0x1467700, for the base at 0x120

    bool                            unk148;    // 148
    void*                           unk150;    // 150, the constructor's second argument; not owned
    std::shared_ptr<Shared14621c0>  shared158;  // 158
    bnet::UniquePtr<Owned14621c0>   owned168;  // 168, the constructor gets it from a virtual call
    void*                           unk178;    // 178
    InlineText<wchar_t, 0x80>       text180;   // 180
    InlineText<wchar_t, 0x80>       text2A0;   // 2A0
    std::uint16_t                   unk3C0;    // 3C0
    // The constructor starts it as narrow text; the room is what is left before the next member.
    InlineText<char, 0x5E0>         text3C8;   // 3C8
    Elements1461890                 items;     // 9C8
    std::uint64_t                   unkFE8;    // FE8
    std::uint32_t                   unkFF0;    // FF0
};
static_assert(offsetof(Object14621c0, shared158) == 0x158, "Object14621c0::shared158 offset");
static_assert(offsetof(Object14621c0, owned168) == 0x168, "Object14621c0::owned168 offset");
static_assert(offsetof(Object14621c0, text180) == 0x180, "Object14621c0::text180 offset");
static_assert(offsetof(Object14621c0, text2A0) == 0x2A0, "Object14621c0::text2A0 offset");
static_assert(offsetof(Object14621c0, text3C8) == 0x3C8, "Object14621c0::text3C8 offset");
static_assert(offsetof(Object14621c0, items) == 0x9C8, "Object14621c0::items offset");
static_assert(offsetof(Object14621c0, unkFE8) == 0xFE8, "Object14621c0::unkFE8 offset");
static_assert(sizeof(Object14621c0) == 0xFF8, "Object14621c0 size");
