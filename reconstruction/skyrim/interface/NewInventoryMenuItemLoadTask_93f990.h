// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_d_f4_mbsfixedstring.cpp:434
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_6_f4.cpp:322
// NewInventoryMenuItemLoadTask, NewInventoryMenuItemLoadTask::DoRequestHandles, NewInventoryMenuItemLoadTask::pBound, NewInventoryMenuItemLoadTask::pTempRef, BoundObjectInfo, BoundObjectInfo::BoundObjectInfo, BoundObjectInfo::pModel, BoundObjectInfo::uiLODMult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class name is also in the image's type information
// BSModelDB, BSModelDB::DBTraits, BSModelDB::DBTraits::ArgsType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType::Static, TESBoundObject, TESObjectSTAT, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_bound, a_ref, kMenuTextureLevel, info, model, handle, args, unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESBoundObject_2ffd70.h"
#include "../../bscore/BSFixedString.h"
#include "../../bssystem/BSQueuedResourceCollection_193770.h"

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
};

// The model of a bound object and the detail to load it with.
class BoundObjectInfo
{
public:
    BoundObjectInfo(TESBoundObject* a_bound, TESObjectREFR* a_ref);  // callee at 0x195780

    TESModel*     pModel;     // 00
    std::uint32_t uiLODMult;  // 08
};

// guess: the texture level the menu asks for
constexpr std::uint32_t kMenuTextureLevel = 7;

class NewInventoryMenuItemLoadTask : public BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 1>
{
public:
    void DoRequestHandles() override;  // 0E, compared: 0x93f990

    std::uint64_t   unk78;     // 78
    TESBoundObject* pBound;    // 80
    TESObjectREFR*  pTempRef;  // 88
};
static_assert(offsetof(NewInventoryMenuItemLoadTask, pendingCount) == 0x50, "pending count offset");
static_assert(offsetof(NewInventoryMenuItemLoadTask, queue) == 0x58, "queue offset");
static_assert(offsetof(NewInventoryMenuItemLoadTask, pBound) == 0x80, "bound object offset");
static_assert(sizeof(NewInventoryMenuItemLoadTask) == 0x90, "load task size");
