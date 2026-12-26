// Source exposure: mixed (a sibling decompilation; this project's unit for 0x14990b0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142700040.cpp:1
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: BoundScript::Create, BoundScript::operator new and the assignment of the pointer to the script, from the cited sibling source (CC0-1.0)
// 0x1497d20 BSScript::BoundScript1497d20::Create
// CI hash: 0x1497d20 ?Create@BoundScript1497d20@BSScript@@SAXAEAV?$ScriptPointer1497d20@VBoundScript1497d20@BSScript@@@@AEBVBSFixedString@@W4DiffType@12@IPEBUPropertySetting@12@@Z
#include "BoundScript1497d20.h"

namespace
{
// guess: the memory tag that scripts are made under.
constexpr std::uint32_t kScriptContext = 0x18;
}

namespace BSScript
{
    // guess: makes a script holding a copy of the values and hands it to the result.
    void BoundScript1497d20::Create(ScriptPointer1497d20<BoundScript1497d20>& a_result, const BSFixedString& a_type, DiffType a_diffType, std::uint32_t a_count,
            const PropertySetting* a_values)
    {
        ScopedCtx_147420 context(kScriptContext);
        a_result = new (a_count) BoundScript1497d20(a_type, a_diffType, a_count, a_values);
    }
}
