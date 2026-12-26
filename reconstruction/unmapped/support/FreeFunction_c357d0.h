// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSolverResults, impulse, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstraintViewc357d0, InternalViewc357d0: STANDIN GUESS(low); partial views whose used offsets are those CommonLibSSE-NG gives hkpConstraintInstance and hkConstraintInternal
// ChainDatac357d0, ChainRuntimec357d0: STANDIN GUESS(low); CommonLibSSE-NG types the first as hkpConstraintData and the second as hkpConstraintRuntime
// chainData, internal, runtime, linkCount, results, unk00, unk20, kResultsPerLink, kBitsPerMotor, kMotorMask, kMotorStatusZero: GUESS(low)
// Functionc357d0, SetMotorStatusc357d0, a_instance, a_link, a_motor, a_statuses, a_status, shift, mask, statuses: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The shared description of a chain. Presumably an hkpPoweredChainData: the function sits between two entries of that class's table.
struct ChainDatac357d0
{
    std::uint8_t unk00[0x38];  // 00
    std::int32_t linkCount;    // 38, presumably the size of the array of links
};
static_assert(offsetof(ChainDatac357d0, linkCount) == 0x38, "ChainDatac357d0::linkCount offset");

class hkpSolverResults
{
public:
    float impulse;  // 00
    float data;     // 04
};
static_assert(sizeof(hkpSolverResults) == 0x08, "hkpSolverResults size");

// Solver results, six per link, followed by one status byte per link.
struct ChainRuntimec357d0
{
    hkpSolverResults results[1];  // 00, the real number depends on the chain
};

// Presumably an hkConstraintInternal.
struct InternalViewc357d0
{
    std::uint8_t        unk00[0x30];  // 00
    ChainRuntimec357d0* runtime;      // 30
};
static_assert(offsetof(InternalViewc357d0, runtime) == 0x30, "InternalViewc357d0::runtime offset");

// Presumably an hkpConstraintInstance; a view of its own because only two of its members are needed.
struct ConstraintViewc357d0
{
    std::uint8_t        unk00[0x18];  // 00
    ChainDatac357d0*    chainData;    // 18
    std::uint8_t        unk20[0x40];  // 20
    InternalViewc357d0* internal;     // 60
};
static_assert(offsetof(ConstraintViewc357d0, chainData) == 0x18, "ConstraintViewc357d0::chainData offset");
static_assert(offsetof(ConstraintViewc357d0, internal) == 0x60, "ConstraintViewc357d0::internal offset");

void Functionc357d0(ConstraintViewc357d0* a_instance, std::int32_t a_link, std::int32_t a_motor);  // compared: 0xc357d0
