// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; unmapped/support/FreeFunction_1305590.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// Session, SessionResponseFactory, MakeSessionResponse, Unk_00, Unk_01, Unk_02, MakeResponse, a_factory, a_sessionId, response, Response: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: MakeSessionResponse is adapted from MakeWalletResponse of this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.h).
// ReleasingPtr, data: from unmapped/support/FreeFunction_13128e0.h; Owner1305590: from unmapped/support/FreeFunction_1305590.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_1305590.h"
#include "FreeFunction_13128e0.h"

// Partial view of a session of the service, which FreeFunction_13128e0.h declares without a body. The view that Function1305590 reads the
// token from is its beginning.
class Session : public Owner1305590
{
};

// The caller's factory of responses of one kind; only MakeResponse is called, as on WalletResponseFactory.
template <class Response>
class SessionResponseFactory
{
public:
    virtual void                   Unk_00() = 0;        // 00
    virtual void                   Unk_01() = 0;        // 01
    virtual void                   Unk_02() = 0;        // 02
    virtual ReleasingPtr<Response> MakeResponse() = 0;  // 03
};

// Makes a response that remembers which session it is for.
template <class Response>
inline ReleasingPtr<Response> MakeSessionResponse(SessionResponseFactory<Response>* a_factory, std::uint64_t a_sessionId)
{
    ReleasingPtr<Response> response = a_factory->MakeResponse();
    response.data->sessionId = a_sessionId;
    return response;
}
