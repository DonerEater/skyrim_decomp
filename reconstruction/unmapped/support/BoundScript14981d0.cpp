// Source exposure: mixed (a sibling decompilation; this project's unit for 0x14990b0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142700040.cpp:1
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: BoundScript::Create, BoundScript::operator new and the assignment of the pointer to the script, from the cited sibling source (CC0-1.0)
// 0x14981d0 BSScript::BoundScript14981d0::Create
// CI hash: 0x14981d0 ?Create@BoundScript14981d0@BSScript@@SAXAEAV?$ScriptPointer1497d20@VBoundScript14981d0@BSScript@@@@AEBV12@@Z
#include "BoundScript14981d0.h"

namespace
{
// guess: the memory tag that scripts are made under.
constexpr std::uint32_t kScriptContext = 0x18;
}

namespace BSScript
{
    // guess: makes a copy of the other script.
    void BoundScript14981d0::Create(ScriptPointer1497d20<BoundScript14981d0>& a_result, const BoundScript14981d0& a_other)
    {
        ScopedCtx_147420 context(kScriptContext);
        const std::uint32_t settingCount = a_other.count;
        a_result = new (settingCount) BoundScript14981d0(a_other.name, a_other.diffType, settingCount, settingCount ? reinterpret_cast<const PropertySetting*>(&a_other + 1) : nullptr);
    }
}
