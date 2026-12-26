// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the function body is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_0_f4.cpp:379
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::EnableFunctor: EXE_RTTI; its vftable names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor::operator(): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 01 of the functor base, overridden here
// Enable2f2840, UpdateFade275530, FinishFade2754e0, IsFullyVisible, kMaxFadeTime, g_fadeEnabled20d663c, EnableFunctor::startTime, EnableFunctor::formID, EnableFunctor::fading, EnableFunctor::latent, EnableFunctor::vm: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"
#include "BSFadeNode_a427a0.h"

void Enable2f2840(TESObjectREFR* a_ref);                                       // compared callee: 0x2f2840
bool UpdateFade275530(TESObjectREFR* a_ref, float a_seconds, bool a_fadeIn);  // compared callee: 0x275530
void FinishFade2754e0(TESObjectREFR* a_ref);                                   // compared callee: 0x2754e0

extern bool g_fadeEnabled20d663c;

// How long a script waits for a fade, in milliseconds.
constexpr std::uint32_t kMaxFadeTime = 5000;

namespace SkyrimScript
{
    // Fades a reference in and enables it.
    class EnableFunctor : public DelayFunctor
    {
    public:
        BSScript::Variable operator()() override;  // 01

        std::uint32_t       startTime;   // 10
        std::uint32_t       formID;      // 14
        bool                fading : 1;  // 18, bit 0
        bool                latent : 1;  // 18, bit 1
        BSTSmartPointer<VM> vm;          // 20
    };
    static_assert(offsetof(EnableFunctor, formID) == 0x14, "EnableFunctor::formID offset");
    static_assert(offsetof(EnableFunctor, vm) == 0x20, "EnableFunctor::vm offset");
}
