// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; unmapped/support/FreeFunction_1305bc0.h labelled there; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// CuratedSettings1369db0, unk000, list, CheckedList12e9ed0, heapBegin, heapEnd, heapCapacityEnd, size, inlineValues, CheckList_12e9ed0, FinishWithCode_12db050, ReleaseRequest_12d7840: GUESS(low)
// SendCuratedContentRequest_1369db0, SendCuratedContent12e6b60, a_settings, code: GUESS(low); after the path that the request's constructor writes
// a_code, a_factory, a_list, a_other, a_request, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// Function1305bc0: from unmapped/support/FreeFunction_1305bc0.h, labelled there
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_1305bc0.h"
#include "FreeFunction_13128e0.h"
#include "ServiceResultCodes.h"

// The list of values that is read out of the settings and checked; it keeps up to eight in place.
// guess: from its constructor and the check.
struct CheckedList12e9ed0
{
    CheckedList12e9ed0(const CheckedList12e9ed0& a_other);  // 0x126be60, declared only
    ~CheckedList12e9ed0();  // declared only

    std::uint64_t* heapBegin;        // 00, null while the values stand in place
    std::uint64_t* heapEnd;          // 08
    std::uint64_t* heapCapacityEnd;  // 10
    std::uint64_t  size;             // 18
    std::uint64_t  inlineValues[8];  // 20
};

std::uint64_t CheckList_12e9ed0(CheckedList12e9ed0 a_list);  // 0x12e9ed0, declared only; zero when nothing is wrong

// The settings of the request. Partial view: only the list that is checked before sending is reached.
struct CuratedSettings1369db0
{
    std::uint8_t unk000[0x168];  // 000
    CheckedList12e9ed0 list;  // 168
};
static_assert(sizeof(CheckedList12e9ed0) == 0x60, "CheckedList12e9ed0 size");

static_assert(offsetof(CuratedSettings1369db0, list) == 0x168, "CuratedSettings1369db0::list offset");

void ReleaseRequest_12d7840(void* a_request);  // 0x12d7840, declared only

// Ends a request with a result code before it is sent.
// The code is declared as a plain number, which is what the calls in this unit pass; see also Obj12db050.h for this address.
Obj13109a0 FinishWithCode_12db050(std::uint64_t a_code, WalletResponsePtr&& a_response);  // 0x12db050, declared only

// Guess from the names: the request about curated user made content.
class SendCuratedContentRequest_1369db0 : public ServiceRequest<WalletResponse>
{
public:
    SendCuratedContentRequest_1369db0(std::shared_ptr<Session> a_session, const CuratedSettings1369db0& a_settings, WalletResponsePtr&& a_response);  // 0x1369db0, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(SendCuratedContentRequest_1369db0) == 0x23040, "SendCuratedContentRequest_1369db0 size");

Obj13109a0 SendCuratedContent12e6b60(std::uint64_t a_sessionId, CuratedSettings1369db0& a_settings, WalletResponseFactory* a_factory);  // compared: 0x12e6b60
