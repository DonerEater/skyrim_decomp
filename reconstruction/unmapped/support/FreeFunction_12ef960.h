// Source exposure: mixed (the pinned image listing; the executable's run-time type information, through the included FreeFunction_12efc20.h).
// Code origin: written from the pinned image listing over the types of the merged unit unmapped/support/FreeFunction_12efc20 (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function12ef960, Request1378260, TextSettings1378260, unk21FB8, a_settings, a_document, a_sink, a_callback: GUESS(low) STANDIN; the image has no type name for this request
// SettingsRequest12efc20, NewRequest, DeleteRequest_12ede90, Document1378160, Sink1378160, Callback1378160: from unmapped/support/FreeFunction_12efc20.h, labelled there
// bnet::UniquePtr, bnet::AsyncOperationProxy, ServiceRequestBase, GetContext_12fc5f0, Submit_13485b0: from the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_12efc20.h"

// guess: what to send a request with, where the address is plain text. The merged DocumentRequest_1377f50.h has the constructor below with these settings.
class TextSettings1378260;

// guess: a request that sends a document and passes the reply to a sink.
class Request1378260 : public SettingsRequest12efc20
{
public:
    // Callee at 0x1378260, declared only.
    Request1378260(const TextSettings1378260& a_settings, const Document1378160& a_document, const Sink1378160& a_sink,
        const Callback1378160& a_callback);

    std::uint8_t unk21FB8[0x1098];  // 21FB8
};
static_assert(sizeof(Request1378260) == 0x23050, "Request1378260 size");

// Sends a request made with a document and a sink, and returns the proxy for it.
bnet::AsyncOperationProxy Function12ef960(const TextSettings1378260& a_settings, const Document1378160& a_document, const Sink1378160& a_sink,
    const Callback1378160& a_callback);  // compared: 0x12ef960
