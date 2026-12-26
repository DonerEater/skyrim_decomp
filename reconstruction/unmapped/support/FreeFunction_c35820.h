// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from the unit FreeFunction_c357d0 in unmapped/support of open pull request 4298 (commit cd256d2f7d, same contributor, MIT); only the status value differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSolverResults, impulse, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstraintViewc35820, InternalViewc35820: STANDIN GUESS(low); partial views whose used offsets are those CommonLibSSE-NG gives hkpConstraintInstance and hkConstraintInternal
// ChainDatac35820, ChainRuntimec35820: STANDIN GUESS(low); CommonLibSSE-NG types the first as hkpConstraintData and the second as hkpConstraintRuntime
// chainData, internal, runtime, linkCount, results, unk00, unk20, kResultsPerLink, kBitsPerMotor, kMotorMask, kMotorStatusTwo: GUESS(low)
// Functionc35820, SetMotorStatusc35820, a_instance, a_link, a_motor, a_statuses, a_status, shift, mask, statuses: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The shared description of a chain. Presumably an hkpPoweredChainData, as in the neighbouring function at 0xc357d0.
struct ChainDatac35820
{
    std::uint8_t unk00[0x38];  // 00
    std::int32_t linkCount;    // 38, presumably the size of the array of links
};
static_assert(offsetof(ChainDatac35820, linkCount) == 0x38, "ChainDatac35820::linkCount offset");

class hkpSolverResults
{
public:
    float impulse;  // 00
    float data;     // 04
};
static_assert(sizeof(hkpSolverResults) == 0x08, "hkpSolverResults size");

// Solver results, six per link, followed by one status byte per link.
struct ChainRuntimec35820
{
    hkpSolverResults results[1];  // 00, the real number depends on the chain
};

// Presumably an hkConstraintInternal.
struct InternalViewc35820
{
    std::uint8_t        unk00[0x30];  // 00
    ChainRuntimec35820* runtime;      // 30
};
static_assert(offsetof(InternalViewc35820, runtime) == 0x30, "InternalViewc35820::runtime offset");

// Presumably an hkpConstraintInstance; a view of its own because only two of its members are needed.
struct ConstraintViewc35820
{
    std::uint8_t        unk00[0x18];  // 00
    ChainDatac35820*    chainData;    // 18
    std::uint8_t        unk20[0x40];  // 20
    InternalViewc35820* internal;     // 60
};
static_assert(offsetof(ConstraintViewc35820, chainData) == 0x18, "ConstraintViewc35820::chainData offset");
static_assert(offsetof(ConstraintViewc35820, internal) == 0x60, "ConstraintViewc35820::internal offset");

void Functionc35820(ConstraintViewc35820* a_instance, std::int32_t a_link, std::int32_t a_motor);  // compared: 0xc35820
