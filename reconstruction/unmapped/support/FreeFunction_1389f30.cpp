// Source exposure: mixed (this project's unit for 0x1369110; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: none
// 0x1389f30 SendId_1389f30
#include "FreeFunction_1389f30.h"

// The characters of a text and how many there are.
static inline Value139ab10 ViewOf(const JsonText_1389f30& a_json)
{
    const std::size_t length = a_json.text.length;
    return Value139ab10(a_json.text.Get(), length);
}

// Puts the ID into a text and sends it.
Request139aa40 SendId_1389f30(WebSocketSender139ab10* a_sender, const Id_1389f30& a_id, void* a_unk1, Unk1397980* a_unk2, Completion1397980* a_completion)
{
    return a_sender->Send139acf0(0, 1, a_unk1, ViewOf(WriteJson_1389c40(a_id)), a_unk2, a_completion);
}
