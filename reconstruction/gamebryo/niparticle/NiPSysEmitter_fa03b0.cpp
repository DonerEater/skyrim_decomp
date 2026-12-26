// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfa03b0 NiPSysEmitter::EmitParticles
// CI hash: 0xfa03b0 ?EmitParticles@NiPSysEmitter@@UEAAXMIPEBM@Z
// data, textureCount, amount, colors, particle, speed, declination, planarAngle, declinationSine, direction: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_3_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:194
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysemitter.cpp:298
// Adapted bodies: NiPSysEmitter::EmitParticles, TableSine, TableCosine
#include "NiPSysEmitter_fa03b0.h"

// Adds the requested particles, scaled by the global amount; the fraction left over counts for the next call.
void NiPSysEmitter::EmitParticles(float a_time, std::uint32_t a_numParticles, const float* a_ages)
{
    NiPSysData*   data = target->particleData.get();
    float*        radii = data->radii;
    float*        sizes = data->sizes;
    std::uint8_t* textureIndices = data->textureIndices;
    std::uint32_t textureCount = data->subTextureOffsetsCount;

    float         amount = a_numParticles * g_spawnScale20cf0b0 + unk30;
    std::uint32_t count = static_cast<std::uint32_t>(amount);
    unk30 = amount - count;
    if (count > 0) {
        NiPoint3* positions = data->positions;
        NiColorA* colors = data->color;

        for (std::uint32_t i = 0; i < count; ++i) {
            float age = a_ages[i];
            float lifespan = (RandomUnit() - 0.5f) * m_fLifeSpanVar + m_fLifeSpan;
            if (lifespan <= 0.0f) {
                lifespan = 0.000001f;
            }
            if (age > lifespan) {
                continue;
            }

            std::uint16_t index = data->AddParticle();
            if (index == g_invalidIndex1a62788) {
                break;
            }

            NiParticleInfo& particle = data->particleInfo[index];
            float           speed = (RandomUnit() - 0.5f) * m_fSpeedVar + m_fSpeed;
            float           declination = RandomSymmetric() * m_fDeclinationVar + m_fDeclination;
            float           planarAngle = RandomSymmetric() * m_fPlanarAngleVar + m_fPlanarAngle;
            float           declinationSine = TableSine(declination);
            NiPoint3        direction(declinationSine * TableCosine(planarAngle), declinationSine * TableSine(planarAngle), TableCosine(declination));
            particle.velocity = direction * speed;
            particle.age = age;
            particle.lifespan = lifespan;
            particle.unk18 = 0;
            particle.unk1C = -1;

            GetPositionAndDirection(positions[index], particle.velocity);
            if (colors) {
                colors[index] = m_kInitialColor;
            }
            if (radii) {
                radii[index] = (RandomSymmetric() * m_fRadiusVar + m_fInitialRadius) * m_fScale * target->unk188;
            }
            if (sizes) {
                sizes[index] = 1.0f;
            }
            if (textureIndices) {
                textureIndices[index] = static_cast<std::uint8_t>(rand() % textureCount);
            }
            particle.lastUpdate = a_time - particle.age;
            target->InitializeModifiers(index, positions);
        }
    }
}
