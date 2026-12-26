// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GetLipAnim_Util: CRASHLOGGER_PDB(59818@2026.10.24)
// LipAnimEntry71e1f0, LipAnimEntry71e1f0::IsUsable, LipAnimOwner71e1f0, LipAnimOwner71e1f0::GetAnim, entry, anim, unk000, unk10, a_owner, kStateMask: GUESS(low)
// Entry246fe0: from FreeFunction_246fe0.h, labelled there; the caller at 0x71eb00 gives the same entry back through 0x246fe0
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_246fe0.h"

// A shared entry whose state word also says how far its lip animation has been loaded.
class LipAnimEntry71e1f0 : public Entry246fe0
{
public:
    static constexpr std::uint32_t kStateMask = 0x70000000;

    // guess: both states mean that the animation is present
    bool IsUsable() const
    {
        const std::uint32_t loadState = static_cast<std::uint32_t>(state) & kStateMask;
        return loadState == 0x30000000 || loadState == 0x40000000;
    }

    std::uint8_t unk10[0x18];  // 10
    void*        anim;         // 28
};
static_assert(offsetof(LipAnimEntry71e1f0, anim) == 0x28, "LipAnimEntry71e1f0::anim offset");

struct LipAnimOwner71e1f0
{
    void* GetAnim() const { return entry ? entry->anim : nullptr; }

    std::uint8_t        unk000[0x3B8];  // 000
    LipAnimEntry71e1f0* entry;          // 3B8
};
static_assert(offsetof(LipAnimOwner71e1f0, entry) == 0x3B8, "LipAnimOwner71e1f0::entry offset");

// Returns null while the owner has no usable lip animation.
void* GetLipAnim_Util(const LipAnimOwner71e1f0* a_owner);  // compared: 0x71e1f0
