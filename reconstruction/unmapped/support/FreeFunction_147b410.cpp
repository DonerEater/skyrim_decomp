// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x147b410 Resolver_147b410::Function147b410
// CI hash: 0x147b410 ?Function147b410@Resolver_147b410@@QEAA?AV?$unique_ptr@UAddrInfoW_147b410@@P6AXPEAU1@@Z@std@@AEBUStringView_147b410@@PEB_W@Z
// Adapted bodies: none.
#include "FreeFunction_147b410.h"

// Resolves a host name and optional service name via GetAddrInfoW, logging errors and returning an owned result handle.
AddrInfoPtr_147b410 Resolver_147b410::Function147b410(const StringView_147b410& a_host, const wchar_t* a_service)
{
    AddrInfoW_147b410* result;
    AddrInfoW_147b410 hints{};
    hints.ai_family = 2;
    hints.ai_socktype = 1;
    hints.ai_protocol = 6;

    WideStr_147b410 hostWide(TrimHost_13dbe10(a_host));

    const wchar_t* service = (a_service != nullptr && *a_service != 0) ? a_service : nullptr;

    const std::int32_t err = GetAddrInfoW(hostWide.Data(), service, &hints, &result);
    if (err != 0) {
        LogError(FormatError_13e3200(err), g_logTag_147b410);
        result = nullptr;
    }

    return AddrInfoPtr_147b410(result, &FreeAddrInfo_147a200);
}
