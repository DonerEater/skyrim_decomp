// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonFieldExtractors2.h and the headers of the text classes, labelled there: InlineText12702c0.h, InlineText12718b0.h, InlineText128f7c0.h, InlineText13a91c0.h, InlineText13d4d20.h, InlineText142e690.h, InlineText142e8a0.h, InlineText1453400.h, InlineText1453610.h, InlineText1453820.h; this project's reconstruction of 0x13710a0 through JsonTextDecoder.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the decoding steps are in JsonTextDecoder.h, which hands a Unicode escape to the merged UnescapedText13710a0::AppendTo.
// 0x13c3890 JsonDecode_13c3890
// CI hash: 0x13c3890 JsonDecode_13c3890
// 0x142d3c0 JsonDecode_142d3c0
// CI hash: 0x142d3c0 JsonDecode_142d3c0
// 0x142d670 JsonDecode_142d670
// CI hash: 0x142d670 JsonDecode_142d670
// 0x142d920 JsonDecode_142d920
// CI hash: 0x142d920 JsonDecode_142d920
// 0x1439170 JsonDecode_1439170
// CI hash: 0x1439170 JsonDecode_1439170
// 0x14497c0 JsonDecode_14497c0
// CI hash: 0x14497c0 JsonDecode_14497c0
// 0x144f1c0 JsonDecode_144f1c0
// CI hash: 0x144f1c0 JsonDecode_144f1c0
// 0x144f470 JsonDecode_144f470
// CI hash: 0x144f470 JsonDecode_144f470
// 0x144f720 JsonDecode_144f720
// CI hash: 0x144f720 JsonDecode_144f720
// 0x1477c30 JsonDecode_1477c30
// CI hash: 0x1477c30 JsonDecode_1477c30
// Adapted bodies: none.
#include "FreeFunction_13c3890.h"

// Decodes the text of a JSON string and appends it to out, which is an InlineText13a91c0. In node, low is the address of the text and high its length.
void JsonDecode_13c3890(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText13a91c0>::DecodeCharacter(position, escaped, *static_cast<InlineText13a91c0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText128f7c0. In node, low is the address of the text and high its length.
void JsonDecode_142d3c0(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText128f7c0>::DecodeCharacter(position, escaped, *static_cast<InlineText128f7c0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText142e690. In node, low is the address of the text and high its length.
void JsonDecode_142d670(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText142e690>::DecodeCharacter(position, escaped, *static_cast<InlineText142e690*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText142e8a0. In node, low is the address of the text and high its length.
void JsonDecode_142d920(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText142e8a0>::DecodeCharacter(position, escaped, *static_cast<InlineText142e8a0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText12718b0. In node, low is the address of the text and high its length.
void JsonDecode_1439170(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText12718b0>::DecodeCharacter(position, escaped, *static_cast<InlineText12718b0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText12702c0. In node, low is the address of the text and high its length.
void JsonDecode_14497c0(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText12702c0>::DecodeCharacter(position, escaped, *static_cast<InlineText12702c0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1453400. In node, low is the address of the text and high its length.
void JsonDecode_144f1c0(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1453400>::DecodeCharacter(position, escaped, *static_cast<InlineText1453400*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1453610. In node, low is the address of the text and high its length.
void JsonDecode_144f470(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1453610>::DecodeCharacter(position, escaped, *static_cast<InlineText1453610*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1453820. In node, low is the address of the text and high its length.
void JsonDecode_144f720(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1453820>::DecodeCharacter(position, escaped, *static_cast<InlineText1453820*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText13d4d20. In node, low is the address of the text and high its length.
void JsonDecode_1477c30(JsonFieldExtractors2JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText13d4d20>::DecodeCharacter(position, escaped, *static_cast<InlineText13d4d20*>(out));
    }
}
