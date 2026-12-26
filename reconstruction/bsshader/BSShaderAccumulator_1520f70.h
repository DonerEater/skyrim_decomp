// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in part; the layout follows CrashLogger and the merged unit bsshader/BSShaderAccumulator_1521440, the rest comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSShaderAccumulator::UpdateSunOcclusionTestResult, from the merged unit bsshader/BSShaderAccumulator_1521440
// UpdateSunOcclusionTestResults, UpdateSunOcclusionTestResult, SunOcclusionTest, occlusionQuery, percentOccluded, pixelCount, frameCount, waiting, sunPixelCount, waitingForSunQuery, percentSunOccludedStored, sunOcclusionTests: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderAccumulator: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, bases are left out
// SunOcclusionRenderer, gSunOcclusionRenderer, QueryOcclusionPixels: GUESS(low); names of the merged unit bsshader/BSShaderAccumulator_1521440
// query, a_index, a_query, a_wait, a_flush, kTestCount, kFullPixelCount, kFewPixels, kNoResult, unk00: GUESS(low)
#pragma once

#include <cstdint>

// Only the function used here is declared; the members and the size of the object are not worked out.
class SunOcclusionRenderer
{
public:
    std::uint32_t QueryOcclusionPixels(void* a_query, bool a_wait, bool a_flush);  // callee at 0x10106f0
};

extern SunOcclusionRenderer gSunOcclusionRenderer;  // 0x3331f40

// One count of the sun's visible pixels that the graphics card was asked for.
struct SunOcclusionTest
{
    void*         occlusionQuery;   // 00
    float         percentOccluded;  // 08
    std::uint32_t pixelCount;       // 0C
    std::uint32_t frameCount;       // 10
    bool          waiting;          // 14
};
static_assert(sizeof(SunOcclusionTest) == 0x18, "SunOcclusionTest size");

// Partial view: the members after the sun tests are left out.
class BSShaderAccumulator
{
public:
    void UpdateSunOcclusionTestResults();  // compared: 0x1520f70

    // Takes the result of one test when it has arrived.
    void UpdateSunOcclusionTestResult(std::uint32_t a_index)  // own body at 0x1521440, compared in the merged unit bsshader/BSShaderAccumulator_1521440
    {
        if (a_index >= kTestCount) {
            return;
        }

        if (!sunOcclusionTests[a_index].waiting) {
            return;
        }

        void* query = sunOcclusionTests[a_index].occlusionQuery;
        if (!query) {
            return;
        }

        const std::uint32_t pixels = gSunOcclusionRenderer.QueryOcclusionPixels(query, false, true);
        if (pixels == kNoResult) {
            return;
        }

        if (pixels == 0) {
            sunOcclusionTests[a_index].percentOccluded = 1.0f;
        } else {
            sunOcclusionTests[a_index].percentOccluded = 1.0f - static_cast<float>(pixels > kFullPixelCount ? kFullPixelCount : pixels) * (1.0f / kFullPixelCount);
        }
        sunOcclusionTests[a_index].pixelCount = pixels;
        sunOcclusionTests[a_index].waiting = false;
    }

private:
    static constexpr std::int32_t  kTestCount = 3;
    static constexpr std::uint32_t kFullPixelCount = 1500;  // the count from which the sun is taken as wholly visible
    static constexpr std::uint32_t kFewPixels = 10;         // below this count the sun is taken as hidden
    static constexpr std::uint32_t kNoResult = 0xFFFFFFFF;

    std::uint8_t     unk00[0x60];                    // 00
    std::uint32_t    sunPixelCount;                  // 60
    bool             waitingForSunQuery;             // 64
    float            percentSunOccludedStored;       // 68
    SunOcclusionTest sunOcclusionTests[kTestCount];  // 70
};
