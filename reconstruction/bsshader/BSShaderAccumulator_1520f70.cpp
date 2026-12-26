// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the inline helper named in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1520f70 BSShaderAccumulator::UpdateSunOcclusionTestResults
// Adapted bodies: none in this file; the header names the adapted helper
#include "BSShaderAccumulator_1520f70.h"

#include <climits>

// Collects the sun tests; once all have answered, keeps the largest occluded share and the smallest pixel count.
void BSShaderAccumulator::UpdateSunOcclusionTestResults()
{
    float         percent = 0.0f;
    std::uint32_t pixels = INT_MAX;
    bool          allDone = true;
    for (std::int32_t i = 0; i < kTestCount; ++i) {
        if (sunOcclusionTests[i].waiting) {
            UpdateSunOcclusionTestResult(i);
            if (sunOcclusionTests[i].waiting) {
                ++sunOcclusionTests[i].frameCount;
                allDone = false;
                waitingForSunQuery = true;
            }
        }
        if (sunOcclusionTests[i].percentOccluded > 0.0f || sunOcclusionTests[i].pixelCount > 0) {
            percent = sunOcclusionTests[i].percentOccluded > percent ? sunOcclusionTests[i].percentOccluded : percent;
            pixels = sunOcclusionTests[i].pixelCount < pixels ? sunOcclusionTests[i].pixelCount : pixels;
        }
    }

    if (allDone) {
        percentSunOccludedStored = percent;
        waitingForSunQuery = false;
        if (pixels < kFewPixels) {
            percentSunOccludedStored = 1.0f;
        }
        sunPixelCount = pixels;
        for (std::int32_t i = 0; i < kTestCount; ++i) {
            sunOcclusionTests[i].percentOccluded = 0.0f;
            sunOcclusionTests[i].pixelCount = 0;
        }
    }
}
