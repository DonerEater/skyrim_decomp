// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; Fallout 4 sibling game-code names through a merged header; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSXAudio2Audio::Shutdown (f4blk_141af0000_1_f4.cpp:509)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_1_f4.cpp:509
// The allocation context comes from the merged bscore/AutoMemContext.h.
// IXAudio2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// slot names, EffectSlot names, VoiceSlot names: GUESS(low)
// IXAudio2::Release, IXAudio2::StopEngine, IXAudio2::UnregisterForCallbacks, a_callback, IXAudio2EngineCallback: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// FreeLibrary, CoUninitialize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_monitorSlots20cc870, g_audioModule3273ad0, g_unk3273ae0, g_engineCallback20cc7d0, kShutdownContext, it, a_module, EngineSlot names: GUESS(low)
// From the included headers, labelled there: BSTSmallArray, BSTArrayIterator (bscore/BSTArray_3c39c0.h); BSXAudio2Audio, IXAudio2Voice, XAudio2Monitor, BSAudioMonitor (bsaudio/BSAudio_cd7470.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSAudio_cd7470.h"
#include "bscore/AutoMemContext.h"

extern BSTSmallArray<XAudio2Monitor, 8> g_monitorSlots20cc870;  // rva: 0x20cc870

// guess: what the audio library calls when its engine stops by itself. Only its address is used here.
class IXAudio2EngineCallback;

// The audio library's engine, in the slot order of the library version the game loads.
class IXAudio2
{
public:
    virtual void EngineSlot00(); virtual void EngineSlot01();
    virtual std::uint32_t Release();  // 02
    virtual void EngineSlot03(); virtual void EngineSlot04(); virtual void EngineSlot05(); virtual void EngineSlot06();
    virtual void UnregisterForCallbacks(IXAudio2EngineCallback* a_callback);  // 07
    virtual void EngineSlot08(); virtual void EngineSlot09(); virtual void EngineSlot0A(); virtual void EngineSlot0B();
    virtual void StopEngine();  // 0C
};

extern IXAudio2EngineCallback g_engineCallback20cc7d0;  // rva: 0x20cc7d0
extern void*                  g_unk3273ae0;             // rva: 0x3273ae0
extern void*                  g_audioModule3273ad0;     // rva: 0x3273ad0

extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* a_module);  // import at 0x17c81d0
extern "C" __declspec(dllimport) void __stdcall CoUninitialize();            // import at 0x17c9350

// guess: the allocation context for closing the audio.
constexpr std::uint32_t kShutdownContext = 0x2B;
