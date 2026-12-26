// Source exposure: mixed (community declarations; names from the 2013 linker map symbol file; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::Profiler, IProfilePolicy, StackFramePushQueued, StackFramePushed, StackFramePopQueued, StackFramePopped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the four notifications are declared only, with simplified parameter types
// BSTHashMap, BSTScatterTableBase, KillTable: SYMBOLS(tesv-2013-map); declared in the included headers
// Key9c5280, Value9c5280, Key9c5400, Value9c5400: GUESS(low); declared in the included headers
// BSTimer_17ac770: GUESS(low); declared in the included header; the member has its size and its release function
// output, stacks, objects, scripts, trace: GUESS(low); the names of the profiler view in reconstruction/bsscript/SkyrimVM_9d5760.h, whose private members this unit cannot reach
// unk00, unk18: GUESS(low)
// uiSize, uiFree, uiLastFree, pSentinel, pTable: GUESS(low); as in unmapped/support/ScatterTable_9c5340.h
// a_arg1, a_arg2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_query, a_value, a_name1, a_name2, a_name3: GUESS(low)
// ScatterTable_9c5340: GUESS(low) STANDIN; a partial view; the full type is in unmapped/support/ScatterTable_9c5340.h, whose memory manager clashes with the scatter-table header
// SkyrimScript::Profiler::~Profiler: CRASHLOGGER_PDB(59818@2026.10.24)
// Function9c3260: GUESS(low); declared only; the destructor's first callee at 0x9c3260 carries no name in any source we have
// unk40: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member at 0x40
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/BSTHashMap.h"
#include "bsscript/Key9c5280.h"
#include "bsscript/Key9c5400.h"
#include "bscore/BSTimer_17ac770.h"

// The middle profile table. The full type lives in unmapped/support/ScatterTable_9c5340.h,
// which cannot be included together with the scatter-table headers: both name a memory manager.
struct ScatterTable_9c5340
{
    ~ScatterTable_9c5340();  // defined in the unit compared at 0x9c5340

    std::uint32_t unk00;       // 00
    std::uint32_t uiSize;      // 04
    std::uint32_t uiFree;      // 08
    std::uint32_t uiLastFree;  // 0C
    void* pSentinel;           // 10
    std::uint64_t unk18;       // 18
    void* pTable;              // 20
};
static_assert(sizeof(ScatterTable_9c5340) == 0x28, "ScatterTable_9c5340 size");

namespace BSScript
{
    // The profile policy interface; the destructor and the four notifications are declared only.
    class IProfilePolicy
    {
    public:
        virtual ~IProfilePolicy();  // 00
        virtual void StackFramePushQueued(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_query);                                        // 01
        virtual void StackFramePushed(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_value, void* a_name1, void* a_name2, void* a_name3);  // 02
        virtual void StackFramePopQueued(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_value, void* a_name1, void* a_name2, void* a_name3);   // 03
        virtual void StackFramePopped(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_value, void* a_name1, void* a_name2, void* a_name3);      // 04
    };
}

namespace SkyrimScript
{
    // The profile policy of the game's script machine; only its destructor is reconstructed here.
    class Profiler : public BSScript::IProfilePolicy
    {
    public:
        Profiler();
        ~Profiler() override;
        void Function9c3260();  // declared only; callee at 0x9c3260

        std::uint64_t output;                       // 08
        BSTHashMap<Key9c5280, Value9c5280> stacks;  // 10
        std::uint64_t unk40;                        // 40
        ScatterTable_9c5340 objects;                // 48
        BSTHashMap<Key9c5400, Value9c5400> scripts;  // 70
        BSTimer_17ac770 trace;                       // A0
    };
    static_assert(sizeof(Profiler) == 0xE0, "SkyrimScript::Profiler size");
    static_assert(offsetof(SkyrimScript::Profiler, stacks) == 0x10, "stacks offset");
    static_assert(offsetof(SkyrimScript::Profiler, objects) == 0x48, "objects offset");
    static_assert(offsetof(SkyrimScript::Profiler, scripts) == 0x70, "scripts offset");
    static_assert(offsetof(SkyrimScript::Profiler, trace) == 0xA0, "trace offset");
}

// Destroying a profile table calls KillTable on it.
template <>
inline BSTScatterTableBase<Key9c5280, Value9c5280>::~BSTScatterTableBase()
{
    KillTable();
}

template <>
inline BSTScatterTableBase<Key9c5400, Value9c5400>::~BSTScatterTableBase()
{
    KillTable();
}
