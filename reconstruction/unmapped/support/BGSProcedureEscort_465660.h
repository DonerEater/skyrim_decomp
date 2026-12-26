// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSProcedureEscort_465660::InitActorAnimPose.
// array, index, paramTypes, actor, packageData, param: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// InitActorAnimPose, Parameters, rParams, rProcessingActor, PackageData, arContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file the .cpp names
// BGSProcessParams1406cd5a0_465660, EscortParamEntry_465660: GUESS(low); a name of our own, with an address added
// BGSProcedureEscort_465660: STANDIN GUESS(low); partial view of BGSProcedureEscort (skyrim/ai/BGSProcedureEscort.h): what the code uses
// BGSProcessContext_465660: STANDIN GUESS(low); partial view of BGSProcessContext (skyrim/ai/BGSProcedureAcquire.h): what the code uses
// Function45c380, Function6acc10, Function6abc90, unk08, unk00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// a_bit: GUESS(low) STANDIN; placeholder names
// Flag, flags: GUESS(low)
#pragma once

#include <cstdint>

// What the code uses of BGSProcessParams1406cd5a0: rProcessingActor and PackageData; the unknown members only keep the places.
struct BGSProcessParams1406cd5a0_465660
{
    void*         rProcessingActor;  // 00
    std::uint64_t unk08;             // 08
    void*         PackageData;       // 10
};

// Partial view of BGSProcessContext: rParams; the unknown members only keep the places.
struct BGSProcessContext_465660
{
    BGSProcessParams1406cd5a0_465660& rParams;  // 00
};

// What the code uses of EscortParamEntry: its flags; the unknown members only keep the places.
struct EscortParamEntry_465660
{
    std::uint64_t         unk00;          // 00
    std::uint16_t flags;  // 08

    // Returns whether the given bit of the flags is set.
    bool Flag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }
};

// Partial view of BGSProcedureEscort: Parameters.
class BGSProcedureEscort_465660
{
public:
    virtual void InitActorAnimPose(BGSProcessContext_465660& arContext) const;  // 00

    void* Parameters;  // 08
};

void* Function45c380(const void* array, std::uint32_t index, void* paramTypes);  // callee at 0x45c380
bool Function6acc10(void* actor);  // callee at 0x6acc10
void Function6abc90(void* actor);  // callee at 0x6abc90
