// Source exposure: mixed (run-time type information; community headers, CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSCyclicBlendTransitionGenerator: EXE_RTTI
// hkbBlendingTransitionEffect_bb3c80: EXE_RTTI STANDIN; hkbBlendingTransitionEffect in the image, whose merged headers are partial and do not have these two functions
// ChildBlendInfo, weight, UpdateBlend, IsDone, FindChildInfo, Mode, kPlaying, kIdle, kBlending, kStartBlending, generator, blendParameter, blendGenerator, transitionEffect, mode, a_owner, a_child, unk00, unk48, unk58, unk7C, unk80, unk98, a_activeChildrenOutput, a_children, a_context, a_flags, a_output, a_timestep, info, onlyActive, count, a_infoOut: GUESS(low)
// GetChildren: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_bb1150.h"
#include "hkbGenerator_bb1150.h"

// What a node knows about one of the generators below it, up to its weight.
struct ChildBlendInfo
{
    std::uint8_t  unk00[0x4C];  // 00
    float         weight;       // 4C
};

// Blends one generator into another over time.
class hkbBlendingTransitionEffect_bb3c80 : public hkbGenerator
{
public:
    // callee at 0xb1bff0, declared only
    void UpdateBlend(const hkbContext& a_context, float a_timestep, hkbNode* a_owner);

    virtual bool IsDone() const;  // 1C
};

// Repeats a blend from the end of a cycle to its start.
class BSCyclicBlendTransitionGenerator : public hkbGenerator
{
public:
    enum class Mode : std::int8_t
    {
        kPlaying = 0,
        kIdle = 1,
        kBlending = 2,
        kStartBlending = 3
    };

    ~BSCyclicBlendTransitionGenerator() override;  // 00

    const hkClass* GetClassType() const override;                                                                                                                 // 01
    void Activate(const hkbContext& a_context) override;                                                                                                          // 04
    void Update(const hkbContext& a_context, float a_timestep) override;                                                                                          // 05, compared: 0xbb3c80
    void Unk_06() override;                                                                                                                                       // 06
    void Deactivate(const hkbContext& a_context) override;                                                                                                        // 07
    void Unk_08() override;                                                                                                                                       // 08
    void GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children) override;                                                                                   // 09, compared: 0xbb40f0
    void Unk_0A() override;                                                                                                                                       // 0A
    void Unk_0C() override;                                                                                                                                       // 0C
    void Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timestep) override;  // 17
    bool Unk_18() override;                                                                                                                                       // 18
    void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_infoOut) const override;                                                                          // 19

    // Looks up the generator in what the graph knows about its nodes; callee at 0xbb44d0, declared only.
    ChildBlendInfo* FindChildInfo(const hkbContext& a_context, hkbGenerator* a_child);

    std::uint64_t                       unk48;             // 48
    hkbGenerator*                       generator;         // 50
    std::uint64_t                       unk58[4];          // 58
    float                               blendParameter;    // 78
    std::uint32_t                       unk7C;             // 7C
    std::uint64_t                       unk80[2];          // 80
    hkbGenerator*                       blendGenerator;    // 90
    std::uint64_t                       unk98;             // 98
    hkbBlendingTransitionEffect_bb3c80* transitionEffect;  // A0
    Mode                                mode;              // A8
};
static_assert(offsetof(BSCyclicBlendTransitionGenerator, blendParameter) == 0x78, "blendParameter offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, blendGenerator) == 0x90, "blendGenerator offset");
static_assert(sizeof(BSCyclicBlendTransitionGenerator) == 0xB0, "BSCyclicBlendTransitionGenerator size");
