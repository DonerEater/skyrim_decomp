// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// SessionValidateRequest_13bc6b0: OBSERVED; the message that the function logs names the request SessionValidateRequest
// ConvertSessionValidateResult_142feb0: OBSERVED; the messages that the function writes carry its name
// ValidSession_13bc6b0, ValidSession_13bc6b0::id, ValidSession_13bc6b0::masterAccountID, ValidSession_13bc6b0::userName, ValidSession_13bc6b0::applicationID, ValidSession_13bc6b0::timeToExpire, ValidSession_13bc6b0::expirationTime, ValidSession_13bc6b0::timeToRefresh, ValidSession_13bc6b0::language, ValidSession_13bc6b0::scope, ValidSession_13bc6b0::externalAccount, Function13bbea0, Text_1b07020, Text_1b06fe8, Function13bcc20: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_142ef70.h"
#include "ReplyRequest.h"

// A session that the service accepts.
class ValidSession_13bc6b0
{
public:
    ServiceText<0x28>           id;                  // 000
    ServiceText<0x28>           masterAccountID;     // 048
    ServiceText<0x40>           userName;            // 090
    ServiceText<0x40>           applicationID;       // 0F0
    std::int64_t                timeToExpire = 0;    // 150
    std::int64_t                expirationTime = 0;  // 158
    std::int64_t                timeToRefresh = 0;   // 160
    std::int32_t                language;            // 168
    std::int32_t                scope;               // 16C
    ExternalAccountInfo_142ef70 externalAccount;     // 170
};
static_assert(offsetof(ValidSession_13bc6b0, externalAccount) == 0x170, "ValidSession_13bc6b0 externalAccount offset");
static_assert(sizeof(ValidSession_13bc6b0) == 0x278, "ValidSession_13bc6b0 size");

// Fills the value in from the JSON answer.
void ConvertSessionValidateResult_142feb0(void* a_json, ValidSession_13bc6b0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged Owner13bbea0_13bbea0.h declares the same function with another parameter type.
void Function13bbea0(void* a_value);

extern "C" {
extern const char Text_1b07020[];  // the error line for a reply without the answer
extern const char Text_1b06fe8[];  // the error line for an error without a result; it shows the two status numbers
}

// A request that checks whether a session is still good.
class SessionValidateRequest_13bc6b0 : public ReplyRequest<ObjectOwner<ValidSession_13bc6b0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13bc6b0

    // Called first with every reply. guess: it writes it to the log.
    void Function13bcc20(ServiceReply& a_reply);
};
