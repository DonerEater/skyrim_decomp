// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLightingTemplate: EXE_RTTI STANDIN
// INTERIOR_DATA, formType: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm1e3020, BGSDirectionalAmbientLightingColors203e90: GUESS(low) STANDIN
// unk1B, colors, clipDistance, inheritFlags, directionalAmbientColors, sourceFiles, unk1C, kLightingTemplate: GUESS(low)
// ambient, directional, fogColorNear, fogNear, fogFar, directionalXY, directionalZ, directionalFade, fogPower, fogColorFar, fogClamp, lightFadeStart, unk5C, lightFadeEnd, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fresnelPower: GUESS(low); named after the members of BGSDirectionalAmbientLightingColors in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// formFlags, formID, inGameFormFlags: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class TESForm1e3020
{
public:
    TESForm1e3020();
    virtual ~TESForm1e3020();  // 00

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};

class BGSDirectionalAmbientLightingColors203e90
{
public:
    BGSDirectionalAmbientLightingColors203e90();

    std::uint32_t colors[7];  // 00
    float fresnelPower;       // 1C
};

// guess: the light of a cell.
struct INTERIOR_DATA
{
    INTERIOR_DATA()
    {
        ambient = 0;
        directional = 0;
        fogColorNear = 0;
        fogNear = 0.0F;
        fogFar = 0.0F;
        directionalXY = 0;
        directionalZ = 0;
        directionalFade = 1.0F;
        clipDistance = 0.0F;
        fogPower = 1.0F;
        fogColorFar = 0;
        fogClamp = 1.0F;
        lightFadeStart = 0.0F;
        inheritFlags = 0x79F;
        unk5C = 0;
        lightFadeEnd = 0.0F;
    }

    std::uint32_t ambient;                                               // 00
    std::uint32_t directional;                                           // 04
    std::uint32_t fogColorNear;                                          // 08
    float fogNear;                                                       // 0C
    float fogFar;                                                        // 10
    std::uint32_t directionalXY;                                         // 14
    std::uint32_t directionalZ;                                          // 18
    float directionalFade;                                               // 1C
    float clipDistance;                                                  // 20
    float fogPower;                                                      // 24
    BGSDirectionalAmbientLightingColors203e90 directionalAmbientColors;  // 28
    std::uint32_t fogColorFar;                                           // 48
    float fogClamp;                                                      // 4C
    float lightFadeStart;                                                // 50
    float lightFadeEnd;                                                  // 54
    std::uint32_t inheritFlags;                                          // 58
    std::uint32_t unk5C;                                                 // 5C
};

class BGSLightingTemplate : public TESForm1e3020
{
public:
    static const std::uint8_t kLightingTemplate = 0x6C;

    BGSLightingTemplate();
    ~BGSLightingTemplate() override;

    INTERIOR_DATA data;                                                  // 20
    BGSDirectionalAmbientLightingColors203e90 directionalAmbientColors;  // 80
};
