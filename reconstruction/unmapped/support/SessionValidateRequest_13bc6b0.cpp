// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13bc6b0 SessionValidateRequest_13bc6b0::Read
// CI hash: 0x13bc6b0 ?Read@SessionValidateRequest_13bc6b0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kUnknownError, LogReplyError: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "SessionValidateRequest_13bc6b0.h"

// The result for a reply that reports an error but has no result. guess: that it means an unknown error.
constexpr std::uint64_t kUnknownError = 0x1000000000000;

// Writes one error line that shows the two status numbers, like LogError.
// __forceinline: guess; a logging macro in the original, since every function that logs repeats these calls.
__forceinline void LogReplyError(const char* a_format, const ServiceReply& a_reply)
{
    if (!LogFilter_128c360(gLogChannel_20d5040, kErrorLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kErrorLevel) {
            LogConsole_12d7c70(kErrorLevel, a_format, a_reply.unk0C, a_reply.unk10);
        }
        if (LogSinkEn_128c1a0(kErrorLevel, gLogChannel_20d5040)) {
            LogSink_12d7cb0(kErrorLevel, a_format, a_reply.unk0C, a_reply.unk10);
        }
    }
}

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse SessionValidateRequest_13bc6b0::Read(ServiceReply& a_reply)
{
    Function13bcc20(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        if (result == 0) {
            LogReplyError(Text_1b06fe8, a_reply);
            return Fail(kUnknownError);
        }
        return Fail(result);
    }
    ObjectOwner<ValidSession_13bc6b0> value = MakeOwned<ValidSession_13bc6b0>(&Function13bbea0);
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1b07020);
        return Fail(kMissingError);
    }
    ConvertSessionValidateResult_142feb0(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    response->params.result = result;
    SetValue(std::move(value));
    return MoveResponse();
}
