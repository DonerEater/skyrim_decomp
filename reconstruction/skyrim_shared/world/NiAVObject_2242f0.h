// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, BSGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// UpdateControllers, PerformOp, AttachProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnableBlending, a_data, a_func, a_object, a_property, alpha, alphaProperty, capacity, children, geometry, node, unk30, unk110, used, kBlend: GUESS(low)
// NiAlphaProperty, NiObjectNET, NiObject: from gamebryo/nimain/NiAlphaProperty_ef2a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAlphaProperty_ef2a20.h"

class NiAVObject : public NiObjectNET
{
public:
    virtual void UpdateControllers(void* a_data);              // 25
    virtual void PerformOp(void* a_func);                      // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27; the later slots are left out

    std::uint8_t unk30[0xE0];  // 30
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    void*         unk110;    // 110
    NiAVObject**  children;  // 118
    std::uint16_t capacity;  // 120
    std::uint16_t used;      // 122
};
static_assert(offsetof(NiNode, used) == 0x122, "NiNode::used offset");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t     unk110[0x10];   // 110
    NiAlphaProperty* alphaProperty;  // 120
};
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry::alphaProperty offset");

// Gives every geometry at or below the object that has no alpha property a new one with blending on.
void EnableBlending(NiAVObject* a_object);  // compared: 0x2242f0
