// Source exposure: mixed (pinned image listing; CrashLogger PDB class name; CommonLibSSE-NG declarations through BSFixedString.h; names from a sibling symbol file through MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTextKey: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiTextKey::NiTextKey, NiTextKey::SetText, GetTime, SetTime, time, text, a_text, a_time, a_size, operator new[]: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"

class NiTextKey
{
public:
    // Default constructor; initializes the text handle to empty.
    NiTextKey();

    // Arrays of keys come from the engine heap.
    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    float GetTime() const { return time; }
    void  SetTime(float a_time) { time = a_time; }

    // Copies the text; out of line at 0xf985d0.
    void SetText(const BSFixedString& a_text);

    float time;          // 00
    BSFixedString text;  // 08
};
static_assert(offsetof(NiTextKey, text) == 0x8, "NiTextKey::text offset");
