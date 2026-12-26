// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// ReadByte, ReadResumeState, a_reader, a_value, saved, value, loaded: GUESS(low)
// 0x14cf3e0 BSScript::Internal::CodeTasklet::LoadState
// CI hash: 0x14cf3e0 ?LoadState@CodeTasklet@Internal@BSScript@@QEAA_NPEAVIReader@3@@Z
#include "CodeTasklet_14cf3e0.h"

// Reads one byte; the value stays as it was when the read fails.
static inline bool ReadByte(BSScript::IReader* a_reader, std::uint8_t& a_value)
{
    std::uint8_t saved;
    if (a_reader->ReadBytes(sizeof(saved), &saved) != 0) {
        return false;
    }
    a_value = saved;
    return true;
}

// Reads the resume state, saved as one byte; false when the read fails or the value is not a known state.
static inline bool ReadResumeState(BSScript::IReader* a_reader, std::uint8_t& a_value)
{
    return ReadByte(a_reader, a_value) && a_value < BSScript::Internal::CodeTasklet::kStateCount;
}

// Takes over the saved resume state and tells whether it is a known one.
bool BSScript::Internal::CodeTasklet::LoadState(IReader* a_reader)
{
    std::uint8_t value = 0;
    const bool loaded = ReadResumeState(a_reader, value);
    state = static_cast<ResumeState>(value);
    return loaded;
}
