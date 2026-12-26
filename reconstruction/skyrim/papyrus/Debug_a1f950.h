// Source exposure: mixed (community declarations through BSFixedString.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Debug, papyrus::Debug::TakeScreenshot: CRASHLOGGER_PDB(59818@2026.10.24)
// Function118990: GUESS(low); CrashLogger calls it sprintf_s, and the accepted unit bsinput/BSWin32AwardsSystemUtility_159f200.h uses this name
// Function665c30, kFilenameCapacity, kScreenshotMode, kFormat199d9a0, a_vm, a_stackId, a_tag, a_filename, a_buffer, a_size, a_format, a_mode, filename: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

constexpr std::size_t kFilenameCapacity = 0x104;
constexpr std::uint32_t kScreenshotMode = 2;

// Writes formatted text into a buffer of the given size.
int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// guess: saves a screenshot under the given name.
void Function665c30(const char* a_filename, std::uint32_t a_mode);  // callee at 0x665c30

// The pattern the file name is made from.
extern const char kFormat199d9a0[];

namespace papyrus
{
    // The natives of the Debug script.
    class Debug
    {
    public:
        static void TakeScreenshot(void* a_vm, std::uint32_t a_stackId, void* a_tag, const BSFixedString& a_filename);
    };
}
