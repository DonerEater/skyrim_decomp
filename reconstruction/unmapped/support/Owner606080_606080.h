// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner606080, Owner606080::Finish, SetListeners605bc0, Callback606080, Outcome606080, Outcome606080::kFailed, Outcome606080::kSucceeded, Outcome606080::kError, a_succeeded, a_first, a_second, outcome, unk00, callback, unk48, unk88, unk90, unk94, error: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <functional>

// How the operation ended.
enum class Outcome606080 : std::uint32_t
{
    kFailed = 0,
    kSucceeded = 2,
    kError = 4
};

using Callback606080 = std::function<void(Outcome606080, std::uint32_t, std::uint32_t)>;

class Owner606080
{
public:
    void Finish(bool a_succeeded);  // compared: 0x606080

    // Replaces both listeners.
    void SetListeners605bc0(Callback606080 a_first, Callback606080 a_second);  // callee at 0x605bc0

    std::uint8_t  unk00[8];     // 00
    Callback606080 callback;  // 08
    std::uint8_t  unk48[0x40];  // 48
    std::uint64_t unk88;        // 88
    std::uint32_t unk90;        // 90
    std::uint32_t unk94;        // 94
    std::uint32_t error;        // 98
};
static_assert(offsetof(Owner606080, callback) == 0x08, "Owner606080::callback offset");
static_assert(offsetof(Owner606080, unk88) == 0x88, "Owner606080::unk88 offset");
static_assert(offsetof(Owner606080, unk90) == 0x90, "Owner606080::unk90 offset");
static_assert(offsetof(Owner606080, error) == 0x98, "Owner606080::error offset");
