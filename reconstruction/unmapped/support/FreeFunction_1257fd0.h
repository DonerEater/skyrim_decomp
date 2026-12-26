// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1257fd0, Function1290db0, Function1291b80, Function12b1cf0, Platform_1257fd0, OnlineClient_1257fd0, SessionState_1257fd0, ResultCallback_1257fd0, UpdateEntitlements, Function12a60a0, g_constrainedLog_1acd618, enabled, onlineClient, session, pendingCount, active, lock, request, a_self, a_constrained, a_callback, a_format, a_state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

extern const char g_constrainedLog_1acd618[];  // external: 0x1acd618

using ResultCallback_1257fd0 = std::function<void(int, std::uint64_t)>;

class OnlineClient_1257fd0
{
public:
    std::uint64_t Function12a60a0(ResultCallback_1257fd0 a_callback);  // external: 0x12a60a0
};

// The session state that is told about the constraint.
struct SessionState_1257fd0
{
    std::uint64_t unk00[6];      // 00
    std::uint16_t pendingCount;  // 30
    std::uint8_t  unk32[6];      // 32
    bool          active;        // 38
    std::uint64_t lock[5];       // 40
};
static_assert(offsetof(SessionState_1257fd0, lock) == 0x40, "lock offset");

// The part of the online platform object that is used here.
class Platform_1257fd0
{
public:
    // Asks the client to refresh the entitlements while the platform is enabled, or returns -1.
    std::uint64_t UpdateEntitlements(ResultCallback_1257fd0 a_callback)
    {
        std::uint64_t request = static_cast<std::uint64_t>(-1);
        if (enabled && onlineClient) {
            request = onlineClient->Function12a60a0(a_callback);
        }
        return request;
    }

    std::uint64_t         unk00;         // 00
    std::uint8_t          unk08;         // 08
    bool                  enabled;       // 09
    std::uint8_t          unk0A[0x2E];   // 0A
    OnlineClient_1257fd0* onlineClient;  // 38
    std::uint8_t          unk40[0x18];   // 40
    SessionState_1257fd0  session;       // 58
};
static_assert(offsetof(Platform_1257fd0, enabled) == 0x09, "enabled offset");
static_assert(offsetof(Platform_1257fd0, onlineClient) == 0x38, "onlineClient offset");
static_assert(offsetof(Platform_1257fd0, session) == 0x58, "session offset");

void          Function12b1cf0(const char* a_format, ...);                          // external: 0x12b1cf0
void          Function1291b80(SessionState_1257fd0* a_state, bool a_constrained);  // external: 0x1291b80
std::uint64_t Function1290db0(bool a_constrained);                                 // external: 0x1290db0

void Function1257fd0(Platform_1257fd0* a_self, bool a_constrained);  // compared: 0x1257fd0
