// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptCalld19760, EscapeMarkup, UnescapeMarkup, result, environment, argumentCount, a_index, a_call, unk00, unk10: GUESS(low) STANDIN; a partial view of GASFnCall, and two script functions that get it
// GASFnCall::Arg: CRASHLOGGER_PDB(59818@2026.10.24)
// EscapeMarkupcfe590, UnescapeMarkupcff9d0, a_text, a_length, a_result: GUESS(low); they turn < > " ' & into their markup names and back
// Environmentd85f20, Stringd85f20: declared in Environmentd85f20.h; GASValuecf69d0: declared in PagedStackcf69d0.h; Stringd3d990: declared in Stringd3d990.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Environmentd85f20.h"

// What a script call hands to a native function.
struct ScriptCalld19760
{
    // Script functions of one argument: the text with its markup characters replaced, and the way back.
    static void EscapeMarkup(const ScriptCalld19760& a_call);
    static void UnescapeMarkup(const ScriptCalld19760& a_call);

    const GASValuecf69d0& Arg(std::uint32_t a_index) const;  // callee at 0xd0c7f0, compared as GASFnCall::Arg

    std::uint64_t      unk00;          // 00
    GASValuecf69d0*    result;         // 08
    std::uint64_t      unk10[4];       // 10
    Environmentd85f20* environment;    // 30
    std::uint32_t      argumentCount;  // 38
};
static_assert(offsetof(ScriptCalld19760, argumentCount) == 0x38, "argument count offset");

void EscapeMarkupcfe590(const char* a_text, std::size_t a_length, Stringd3d990* a_result);    // callee at 0xcfe590
void UnescapeMarkupcff9d0(const char* a_text, std::size_t a_length, Stringd3d990* a_result);  // callee at 0xcff9d0
