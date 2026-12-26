// Source exposure: mixed (RTTI, CrashLogger PDB hints, CommonLibSSE-NG declarations, pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
//
// Labelled names (sse-steam-1-7-104):
// BSTempEffectParticle, BSTempEffectParticle::Function4af850: GUESS; owner class and placeholder method name
// NiAVObject, NiAVObject::controllers, NiAVObject::AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// NiAVObject::Slot08, NiAVObject::Slot10, NiAVObject::unk08: GUESS; vtable slots and opaque prefix
// NiTimeController, NiTimeController::loKeyTime, NiTimeController::hiKeyTime, NiTimeController::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// NiTimeController::unk00, NiTimeController::unk24: GUESS; opaque prefix and spacing
// NiNode, NiNode::childrenData, NiNode::childrenCapacity, NiNode::childrenCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// NiNode::unk00: GUESS; opaque prefix
#pragma once

#include <cstddef>
#include <cstdint>

struct NiNode;

struct NiTimeController {
    std::uint8_t unk00[28];   // 00
    float loKeyTime;          // 1C
    float hiKeyTime;          // 20
    std::uint8_t unk24[28];   // 24
    NiTimeController* next;   // 40
};
static_assert(offsetof(NiTimeController, loKeyTime) == 0x1C, "NiTimeController::loKeyTime offset");
static_assert(offsetof(NiTimeController, hiKeyTime) == 0x20, "NiTimeController::hiKeyTime offset");
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController::next offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

struct NiAVObject {
    virtual ~NiAVObject();      // 00
    virtual void* Slot08();     // 08
    virtual void* Slot10();     // 10
    virtual NiNode* AsNode();   // 18

    std::uint8_t unk08[16];          // 08
    NiTimeController* controllers;   // 18
};
static_assert(offsetof(NiAVObject, controllers) == 0x18, "NiAVObject::controllers offset");
static_assert(sizeof(NiAVObject) == 0x20, "NiAVObject size");

struct NiNode {
    std::uint8_t unk00[280];        // 000
    NiAVObject** childrenData;      // 118
    std::uint16_t childrenCapacity; // 120
    std::uint16_t childrenCount;    // 122
};
static_assert(offsetof(NiNode, childrenData) == 0x118, "NiNode::childrenData offset");
static_assert(offsetof(NiNode, childrenCount) == 0x122, "NiNode::childrenCount offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSTempEffectParticle {
public:
    float Function4af850(NiAVObject* a_object);
};
