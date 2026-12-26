// Source exposure: mixed (the pinned image listing; bnet::AsyncOperationProxy from unmapped/support/PeerLink1284e80.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Payload_1399e20, Target_1399e20, Owner_1399e20, Owner_1399e20::ReportError_13977f0, Target_1399e20::Call_139a500, Owner_1399e20::Function1399e20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "PeerLink1284e80.h"

struct Payload_1399e20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Payload_1399e20) == 0x10, "Payload_1399e20 size");

struct Target_1399e20
{
    bnet::AsyncOperationProxy Call_139a500(
        void*           a_arg1,
        std::uint16_t   a_arg2,
        Payload_1399e20 a_payload,
        void*           a_arg4,
        void*           a_arg5);  // callee: 0x139a500
};

struct Owner_1399e20
{
    bnet::AsyncOperationProxy ReportError_13977f0(void* a_arg4, void* a_arg5);  // callee: 0x13977f0

    bnet::AsyncOperationProxy Function1399e20(
        void*           a_arg1,
        std::uint16_t   a_arg2,
        Payload_1399e20 a_payload,
        void*           a_arg4,
        void*           a_arg5);  // compared: 0x1399e20

    std::uint8_t                    unk00[0x20];  // 00
    std::shared_ptr<Target_1399e20> target;       // 20
};
static_assert(offsetof(Owner_1399e20, target) == 0x20, "Owner_1399e20::target offset");
