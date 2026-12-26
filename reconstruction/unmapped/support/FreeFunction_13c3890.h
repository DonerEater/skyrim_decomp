// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonFieldExtractors2.h and the headers of the text classes, labelled there: InlineText12702c0.h, InlineText12718b0.h, InlineText128f7c0.h, InlineText13a91c0.h, InlineText13d4d20.h, InlineText142e690.h, InlineText142e8a0.h, InlineText1453400.h, InlineText1453610.h, InlineText1453820.h; this project's reconstruction of 0x13710a0 through JsonTextDecoder.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the decoding steps are in JsonTextDecoder.h, which hands a Unicode escape to the merged UnescapedText13710a0::AppendTo.
// JsonDecode_13c3890, JsonDecode_142d3c0, JsonDecode_142d670, JsonDecode_142d920, JsonDecode_1439170, JsonDecode_14497c0, JsonDecode_144f1c0, JsonDecode_144f470, JsonDecode_144f720, JsonDecode_1477c30, node, out, text, end, escaped, position: GUESS(low); the names and the parameters are those JsonFieldExtractors2.h declares; JsonDecode_142d670 has no declaration there and follows its neighbours
// InlineText12702c0, InlineText12718b0, InlineText128f7c0, InlineText13a91c0, InlineText13d4d20, InlineText142e690, InlineText142e8a0, InlineText1453400, InlineText1453610, InlineText1453820: from unmapped/buffers/InlineText12702c0.h, unmapped/buffers/InlineText12718b0.h, unmapped/buffers/InlineText128f7c0.h, unmapped/buffers/InlineText13a91c0.h, unmapped/buffers/InlineText13d4d20.h, unmapped/buffers/InlineText142e690.h, unmapped/buffers/InlineText142e8a0.h, unmapped/buffers/InlineText1453400.h, unmapped/buffers/InlineText1453610.h, unmapped/buffers/InlineText1453820.h, labelled there
// JsonFieldExtractors2JsonNode, high, low: from unmapped/wrappers/JsonFieldExtractors2.h, labelled there
// JsonTextDecoder, DecodeCharacter: from unmapped/support/JsonTextDecoder.h, labelled there
// Adapted bodies: none.
#pragma once

#include "../buffers/InlineText12702c0.h"
#include "../buffers/InlineText12718b0.h"
#include "../buffers/InlineText128f7c0.h"
#include "../buffers/InlineText13a91c0.h"
#include "../buffers/InlineText13d4d20.h"
#include "../buffers/InlineText142e690.h"
#include "../buffers/InlineText142e8a0.h"
#include "../buffers/InlineText1453400.h"
#include "../buffers/InlineText1453610.h"
#include "../buffers/InlineText1453820.h"
#include "../wrappers/JsonFieldExtractors2.h"
#include "JsonTextDecoder.h"

// Each function decodes the raw text of one JSON string into its own type of text object. They have C linkage, as main declares them in JsonFieldExtractors2.h; 0x142d670, which it does not declare, is declared the same way.
extern "C" void JsonDecode_13c3890(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x13c3890
extern "C" void JsonDecode_142d3c0(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x142d3c0
extern "C" void JsonDecode_142d670(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x142d670
extern "C" void JsonDecode_142d920(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x142d920
extern "C" void JsonDecode_1439170(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x1439170
extern "C" void JsonDecode_14497c0(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x14497c0
extern "C" void JsonDecode_144f1c0(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x144f1c0
extern "C" void JsonDecode_144f470(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x144f470
extern "C" void JsonDecode_144f720(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x144f720
extern "C" void JsonDecode_1477c30(JsonFieldExtractors2JsonNode* node, void* out);  // compared: 0x1477c30
