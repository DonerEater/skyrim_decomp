// Source exposure: mixed (this project's unit for 0x1369110; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Id_1389f30, JsonText_1389f30: GUESS(low) STANDIN
// unk00, unk08, text, state, WriteJson_1389c40, a_id, a_unk1, a_unk2, a_completion, SendId_1389f30, a_sender, ViewOf, a_json: GUESS(low)
// WebSocketSender139ab10, Send139acf0, Value139ab10, length, InlineText, JsonSub_14081a0, Request139aa40, Unk1397980, Completion1397980, Get: from the included headers, labelled there
#pragma once

#include "FreeFunction_14081a0.h"
#include "ServiceRequest.h"
#include "WebSocketSender139ab10.h"

#include <cstddef>
#include <cstdint>

// Sixteen bytes that say what is sent.
struct Id_1389f30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A text in the form that goes over the wire, with the state of the one that wrote it.
struct JsonText_1389f30
{
    InlineText<char, 0x1000> text;   // 0000
    JsonSub_14081a0          state;  // 1020
};
static_assert(sizeof(JsonText_1389f30) == 0x1070, "JsonText_1389f30 size");

JsonText_1389f30 WriteJson_1389c40(Id_1389f30 a_id);  // callee at 0x1389c40

Request139aa40 SendId_1389f30(WebSocketSender139ab10* a_sender, const Id_1389f30& a_id, void* a_unk1, Unk1397980* a_unk2, Completion1397980* a_completion);  // compared: 0x1389f30
