// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers; CrashLogger PDB names and layouts; Fallout 4 PDB names through the included headers).
// Code origin: declarations only, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the .cpp names the one it holds
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:678
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgstextureset.cpp:96
// BGSTextureSet, BSTextureSet, BSTextureDB::QueuedHandles: EXE_RTTI
// BGSTextureSet::QueueTextureSet, aePriority, apParent, abNoSpecular: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// textures, decalData, BGSTextureSet::flags, textureFileIDs, DecalData, Texture, kDiffuse, kEnvironment, kUsedTotal, BSResource, BSResource::ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedHandles::AddRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the callee at 0xfd6850, which queues one texture by its ID
// g_tls_0x5d4: GUESS(low); as in the merged bssystem/QueuedAnimationObject_194a20.h
// a_id, a_arg2, a_environment, a_level, a_arg5: GUESS(low)
// BSTextureDB::DBTraits: EXE_RTTI; only its name is used
// the constructor of BSTextureDB::QueuedHandles has the CrashLogger name of BGSQueuedGrassModelHandles; the run-time type information has BSTextureDB::QueuedHandles
// BSFixedString, BSQueuedResourceCollection, NiObject, QueuedFile, TESBoundObject, TESTexture: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bssystem/BSAutoQueuedResourceCollection_262530.h"
#include "../../bssystem/BSQueuedResourceCollection_194880.h"
#include "../../bssystem/ID_bea4f0.h"
#include "../../gamebryo/nimain/NiObject_150ed00.h"
#include "TESBoundObject_262530.h"

struct DecalData;

// The level of detail the thread loads textures with.
extern __declspec(thread) std::uint32_t g_tls_0x5d4;

namespace BSTextureDB
{
struct DBTraits;

// The textures one task brings in together.
class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
{
public:
    QueuedHandles(std::uint32_t aePriority, QueuedFile* apParent);  // callee at 0xfd6790
    ~QueuedHandles() override;

    void AddRequest(const BSResource::ID& a_id, bool a_arg2, bool a_environment, std::uint32_t a_level, bool a_arg5);  // callee at 0xfd6850
};
static_assert(sizeof(QueuedHandles) == 0x88, "QueuedHandles size");
}

class BSTextureSet : public NiObject
{
public:
    ~BSTextureSet() override;  // 00

    // What a texture of the set is for.
    enum Texture : std::uint32_t
    {
        kDiffuse = 0,
        kEnvironment = 5,
        kUsedTotal = 8
    };
};

class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
public:
    void QueueTextureSet(std::uint32_t aePriority, QueuedFile* apParent, bool abNoSpecular) const;  // compared: 0x32dad0

    TESTexture     textures[kUsedTotal];        // 40
    DecalData*     decalData;                   // C0
    std::uint16_t  flags;                       // C8
    BSResource::ID textureFileIDs[kUsedTotal];  // CC
};
static_assert(sizeof(BGSTextureSet) == 0x130, "BGSTextureSet size");
static_assert(offsetof(BGSTextureSet, textureFileIDs) == 0xCC, "textureFileIDs offset");
