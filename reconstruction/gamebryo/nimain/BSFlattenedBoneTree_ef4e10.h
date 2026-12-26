// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFlattenedBoneTree, BoneEntry, NiSkinInstance, NiSkinData, NiAVObject, NiTransform: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// numBones, numPopulatedBones, boneEntries, local, world, parentIndex, unk6A, childCount, nextSiblingIndex, node, nodeName: CRASHLOGGER_PDB(59818@2026.10.24)
// skinData, skinPartition, rootParent, bones, boneWorldTransforms, boneData, boneCount: CRASHLOGGER_PDB(59818@2026.10.24)
// scale, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindBone, BindSkin, rotation, translation, unk000, unk18, unk00, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiTransform
{
    float rotation[3][3];  // 00
    float translation[3];  // 24
    float scale;           // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject
{
public:
    std::uint8_t unk00[0x10];  // 00
    const char* name;          // 10
    std::uint8_t unk18[0x30];  // 18
    NiTransform local;         // 48
    NiTransform world;         // 7C
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

// One flattened bone; bones that still have a scene object keep it in node.
struct BoneEntry
{
    NiTransform local;              // 00
    NiTransform world;              // 34
    std::int16_t parentIndex;       // 68
    std::int16_t unk6A;             // 6A
    std::uint16_t childCount;       // 6C
    std::int16_t nextSiblingIndex;  // 6E
    NiAVObject* node;               // 70
    const char* nodeName;           // 78
};
static_assert(sizeof(BoneEntry) == 0x80, "BoneEntry size");

struct NiSkinData
{
    std::uint8_t unk00[0x50];  // 00
    void* boneData;            // 50
    std::uint32_t boneCount;   // 58
};
static_assert(offsetof(NiSkinData, boneCount) == 0x58, "NiSkinData::boneCount offset");

struct NiSkinInstance
{
    std::uint8_t unk00[0x10];           // 00
    NiSkinData* skinData;               // 10
    void* skinPartition;                // 18
    NiAVObject* rootParent;             // 20
    NiAVObject** bones;                 // 28
    NiTransform** boneWorldTransforms;  // 30
};
static_assert(offsetof(NiSkinInstance, bones) == 0x28, "NiSkinInstance::bones offset");

class BSFlattenedBoneTree
{
public:
    std::int32_t FindBone(const char* const& a_name) const;                         // callee at 0xef4a40, declared only
    void BindSkin(NiSkinInstance* a_skin, const NiSkinInstance* a_source) const;  // compared: 0xef4e10

    std::uint8_t unk000[0x128];       // 000
    std::uint32_t numBones;           // 128
    std::uint32_t numPopulatedBones;  // 12C
    BoneEntry* boneEntries;           // 130
};
static_assert(offsetof(BSFlattenedBoneTree, boneEntries) == 0x130, "BSFlattenedBoneTree::boneEntries offset");
