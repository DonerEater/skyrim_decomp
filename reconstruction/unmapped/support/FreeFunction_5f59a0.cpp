// Source exposure: mixed (the pinned image listing and its run-time type information; community headers through the included BSUserContent.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_5f49c0 (0x5f49c0), itself after unmapped/support/FreeFunction_5f3ee0; the request that is made comes from the pinned image listing.
// 0x5f59a0 Function5f59a0
// 0x5f5c40 Function5f5c40
// CI hash: 0x5f59a0 ?Function5f59a0@@YA_KPEAUSelf5f49c0@@IPEBD@Z
// Adapted bodies: Function5f59a0 from Function5f49c0 of the merged unmapped/support/FreeFunction_5f49c0.cpp; Function5f5c40 follows Function5f59a0
#include "FreeFunction_5f59a0.h"

// Asks the online services for the content named a_name. A request that was made goes to the waiting requests;
// when the services are not available, or no request was made, a code is reported instead.
std::uint64_t Function5f59a0(Self5f49c0* a_requester, std::uint32_t a_kind, const char* a_name)
{
    if (!Fn1598ef0()->flag11F) {
        Fn5f6f50(a_requester, a_kind, a_name, kNotAvailable);
        return kNoRequest;
    }

    const std::uint64_t requestId = g_platform31e0138->Function1257860(ContentKey5f59a0(a_name), &Fn5fa810);
    if (requestId != kNoRequest) {
        Fn5f7140(a_requester->unk08, a_kind, a_name, requestId);
    } else {
        Fn5f6f50(a_requester, a_kind, a_name, kNotStarted);
    }

    return requestId;
}

// The same for another request about the content. The reports of a request that was not made leave the name out.
std::uint64_t Function5f5c40(Self5f49c0* a_requester, std::uint32_t a_kind, const char* a_name)
{
    if (!Fn1598ef0()->flag11F) {
        Fn5f6f50(a_requester, a_kind, nullptr, kNotAvailable);
        return kNoRequest;
    }

    const std::uint64_t requestId = g_platform31e0138->Function12568c0(ContentKey5f59a0(a_name), &Fn5fa8a0);
    if (requestId != kNoRequest) {
        Fn5f72e0(a_requester->unk08, a_kind, nullptr, requestId, a_name);
    } else {
        Fn5f6f50(a_requester, a_kind, nullptr, kNotStarted);
    }

    return requestId;
}
