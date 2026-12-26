// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; declarations of skyrim_shared/audio/BGSSoundCategory_329260.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// FadeSFX: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::FadeSFX
// BGSSoundCategory, BSISoundCategory: from skyrim_shared/audio/BGSSoundCategory_329260.h, labelled there
// SoundFader352030: STANDIN GUESS(low)
// LookupForm352030, ParseParameters352030, FadeMs, unk00, category: GUESS(low)
// Adapted bodies: none
// cat, containingObj, durationMs, formId, locals, opcodeOffsetPtr, paramInfo, result, scriptData, scriptObj, seconds, thisObj: GUESS(low) STANDIN; placeholder names
// fader: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../skyrim_shared/audio/BGSSoundCategory_329260.h"

struct SoundFader352030
{
    explicit SoundFader352030(BSISoundCategory* category);
    void FadeMs(std::int32_t durationMs);

    std::uint64_t unk00;
};

BGSSoundCategory* LookupForm352030(std::uint32_t formId);

bool ParseParameters352030(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses a fade duration in seconds, clamps it to [0, 60], and fades the SFX sound category.
bool FadeSFX(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x352030
