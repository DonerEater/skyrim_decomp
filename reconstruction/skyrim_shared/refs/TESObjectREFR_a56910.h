// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the function is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_5_f4.cpp:276
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::EnableFunctor: EXE_RTTI; its vftable names it, in an anonymous namespace inside SkyrimScript
// EnableImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SkyrimScript::EnableFunctor::start, SkyrimScript::EnableFunctor::formID, SkyrimScript::EnableFunctor::flags, SkyrimScript::EnableFunctor::vm, kFade, kLatent: GUESS(low)
// MemoryAllocDynamic: GUESS(low); the name the merged unit unmapped/wrappers/MemoryAllocDynamic uses
// GetEnableParent302ec0, StartFadeIn2754b0, GetFadeKind1aa120, kScriptFadeKind, kDoNotFade, kText19ab210, kText19ab230, kText19ab268, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/papyrus/DelayFunctor_a48340.h"
#include "../../skyrim/papyrus/BSFadeNode_a427a0.h"

void* MemoryAllocDynamic(std::size_t a_bytes);  // compared callee: 0x10b9f0

extern const char kText19ab210[];
extern const char kText19ab230[];
extern const char kText19ab268[];

ObjectRefHandle& GetEnableParent302ec0(const TESObjectREFR* a_ref, ObjectRefHandle* a_out);  // compared callee: 0x302ec0
void             StartFadeIn2754b0(TESObjectREFR* a_ref);                                     // compared callee: 0x2754b0
std::uint8_t     GetFadeKind1aa120(const TESBoundObject* a_object);                           // compared callee: 0x1aa120

// The fade kind a node gets when a script fades its reference out.
constexpr std::uint8_t kScriptFadeKind = 9;

// A form flag that keeps the model from fading.
constexpr std::uint32_t kDoNotFade = 0x8000000;

namespace SkyrimScript
{
    // The bits of the functor's flags.
    constexpr std::uint8_t kFade = 1;
    constexpr std::uint8_t kLatent = 2;

    // Lets a reference that was enabled fade in.
    class EnableFunctor : public DelayFunctor
    {
    public:
        EnableFunctor(std::uint32_t a_stackID, std::uint32_t a_formID, bool a_fade, bool a_latent, VM* a_vm) :
            DelayFunctor(a_stackID), formID(a_formID), flags(0), vm(a_vm)
        {
            if (a_fade) {
                flags |= kFade;
            }
            if (a_latent) {
                flags |= kLatent;
            }
            start = g_milliseconds3275610;
            SetFadeStatea5df70(formID, FadeState::kEnabling);
        }

        // Takes the functor's memory from the script allocator.
        static void* operator new(std::size_t a_bytes) { return MemoryAllocDynamic(a_bytes); }

        std::uint32_t       start;   // 10
        std::uint32_t       formID;  // 14
        std::uint8_t        flags;   // 18
        BSTSmartPointer<VM> vm;      // 20
    };
    static_assert(offsetof(EnableFunctor, start) == 0x10, "EnableFunctor::start offset");
    static_assert(offsetof(EnableFunctor, vm) == 0x20, "EnableFunctor::vm offset");
    static_assert(sizeof(EnableFunctor) == 0x28, "EnableFunctor size");
}

bool EnableImpl(TESObjectREFR* a_ref, bool a_fade, bool a_latent, VM* a_vm, std::uint32_t a_stackID);
