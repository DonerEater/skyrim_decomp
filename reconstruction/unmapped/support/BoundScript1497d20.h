// Source exposure: mixed (a sibling decompilation; this project's unit for 0x14990b0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142700040.cpp:1
// Adapted bodies: BoundScript::Create, BoundScript::operator new and the assignment of the pointer to the script, from the cited sibling source (CC0-1.0)
// BSFixedString: GUESS(low) STANDIN
// BSScript, unk00, a_result, a_type, a_diffType, a_count, a_values, a_size, a_settingCount, MemoryManager, Instance, Allocate, a_memory, refCount, count, unk04, name, diffType, unk14, a_settings, kScriptContext, ScopedCtx_147420, context, unk08, unk10, unk18: GUESS(low)
// Create, PropertySetting, DiffType, DIFF_NONE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BoundScript1497d20: GUESS(low) STANDIN; partial view of the type of that name without the address in momusdigital/f4_decomp@ac7151ed
#pragma once

#include "unmapped/support/ScriptPointer1497d20.h"
#include "leaves/ScopedCtx_147420.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString;

namespace BSScript
{
    // guess: a script and the values its properties start with. The values follow the object in the same block.
    class BoundScript1497d20
    {
    public:
        enum DiffType
        {
            DIFF_NONE = 0
        };

        // guess: a property's name and its value.
        struct PropertySetting
        {
            const char*   unk00;  // 00
            std::uint64_t unk08;  // 08
            std::uint64_t unk10;  // 10
            std::uint64_t unk18;  // 18
        };

        static void Create(ScriptPointer1497d20<BoundScript1497d20>& a_result, const BSFixedString& a_type, DiffType a_diffType, std::uint32_t a_count,
            const PropertySetting* a_values);

        // guess: gets memory for the script with room for its values after it.
        static void* operator new(std::size_t a_size, std::uint32_t a_settingCount)
        {
            return MemoryManager::Instance().Allocate(a_size + a_settingCount * sizeof(PropertySetting), 0, false);
        }
        static void operator delete(void* a_memory, std::uint32_t a_settingCount);  // callee at 0x1499750

        // volatile: changed only through the interlocked intrinsics
        volatile long refCount;      // 00
        std::uint32_t unk04;         // 04
        const char*   name;          // 08
        DiffType      diffType : 3;  // 10
        std::uint32_t count : 29;    // 10
        std::uint32_t unk14;         // 14

    private:
        BoundScript1497d20(const BSFixedString& a_type, DiffType a_diffType, std::uint32_t a_settingCount,
            const PropertySetting* a_settings);  // callee at 0x1498a40
    };
}
