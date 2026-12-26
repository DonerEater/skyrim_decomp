// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13ba2a0 DeviceAuthenticationGetStatusRequest_13ba2a0::Read
// CI hash: 0x13ba2a0 ?Read@DeviceAuthenticationGetStatusRequest_13ba2a0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kMalformedError, ReadNumber: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "DeviceAuthenticationGetStatusRequest_13ba2a0.h"

// The result for a reply that lacks a header. guess: that it is meant for any malformed reply.
constexpr std::uint64_t kMalformedError = 0x1000000010000;

// Reads the number that a header has as its value.
inline std::int64_t ReadNumber(const HeaderText_13e0d00& a_value)
{
    const ServiceText<0x80> digits(a_value.data, a_value.length);
    return ParseNumber_13da870(digits.Get());
}

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse DeviceAuthenticationGetStatusRequest_13ba2a0::Read(ServiceReply& a_reply)
{
    Function13b9d00(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1afcd38);
        LogError(Text_1b06650);
        return Fail(kMissingError);
    }
    ObjectOwner<DeviceAuthentication_13b9230> value = MakeOwned<DeviceAuthentication_13b9230>(&Function13b9230);
    JsonFieldExtractors1JsonErrorState state;
    if (!ReadAnswer(json, value.data, state)) {
        return Fail(state.code);
    }
    const HeaderText_13e0d00* reset = FindHeader_13e0d00(&a_reply, Text_1b066b0);
    if (!reset) {
        LogError(Text_1b066d0);
        return Fail(kMalformedError);
    }
    value->rateLimitReset = ReadNumber(*reset);
    SetValue(std::move(value));
    response->params.result = result;
    return MoveResponse();
}
