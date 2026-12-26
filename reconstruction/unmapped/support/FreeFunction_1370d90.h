// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonFieldExtractors1.h and the headers of the text classes, labelled there: InlineText1270500.h, InlineText1270740.h, InlineText1270a00.h, InlineText1270cc0.h, InlineText1270e50.h, InlineText1271060.h, InlineText1271380.h, InlineText1271510.h, InlineText12716a0.h, InlineText12ae090.h, InlineText12fb060.h, InlineText1318560.h, InlineText137d7c0.h, InlineText137d9d0.h, InlineText13bae20.h, InlineText13fc070.h, InlineText13fc280.h, InlineText13fc410.h, InlineText1407110.h, InlineText14107c0.h, InlineText14109d0.h, InlineText_1270130.h; this project's reconstruction of 0x13710a0 through JsonTextDecoder.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the decoding steps are in JsonTextDecoder.h, which hands a Unicode escape to the merged UnescapedText13710a0::AppendTo.
// JsonDecode_1370d90, JsonDecode_137f030, JsonDecode_13ba770, JsonDecode_13bf730, JsonDecode_13bf9e0, JsonDecode_13ef780, JsonDecode_13efa30, JsonDecode_13efce0, JsonDecode_13eff90, JsonDecode_13f0240, JsonDecode_13f04f0, JsonDecode_13f07a0, JsonDecode_13f0a50, JsonDecode_13f0d00, JsonDecode_13f0fb0, JsonDecode_14068d0, JsonDecode_1406b80, JsonDecode_140de80, JsonDecode_140e130, JsonDecode_140e3e0, JsonDecode_140e690, JsonDecode_142d110, node, out, text, end, escaped, position: GUESS(low); the names and the parameters are those JsonFieldExtractors1.h declares; JsonDecode_13ba770 and JsonDecode_140e130 have no declaration there and follow their neighbours
// InlineText1270500, InlineText1270740, InlineText1270a00, InlineText1270cc0, InlineText1270e50, InlineText1271060, InlineText1271380, InlineText1271510, InlineText12716a0, InlineText12ae090, InlineText12fb060, InlineText1318560, InlineText137d7c0, InlineText137d9d0, InlineText13bae20, InlineText13fc070, InlineText13fc280, InlineText13fc410, InlineText1407110, InlineText14107c0, InlineText14109d0: from unmapped/buffers/InlineText1270500.h, unmapped/buffers/InlineText1270740.h, unmapped/buffers/InlineText1270a00.h, unmapped/buffers/InlineText1270cc0.h, unmapped/buffers/InlineText1270e50.h, unmapped/buffers/InlineText1271060.h, unmapped/buffers/InlineText1271380.h, unmapped/buffers/InlineText1271510.h, unmapped/buffers/InlineText12716a0.h, unmapped/buffers/InlineText12ae090.h, unmapped/buffers/InlineText12fb060.h, unmapped/buffers/InlineText1318560.h, unmapped/buffers/InlineText137d7c0.h, unmapped/buffers/InlineText137d9d0.h, unmapped/buffers/InlineText13bae20.h, unmapped/buffers/InlineText13fc070.h, unmapped/buffers/InlineText13fc280.h, unmapped/buffers/InlineText13fc410.h, unmapped/buffers/InlineText1407110.h, unmapped/buffers/InlineText14107c0.h, unmapped/buffers/InlineText14109d0.h, labelled there
// ShortText: from unmapped/buffers/InlineText_1270130.h, labelled there
// JsonFieldExtractors1JsonNode, high, low, JsonTextDecoder, DecodeCharacter: from unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/JsonTextDecoder.h, labelled there
// Adapted bodies: none.
#pragma once

#include "../buffers/InlineText1270500.h"
#include "../buffers/InlineText1270740.h"
#include "../buffers/InlineText1270a00.h"
#include "../buffers/InlineText1270cc0.h"
#include "../buffers/InlineText1270e50.h"
#include "../buffers/InlineText1271060.h"
#include "../buffers/InlineText1271380.h"
#include "../buffers/InlineText1271510.h"
#include "../buffers/InlineText12716a0.h"
#include "../buffers/InlineText12ae090.h"
#include "../buffers/InlineText12fb060.h"
#include "../buffers/InlineText1318560.h"
#include "../buffers/InlineText137d7c0.h"
#include "../buffers/InlineText137d9d0.h"
#include "../buffers/InlineText13bae20.h"
#include "../buffers/InlineText13fc070.h"
#include "../buffers/InlineText13fc280.h"
#include "../buffers/InlineText13fc410.h"
#include "../buffers/InlineText1407110.h"
#include "../buffers/InlineText14107c0.h"
#include "../buffers/InlineText14109d0.h"
#include "../buffers/InlineText_1270130.h"
#include "../wrappers/JsonFieldExtractors1.h"
#include "JsonTextDecoder.h"

// Each InlineText class is declared in the header of its own name; ShortText is declared in the buffers header for 0x1270130.

// Each function decodes the raw text of one JSON string into its own type of text object. They have C linkage, as main declares them in JsonFieldExtractors1.h; 0x13ba770 and 0x140e130, which it does not declare, are declared the same way.
extern "C" void JsonDecode_1370d90(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x1370d90
extern "C" void JsonDecode_137f030(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x137f030
extern "C" void JsonDecode_13ba770(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13ba770
extern "C" void JsonDecode_13bf730(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13bf730
extern "C" void JsonDecode_13bf9e0(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13bf9e0
extern "C" void JsonDecode_13ef780(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13ef780
extern "C" void JsonDecode_13efa30(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13efa30
extern "C" void JsonDecode_13efce0(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13efce0
extern "C" void JsonDecode_13eff90(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13eff90
extern "C" void JsonDecode_13f0240(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13f0240
extern "C" void JsonDecode_13f04f0(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13f04f0
extern "C" void JsonDecode_13f07a0(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13f07a0
extern "C" void JsonDecode_13f0a50(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13f0a50
extern "C" void JsonDecode_13f0d00(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13f0d00
extern "C" void JsonDecode_13f0fb0(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x13f0fb0
extern "C" void JsonDecode_14068d0(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x14068d0
extern "C" void JsonDecode_1406b80(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x1406b80
extern "C" void JsonDecode_140de80(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x140de80
extern "C" void JsonDecode_140e130(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x140e130
extern "C" void JsonDecode_140e3e0(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x140e3e0
extern "C" void JsonDecode_140e690(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x140e690
extern "C" void JsonDecode_142d110(JsonFieldExtractors1JsonNode* node, void* out);  // compared: 0x142d110
