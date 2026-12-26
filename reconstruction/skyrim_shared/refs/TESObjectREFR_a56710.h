// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the function is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_4_f4.cpp:691
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DisableFunctor: EXE_RTTI; its vftable names it, in an anonymous namespace inside SkyrimScript
// DisableImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SkyrimScript::DisableFunctor::start, SkyrimScript::DisableFunctor::formID, SkyrimScript::DisableFunctor::flags, SkyrimScript::DisableFunctor::vm, kFade, kLatent: GUESS(low)
// MemoryAllocDynamic: GUESS(low); the name the merged unit unmapped/wrappers/MemoryAllocDynamic uses
// GetEnableParent302ec0, StartFadeOut2754c0, kScriptFadeKind, kText19ab178, kText19ab198, kText19ab1d0, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/papyrus/DelayFunctor_a48340.h"
#include "../../skyrim/papyrus/BSFadeNode_a427a0.h"

void* MemoryAllocDynamic(std::size_t a_bytes);  // compared callee: 0x10b9f0

extern const char kText19ab178[];
extern const char kText19ab198[];
extern const char kText19ab1d0[];

ObjectRefHandle& GetEnableParent302ec0(const TESObjectREFR* a_ref, ObjectRefHandle* a_out);  // compared callee: 0x302ec0
void             StartFadeOut2754c0(TESObjectREFR* a_ref);                                    // compared callee: 0x2754c0

// The fade kind a node gets when a script fades its reference out.
constexpr std::uint8_t kScriptFadeKind = 9;

namespace SkyrimScript
{
    // The bits of the functor's flags.
    constexpr std::uint8_t kFade = 1;
    constexpr std::uint8_t kLatent = 2;

    // Disables a reference once it has faded out.
    class DisableFunctor : public DelayFunctor
    {
    public:
        DisableFunctor(std::uint32_t a_stackID, std::uint32_t a_formID, bool a_fade, bool a_latent, VM* a_vm) :
            DelayFunctor(a_stackID), formID(a_formID), flags(0), vm(a_vm)
        {
            if (a_fade) {
                flags |= kFade;
            }
            if (a_latent) {
                flags |= kLatent;
            }
            start = g_milliseconds3275610;
            SetFadeStatea5df70(formID, FadeState::kDisabling);
        }

        // Takes the functor's memory from the script allocator.
        static void* operator new(std::size_t a_bytes) { return MemoryAllocDynamic(a_bytes); }

        std::uint32_t       start;   // 10
        std::uint32_t       formID;  // 14
        std::uint8_t        flags;   // 18
        BSTSmartPointer<VM> vm;      // 20
    };
    static_assert(offsetof(DisableFunctor, start) == 0x10, "DisableFunctor::start offset");
    static_assert(offsetof(DisableFunctor, vm) == 0x20, "DisableFunctor::vm offset");
    static_assert(sizeof(DisableFunctor) == 0x28, "DisableFunctor size");
}

bool DisableImpl(TESObjectREFR* a_ref, bool a_fade, bool a_latent, VM* a_vm, std::uint32_t a_stackID);
