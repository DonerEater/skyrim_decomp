// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSReverbParameters, BGSReverbParameters::Load, ReverbParams, BSIReverbType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with their virtual functions, parameters and members
// ReverbParams::SwapEndian: GUESS(low)
#pragma once
#include "unmapped/support/TESGlobal_3409a0.h"

class BSIReverbType
{
public:
    virtual std::int32_t DoGetRoomLevel() const = 0;        // 00
    virtual std::int32_t DoGetRoomHFLevel() const = 0;      // 01
    virtual float DoGetDecayTime() const = 0;               // 02
    virtual float DoGetDecayHFRatio() const = 0;            // 03
    virtual std::int32_t DoGetReflectionLevel() const = 0;  // 04
    virtual float DoGetReflectionDelay() const = 0;         // 05
    virtual std::int32_t DoGetReverbLevel() const = 0;      // 06
    virtual float DoGetReverbDelay() const = 0;             // 07
    virtual float DoGetDiffusion() const = 0;               // 08
    virtual float DoGetDensity() const = 0;                 // 09
    virtual float DoGetHFReference() const = 0;             // 0A
};

class BGSReverbParameters : public TESForm, public BSIReverbType
{
public:
    struct ReverbParams
    {
        std::uint16_t decayTime;      // 00
        std::uint16_t hfReference;    // 02
        std::int8_t roomFilter;       // 04
        std::int8_t roomHFFilter;     // 05
        std::int8_t reflections;      // 06
        std::int8_t reverb;           // 07
        std::int8_t decayHFRatio;     // 08
        std::int8_t reflectionDelay;  // 09
        std::int8_t reverbDelay;      // 0A
        std::int8_t diffusionPct;     // 0B
        std::int8_t densityPct;       // 0C
        std::uint8_t pad0D;           // 0D

        void SwapEndian()
        {
            SwapEndian16(&decayTime);
            SwapEndian16(&hfReference);
        }
    };

    bool Load(TESFile* a_mod) override;                // 06
    std::int32_t DoGetRoomLevel() const override;        // 00
    std::int32_t DoGetRoomHFLevel() const override;      // 01
    float DoGetDecayTime() const override;               // 02
    float DoGetDecayHFRatio() const override;            // 03
    std::int32_t DoGetReflectionLevel() const override;  // 04
    float DoGetReflectionDelay() const override;         // 05
    std::int32_t DoGetReverbLevel() const override;      // 06
    float DoGetReverbDelay() const override;             // 07
    float DoGetDiffusion() const override;               // 08
    float DoGetDensity() const override;                 // 09
    float DoGetHFReference() const override;             // 0A

    ReverbParams data;    // 28
    std::uint16_t pad36;  // 36
};
static_assert(offsetof(BGSReverbParameters, data) == 0x28, "BGSReverbParameters::data offset");
static_assert(sizeof(BGSReverbParameters) == 0x38, "BGSReverbParameters size");
