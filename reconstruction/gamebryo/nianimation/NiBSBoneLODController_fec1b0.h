// Source exposure: mixed (community class declarations; sibling decompilations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:3285 (similar body: NiObject::IsKindOf)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_e_o2.cpp:986 (similar body: NiObject::IsKindOf)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46381 (similar body: NiNode::GetAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14075fae0.cpp:100 (similar body: NiNode::GetAt)
// Community form: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiObjectNET.cpp:130 (similar body: NiObjectNET::GetExtraDataAt)
// NiRTTI, NiObject, NiExtraData, NiStringExtraData, NiObjectNET, NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// baseRTTI, GetRTTI, AsNode, GetExtraDataAt, name, extraDataSize, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_NiStringExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// strstr: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSBoneLODController, CollectMarkedNodes, IsKindOf, GetAt, extraData, childData, childCapacity, childCount, g_boneNodeMarker: GUESS(low)
// Slot00, Slot01, unk08, unk0C, unk10, unk18, unk2A, unk30, unk110: GUESS(low); slots and storage kept to place the named members
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_fed130.h"

extern "C" const char* strstr(const char* a_text, const char* a_part);

extern const char g_boneNodeMarker[];

struct NiRTTI
{
    const char* name;        // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_NiStringExtraData;

class NiNode;

class NiObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();               // 03

    // Walk the runtime type chain up to its root.
    bool IsKindOf(const NiRTTI& a_wanted) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == &a_wanted) {
                return true;
            }
        }
        return false;
    }

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class NiExtraData : public NiObject
{
public:
    std::uint64_t unk10;  // 10
};

class NiStringExtraData : public NiExtraData
{
public:
    const char* value;  // 18
};
static_assert(offsetof(NiStringExtraData, value) == 0x18, "NiStringExtraData::value offset");

class NiObjectNET : public NiObject
{
public:
    NiExtraData* GetExtraDataAt(std::uint16_t a_index) const { return extraData[a_index]; }

    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    NiExtraData** extraData;      // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t unk2A[3];       // 2A
};
static_assert(offsetof(NiObjectNET, extraDataSize) == 0x28, "NiObjectNET::extraDataSize offset");

class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t unk30[0xE0];  // 30
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    NiAVObject* GetAt(std::uint32_t a_index) const { return childData[a_index]; }

    std::uint64_t unk110;         // 110
    NiAVObject** childData;       // 118
    std::uint16_t childCapacity;  // 120
    std::uint16_t childCount;     // 122
};
static_assert(offsetof(NiNode, childData) == 0x118, "NiNode::childData offset");
static_assert(offsetof(NiNode, childCount) == 0x122, "NiNode::childCount offset");

class NiBSBoneLODController
{
public:
    static void CollectMarkedNodes(NiAVObject* a_object, Array_fed130* a_nodes);  // compared: 0xfec1b0
};
