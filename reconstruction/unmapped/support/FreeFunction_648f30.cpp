// 0x648f30 Function648f30
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_648f30.h"

// Starts an asynchronous user-content query if none is active, saving the caller callback and returning a status code.
std::int32_t Function648f30(RequestHost_648f30* host, void* queryParams, UserContentCallback_648f30 callback)
{
    std::int32_t status = 1;
    if (host->activeHandle == -1) {
        PrepareRequest_648f30(host);
        AssignCallback_648f30(&host->savedCallback, &callback);
        host->activeHandle = StartUserContentQuery_648f30(
            g_service_648f30,
            queryParams,
            [](std::int32_t result, std::uint64_t requestId, const void* items) {
                OnUserContentResult_648f30(result, requestId, items);
            });
        if (host->activeHandle == -1) {
            host->savedCallback = nullptr;
            status = 4;
        } else {
            status = 0;
        }
    }
    return status;
}
