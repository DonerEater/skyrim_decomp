// Source exposure: mixed (run-time type information; community headers, CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSSynchronizedClipGenerator: EXE_RTTI
// clipGenerator, unk48, GenerateOrRest, a_activeChildrenOutput, a_children, a_context, a_flags, a_output, a_timestep, a_infoOut: GUESS(low)
// GetChildren: GUESS(low); declared in the included header
#pragma once

#include <cstdint>

#include "hkArray_bb1150.h"
#include "hkbGenerator_bb1150.h"

// Plays a clip in step with the same clip of another character.
class BSSynchronizedClipGenerator : public hkbGenerator
{
public:
    ~BSSynchronizedClipGenerator() override;  // 00

    const hkClass* GetClassType() const override;                                                                                                                 // 01
    void Activate(const hkbContext& a_context) override;                                                                                                          // 04
    void Update(const hkbContext& a_context, float a_timestep) override;                                                                                          // 05
    void Deactivate(const hkbContext& a_context) override;                                                                                                        // 07
    void Unk_08() override;                                                                                                                                       // 08
    void GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children) override;                                                                                   // 09, compared: 0xbb1150
    void Unk_0A() override;                                                                                                                                       // 0A
    void Unk_0C() override;                                                                                                                                       // 0C
    void Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timestep) override;  // 17
    bool Unk_18() override;                                                                                                                                       // 18
    void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_infoOut) const override;                                                                          // 19

    // callee of the behavior graph's own code; compared: 0xbbccc0
    void GenerateOrRest(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timestep);

    std::uint64_t unk48;          // 48
    hkbGenerator* clipGenerator;  // 50
    // The members after this one are not declared.
};
