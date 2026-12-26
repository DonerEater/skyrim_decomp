// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the function body is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_0_f4.cpp:775
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DisableFunctor: EXE_RTTI; its vftable names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor::operator(): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 01 of the functor base, overridden here
// UpdateFade275530, IsFadedOut, kMaxFadeTime, g_fadeEnabled20d663c, DisableFunctor::startTime, DisableFunctor::formID, DisableFunctor::fading, DisableFunctor::latent, DisableFunctor::vm: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"
#include "BSFadeNode_a427a0.h"

bool UpdateFade275530(TESObjectREFR* a_ref, float a_seconds, bool a_fadeIn);  // compared callee: 0x275530

extern bool g_fadeEnabled20d663c;

// How long a script waits for a fade, in milliseconds.
constexpr std::uint32_t kMaxFadeTime = 5000;

namespace SkyrimScript
{
    // Fades a reference out and disables it.
    class DisableFunctor : public DelayFunctor
    {
    public:
        BSScript::Variable operator()() override;  // 01

        std::uint32_t       startTime;   // 10
        std::uint32_t       formID;      // 14
        bool                fading : 1;  // 18, bit 0
        bool                latent : 1;  // 18, bit 1
        BSTSmartPointer<VM> vm;          // 20
    };
    static_assert(offsetof(DisableFunctor, formID) == 0x14, "DisableFunctor::formID offset");
    static_assert(offsetof(DisableFunctor, vm) == 0x20, "DisableFunctor::vm offset");
}
