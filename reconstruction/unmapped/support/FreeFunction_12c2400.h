// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Payload_12c2400, State_12c2400, CopyPayload_12c2400, Function12c2400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Payload_12c2400
{
    std::uint8_t unk00[0x08];
};

struct State_12c2400
{
    std::function<void(std::uint32_t, std::uint64_t, const Payload_12c2400&)> callback00;
    std::uint32_t status40;
    std::uint32_t unk44;
    std::uint64_t token48;
    std::uint64_t* keys50;
    std::uint8_t unk58[0x08];
    std::uint32_t count60;
    std::uint32_t unk64;
    Payload_12c2400 payload68;
};
static_assert(offsetof(State_12c2400, status40) == 0x40, "State_12c2400::status40 offset");
static_assert(offsetof(State_12c2400, token48) == 0x48, "State_12c2400::token48 offset");
static_assert(offsetof(State_12c2400, keys50) == 0x50, "State_12c2400::keys50 offset");
static_assert(offsetof(State_12c2400, count60) == 0x60, "State_12c2400::count60 offset");
static_assert(offsetof(State_12c2400, payload68) == 0x68, "State_12c2400::payload68 offset");

void CopyPayload_12c2400(Payload_12c2400* dst, const Payload_12c2400* src);

void Function12c2400(State_12c2400* state, std::uint32_t status, std::uint64_t key, const Payload_12c2400* payload);
