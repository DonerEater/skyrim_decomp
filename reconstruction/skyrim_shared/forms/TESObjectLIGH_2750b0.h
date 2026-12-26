// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_1_f4.cpp:143
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:32 resembles NiNode::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectLIGH::LoadGraphics, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_1_f4.cpp (CC0-1.0).
// TESObjectLIGH, TESObjectLIGH::LoadGraphics, TESFullName, TESModelTextureSwap, TESModel, TESModel::GetModel, SetModel, GetAsModelTextureSwap, pad24, pad34: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode, NiNode::AttachChild: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fullName, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kGraphicsContext, unk110: GUESS(low)
// NiNode::NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "declarations/NiAVObject.h"
#include "skyrim_shared/forms/TESBoundObject_1df750.h"

// Partial view: declarations/NiNode.h lacks the constructor and the allocation of the class.
class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint32_t a_arrBufLen);  // callee at 0xee1940

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35

    std::uint64_t unk110[3];  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModelTextureSwap;

class TESModel : public BaseFormComponent
{
public:
    virtual const char*          GetModel() const;               // 04
    virtual void                 SetModel(const char* a_model);  // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();        // 06

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  pad24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
    std::uint32_t pad34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// The components after the model are not used here.
class TESObjectLIGH : public TESBoundObject, public TESFullName, public TESModelTextureSwap
{
public:
    NiAVObject* LoadGraphics(TESObjectREFR* a_ref) override;  // 47
};
