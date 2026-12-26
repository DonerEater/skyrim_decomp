// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner607170, Owner607170::OnFinished, SetListeners605bc0, Callback607170, Outcome607170, Outcome607170::kFailed, Outcome607170::kSucceeded, Outcome607170::kError, a_succeeded, a_first, a_second, outcome, unk00, callback, unk48, unk88, unk90, unk94, error, g_owner3220818, Finish, a_context: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <functional>

// How the operation ended.
enum class Outcome607170 : std::uint32_t
{
    kFailed = 0,
    kSucceeded = 2,
    kError = 4
};

using Callback607170 = std::function<void(Outcome607170, std::uint32_t, std::uint32_t)>;

class Owner607170
{
public:
    // Reports the outcome to the listener and drops both listeners.
    void Finish(bool a_succeeded)
    {
        unk88 = 0;
        if (callback) {
            Outcome607170 outcome;
            if (error != 0) {
                outcome = Outcome607170::kError;
            } else {
                outcome = Outcome607170::kFailed;
                if (a_succeeded) {
                    outcome = Outcome607170::kSucceeded;
                }
            }
            callback(outcome, error, unk90);
        }
        SetListeners605bc0(nullptr, nullptr);
    }

    static void OnFinished(void* a_context, bool a_succeeded);  // compared: 0x607170

    // Replaces both listeners.
    void SetListeners605bc0(Callback607170 a_first, Callback607170 a_second);  // callee at 0x605bc0

    std::uint8_t  unk00[8];     // 00
    Callback607170 callback;  // 08
    std::uint8_t  unk48[0x40];  // 48
    std::uint64_t unk88;        // 88
    std::uint32_t unk90;        // 90
    std::uint32_t unk94;        // 94
    std::uint32_t error;        // 98
};
static_assert(offsetof(Owner607170, callback) == 0x08, "Owner607170::callback offset");
static_assert(offsetof(Owner607170, unk88) == 0x88, "Owner607170::unk88 offset");
static_assert(offsetof(Owner607170, unk90) == 0x90, "Owner607170::unk90 offset");
static_assert(offsetof(Owner607170, error) == 0x98, "Owner607170::error offset");

extern Owner607170* g_owner3220818;  // data at 0x3220818
