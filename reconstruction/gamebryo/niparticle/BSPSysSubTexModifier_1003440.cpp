// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1003440 BSPSysSubTexModifier_1003440::AdvanceSubTextures
// Adapted bodies: none.
#include "BSPSysSubTexModifier_1003440.h"

namespace {
// A uniform random value from zero up to the given limit, from a generator made on first use.
inline float RandomUpTo(float limit)
{
    static RandomGenerator_1003440 generator;
    const unsigned int value = generator.Generate(0xFFFFFFFF);
    return static_cast<float>(value) * BSPSysSubTexModifier_1003440::kUnitScale * limit;
}
}

// A new particle draws how many frames its life is cut into and a random first sub-texture; each time it reaches a
// later frame it steps to the next sub-texture, or back to a random loop start past the end index.
bool BSPSysSubTexModifier_1003440::AdvanceSubTextures(float time, NiPSysData_1003440* data)
{
    std::uint8_t* textureIndices = data->textureIndices;
    if (textureIndices) {
        const std::uint16_t count = data->numVertices;
        for (std::uint16_t i = 0; i < count; ++i) {
            NiParticleInfo_1003440& info = data->particleInfo[i];
            const int lastFrame = info.unk1C;
            std::uint16_t frames;
            if (lastFrame == -1) {
                frames = static_cast<std::uint16_t>(static_cast<int>(RandomUpTo(frameRange) + frameCount));
                info.unk1E = frames;
            } else {
                frames = info.unk1E;
            }
            const int frame = static_cast<unsigned int>(info.age / info.lifespan * static_cast<float>(frames));
            if (frame > lastFrame) {
                info.unk1C = static_cast<std::int16_t>(frame);
                if (lastFrame == -1) {
                    textureIndices[i] = static_cast<std::uint8_t>(static_cast<int>(Function1d6e40(0.0f, startRange) + startIndex));
                } else {
                    const std::uint8_t current = textureIndices[i];
                    if (static_cast<float>(current + 1) > endIndex) {
                        textureIndices[i] = static_cast<std::uint8_t>(static_cast<int>(Function1d6e40(0.0f, loopRange) + loopIndex));
                    } else {
                        textureIndices[i] = current + 1;
                    }
                }
            }
        }
    }
    return true;
}
