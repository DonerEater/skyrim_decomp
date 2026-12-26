// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Quest, papyrus::Quest::IsStageDone, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest, TESQuest::IsStageDone: from skyrim_shared/quest/TESQuest_3d0ec0.h, labelled there
// Severity, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the script log severities
// Function118990: GUESS(low); the formatter name the merged unit bsscript/Actor_a01990.h uses
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// kText19b0680, kMaxStage, kMessageCapacity, a_buffer, a_size, a_format, a_quest, a_message, a_vm, a_stackId, a_severity, a_self, a_stage, message: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/quest/TESQuest_3d0ec0.h"

class VM;

constexpr std::uint32_t kMaxStage = 0xFFFF;  // a stage number has 16 bits
constexpr std::size_t   kMessageCapacity = 0x104;

enum class Severity : std::uint32_t
{
    kError = 2
};

// Writes a formatted message into a buffer.
int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// Writes a script log line for a quest on the given script stack.
void WritePapyrusLog(TESQuest* a_quest, const char* a_message, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);  // callee at 0x9cf6e0

extern const char kText19b0680[];  // the message for a stage number that is out of range

namespace papyrus
{
    // The natives of the Quest script.
    class Quest
    {
    public:
        static bool IsStageDone(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self, std::uint32_t a_stage);
    };
}
