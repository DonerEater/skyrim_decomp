// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSXAudio2GameSound_cd9510, FinishLoad, Finish_cd53d0, GetClassName_cdb420, enabled, voice, soundFlags, stateFlags, duration, Voice_cd9510, Prepare_cdbd80, flags, IsFlagSet, bit, length, ClassName_cd9510, text, MarkerGuard_cd9510, saved, value, Log_1c9850, channel, format, g_str_1a21218, g_unk_20cc908, g_threadMarker_tls_0x768, unk00, unk10, unk54, unk60, unk80, unkB4: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadMarker_tls_0x768;

// Set the per-thread marker for the guard's lifetime and put the previous value back afterwards.
struct MarkerGuard_cd9510
{
    explicit MarkerGuard_cd9510(std::uint32_t value) : saved(g_threadMarker_tls_0x768)
    {
        g_threadMarker_tls_0x768 = value;
    }

    ~MarkerGuard_cd9510()
    {
        g_threadMarker_tls_0x768 = saved;
    }

    std::uint32_t saved;
};

void Log_1c9850(std::uint32_t channel, const char* format, ...);

extern const char g_str_1a21218[];
extern bool g_unk_20cc908;

struct Voice_cd9510
{
    bool Prepare_cdbd80();

    bool IsFlagSet(std::uint32_t bit) const
    {
        return (flags >> bit) & 1;
    }

    std::uint8_t unk00[0xC];
    std::uint32_t flags;  // 0C
    std::uint8_t unk10[0xA0];
    std::uint32_t length;  // B0
};
static_assert(offsetof(Voice_cd9510, length) == 0xB0, "Voice_cd9510::length offset");

struct ClassName_cd9510
{
    const char* text;  // 00
};

struct BSXAudio2GameSound_cd9510
{
    void FinishLoad();  // compared: 0xcd9510
    std::uint32_t Finish_cd53d0(bool enabled);
    const ClassName_cd9510& GetClassName_cdb420();

    std::uint8_t unk00[0x50];
    std::uint32_t stateFlags;  // 50
    std::uint8_t unk54[0x8];
    std::uint32_t soundFlags;  // 5C
    std::uint8_t unk60[0x1C];
    std::uint32_t duration;  // 7C
    std::uint8_t unk80[0x50];
    Voice_cd9510* voice;  // D0
};
static_assert(offsetof(BSXAudio2GameSound_cd9510, voice) == 0xD0, "BSXAudio2GameSound_cd9510::voice offset");
