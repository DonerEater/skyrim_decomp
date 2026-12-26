// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets and the memory context follow the pinned image listing; the array allocation goes through the merged bscore/MemoryManager.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013ff70.cpp:63
// Adapted bodies: BGSIdleCollection::CopyComponent from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013ff70.cpp:63 (CC0-1.0)
// BGSIdleCollection::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESIdleForm, BaseFormComponent, a_rhs, idleFlags, idleCount, idles, timerCheckForIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"

class TESIdleForm;

// The idle animations a form can play.
class BGSIdleCollection : public BaseFormComponent
{
public:
    void CopyComponent(BaseFormComponent* a_rhs) override;  // compared: 0x1d77a0; slot 03

    std::uint8_t idleFlags;   // 08
    std::uint8_t idleCount;   // 09
    std::uint8_t unk0A[6];    // 0A
    TESIdleForm** idles;      // 10
    float timerCheckForIdle;  // 18
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");
static_assert(offsetof(BGSIdleCollection, idles) == 0x10, "BGSIdleCollection::idles offset");
static_assert(offsetof(BGSIdleCollection, timerCheckForIdle) == 0x18, "BGSIdleCollection::timerCheckForIdle offset");
