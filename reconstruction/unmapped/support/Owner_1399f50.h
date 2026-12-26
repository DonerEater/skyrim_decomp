// Source exposure: mixed (the pinned image listing; bnet::AsyncOperationProxy from unmapped/support/PeerLink1284e80.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Payload_1399f50, Target_1399f50, Owner_1399f50, Owner_1399f50::ReportError_13977f0, Target_1399f50::Call_139a790, Owner_1399f50::Function1399f50: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "PeerLink1284e80.h"

struct Payload_1399f50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Payload_1399f50) == 0x10, "Payload_1399f50 size");

struct Target_1399f50
{
    // Dispatches the requested operation on the live target object.
    bnet::AsyncOperationProxy Call_139a790(
        void*           a_arg1,
        std::uint16_t   a_arg2,
        void*           a_arg3,
        Payload_1399f50 a_payload,
        void*           a_arg5,
        void*           a_arg6);  // callee: 0x139a790
};

struct Owner_1399f50
{
    // Reports an error when the target pointer is null.
    bnet::AsyncOperationProxy ReportError_13977f0(void* a_arg5, void* a_arg6);  // callee: 0x13977f0

    // Atomically loads target and forwards the call to it, or reports an error and returns a default AsyncOperationProxy.
    bnet::AsyncOperationProxy Function1399f50(
        void*           a_arg1,
        std::uint16_t   a_arg2,
        void*           a_arg3,
        Payload_1399f50 a_payload,
        void*           a_arg5,
        void*           a_arg6);  // compared: 0x1399f50

    std::uint8_t                    unk00[0x20];  // 00
    std::shared_ptr<Target_1399f50> target;       // 20
};
static_assert(offsetof(Owner_1399f50, target) == 0x20, "Owner_1399f50::target offset");
