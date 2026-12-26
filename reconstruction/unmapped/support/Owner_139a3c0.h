// Source exposure: mixed (the pinned image listing; bnet::AsyncOperationProxy from unmapped/support/PeerLink1284e80.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Payload_139a3c0, Target_139a3c0, Owner_139a3c0, Owner_139a3c0::ReportError_13977f0, Target_139a3c0::Call_139acf0, Owner_139a3c0::Function139a3c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "PeerLink1284e80.h"

struct Payload_139a3c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Payload_139a3c0) == 0x10, "Payload_139a3c0 size");

struct Target_139a3c0
{
    bnet::AsyncOperationProxy Call_139acf0(
        std::uint16_t   a_arg1,
        std::uint16_t   a_arg2,
        void*           a_arg3,
        Payload_139a3c0 a_payload,
        void*           a_arg5,
        void*           a_arg6);  // callee: 0x139acf0
};

struct Owner_139a3c0
{
    bnet::AsyncOperationProxy ReportError_13977f0(void* a_arg5, void* a_arg6);  // callee: 0x13977f0

    bnet::AsyncOperationProxy Function139a3c0(
        std::uint16_t   a_arg1,
        std::uint16_t   a_arg2,
        void*           a_arg3,
        Payload_139a3c0 a_payload,
        void*           a_arg5,
        void*           a_arg6);  // compared: 0x139a3c0

    std::uint8_t                    unk00[0x20];  // 00
    std::shared_ptr<Target_139a3c0> target;       // 20
};
static_assert(offsetof(Owner_139a3c0, target) == 0x20, "Owner_139a3c0::target offset");
