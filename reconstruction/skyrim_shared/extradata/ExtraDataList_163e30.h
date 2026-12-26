// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; sibling sources; the pinned image listing and its run-time type information; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; the shape follows SetSoundHandle in the merged ExtraDataList_160da0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_a_f4.cpp:475
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraHeadingTarget: EXE_RTTI
// ExtraHeadingTarget::~ExtraHeadingTarget, ExtraHeadingTarget::target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_target, kExtraDataContext, ExtraHeadingTarget::unk14: GUESS(low)
// TESObjectREFR, ExtraDataType, ExtraDataList, BSExtraData, ObjectRefHandle: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class ExtraHeadingTarget : public BSExtraData
{
public:
    // Starts with a target.
    explicit ExtraHeadingTarget(ObjectRefHandle a_target) :
        target(a_target)
    {
    }
    ~ExtraHeadingTarget() override;  // 00

    ObjectRefHandle target;  // 10
    std::uint32_t   unk14;   // 14
};
static_assert(sizeof(ExtraHeadingTarget) == 0x18, "ExtraHeadingTarget size");

// The memory context of the setters.
constexpr std::uint32_t kExtraDataContext = 0x61;
