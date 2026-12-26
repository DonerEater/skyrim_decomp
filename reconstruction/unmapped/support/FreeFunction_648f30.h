// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function648f30, UserContentCallback_648f30, RequestHost_648f30, PrepareRequest_648f30, AssignCallback_648f30, StartUserContentQuery_648f30, OnUserContentResult_648f30, g_service_648f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

using UserContentCallback_648f30 = std::function<void(std::int32_t, std::uint64_t, const void*)>;

struct RequestHost_648f30 {
    std::uint64_t header00;
    UserContentCallback_648f30 savedCallback;
    std::uint8_t midStorage[0x80];
    std::int64_t activeHandle;
};

static_assert(offsetof(RequestHost_648f30, savedCallback) == 0x08, "savedCallback offset");
static_assert(offsetof(RequestHost_648f30, activeHandle) == 0xC8, "activeHandle offset");

extern void* g_service_648f30;

void PrepareRequest_648f30(RequestHost_648f30* host);
void AssignCallback_648f30(UserContentCallback_648f30* dst, const UserContentCallback_648f30* src);
std::int64_t StartUserContentQuery_648f30(void* service, void* queryParams, UserContentCallback_648f30 callback);
void OnUserContentResult_648f30(std::int32_t result, std::uint64_t requestId, const void* items);

// Starts an asynchronous user-content query if none is active, saving the caller callback and returning a status code.
std::int32_t Function648f30(RequestHost_648f30* host, void* queryParams, UserContentCallback_648f30 callback);  // compared: 0x648f30
