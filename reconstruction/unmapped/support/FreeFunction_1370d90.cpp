// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonFieldExtractors1.h and the headers of the text classes, labelled there: InlineText1270500.h, InlineText1270740.h, InlineText1270a00.h, InlineText1270cc0.h, InlineText1270e50.h, InlineText1271060.h, InlineText1271380.h, InlineText1271510.h, InlineText12716a0.h, InlineText12ae090.h, InlineText12fb060.h, InlineText1318560.h, InlineText137d7c0.h, InlineText137d9d0.h, InlineText13bae20.h, InlineText13fc070.h, InlineText13fc280.h, InlineText13fc410.h, InlineText1407110.h, InlineText14107c0.h, InlineText14109d0.h, InlineText_1270130.h; this project's reconstruction of 0x13710a0 through JsonTextDecoder.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the decoding steps are in JsonTextDecoder.h, which hands a Unicode escape to the merged UnescapedText13710a0::AppendTo.
// 0x1370d90 JsonDecode_1370d90
// CI hash: 0x1370d90 JsonDecode_1370d90
// 0x137f030 JsonDecode_137f030
// CI hash: 0x137f030 JsonDecode_137f030
// 0x13ba770 JsonDecode_13ba770
// CI hash: 0x13ba770 JsonDecode_13ba770
// 0x13bf730 JsonDecode_13bf730
// CI hash: 0x13bf730 JsonDecode_13bf730
// 0x13bf9e0 JsonDecode_13bf9e0
// CI hash: 0x13bf9e0 JsonDecode_13bf9e0
// 0x13ef780 JsonDecode_13ef780
// CI hash: 0x13ef780 JsonDecode_13ef780
// 0x13efa30 JsonDecode_13efa30
// CI hash: 0x13efa30 JsonDecode_13efa30
// 0x13efce0 JsonDecode_13efce0
// CI hash: 0x13efce0 JsonDecode_13efce0
// 0x13eff90 JsonDecode_13eff90
// CI hash: 0x13eff90 JsonDecode_13eff90
// 0x13f0240 JsonDecode_13f0240
// CI hash: 0x13f0240 JsonDecode_13f0240
// 0x13f04f0 JsonDecode_13f04f0
// CI hash: 0x13f04f0 JsonDecode_13f04f0
// 0x13f07a0 JsonDecode_13f07a0
// CI hash: 0x13f07a0 JsonDecode_13f07a0
// 0x13f0a50 JsonDecode_13f0a50
// CI hash: 0x13f0a50 JsonDecode_13f0a50
// 0x13f0d00 JsonDecode_13f0d00
// CI hash: 0x13f0d00 JsonDecode_13f0d00
// 0x13f0fb0 JsonDecode_13f0fb0
// CI hash: 0x13f0fb0 JsonDecode_13f0fb0
// 0x14068d0 JsonDecode_14068d0
// CI hash: 0x14068d0 JsonDecode_14068d0
// 0x1406b80 JsonDecode_1406b80
// CI hash: 0x1406b80 JsonDecode_1406b80
// 0x140de80 JsonDecode_140de80
// CI hash: 0x140de80 JsonDecode_140de80
// 0x140e130 JsonDecode_140e130
// CI hash: 0x140e130 JsonDecode_140e130
// 0x140e3e0 JsonDecode_140e3e0
// CI hash: 0x140e3e0 JsonDecode_140e3e0
// 0x140e690 JsonDecode_140e690
// CI hash: 0x140e690 JsonDecode_140e690
// 0x142d110 JsonDecode_142d110
// CI hash: 0x142d110 JsonDecode_142d110
// Adapted bodies: none.
#include "FreeFunction_1370d90.h"

// Decodes the text of a JSON string and appends it to out, which is an InlineText12fb060. In node, low is the address of the text and high its length.
void JsonDecode_1370d90(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText12fb060>::DecodeCharacter(position, escaped, *static_cast<InlineText12fb060*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText12716a0. In node, low is the address of the text and high its length.
void JsonDecode_137f030(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText12716a0>::DecodeCharacter(position, escaped, *static_cast<InlineText12716a0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText13bae20. In node, low is the address of the text and high its length.
void JsonDecode_13ba770(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText13bae20>::DecodeCharacter(position, escaped, *static_cast<InlineText13bae20*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1270740. In node, low is the address of the text and high its length.
void JsonDecode_13bf730(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1270740>::DecodeCharacter(position, escaped, *static_cast<InlineText1270740*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1270cc0. In node, low is the address of the text and high its length.
void JsonDecode_13bf9e0(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1270cc0>::DecodeCharacter(position, escaped, *static_cast<InlineText1270cc0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is a ShortText. In node, low is the address of the text and high its length.
void JsonDecode_13ef780(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<ShortText>::DecodeCharacter(position, escaped, *static_cast<ShortText*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText13fc070. In node, low is the address of the text and high its length.
void JsonDecode_13efa30(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText13fc070>::DecodeCharacter(position, escaped, *static_cast<InlineText13fc070*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1270500. In node, low is the address of the text and high its length.
void JsonDecode_13efce0(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1270500>::DecodeCharacter(position, escaped, *static_cast<InlineText1270500*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText12ae090. In node, low is the address of the text and high its length.
void JsonDecode_13eff90(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText12ae090>::DecodeCharacter(position, escaped, *static_cast<InlineText12ae090*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText13fc280. In node, low is the address of the text and high its length.
void JsonDecode_13f0240(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText13fc280>::DecodeCharacter(position, escaped, *static_cast<InlineText13fc280*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText13fc410. In node, low is the address of the text and high its length.
void JsonDecode_13f04f0(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText13fc410>::DecodeCharacter(position, escaped, *static_cast<InlineText13fc410*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1270a00. In node, low is the address of the text and high its length.
void JsonDecode_13f07a0(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1270a00>::DecodeCharacter(position, escaped, *static_cast<InlineText1270a00*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1270e50. In node, low is the address of the text and high its length.
void JsonDecode_13f0a50(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1270e50>::DecodeCharacter(position, escaped, *static_cast<InlineText1270e50*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1271380. In node, low is the address of the text and high its length.
void JsonDecode_13f0d00(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1271380>::DecodeCharacter(position, escaped, *static_cast<InlineText1271380*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1271510. In node, low is the address of the text and high its length.
void JsonDecode_13f0fb0(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1271510>::DecodeCharacter(position, escaped, *static_cast<InlineText1271510*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1407110. In node, low is the address of the text and high its length.
void JsonDecode_14068d0(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1407110>::DecodeCharacter(position, escaped, *static_cast<InlineText1407110*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1271060. In node, low is the address of the text and high its length.
void JsonDecode_1406b80(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1271060>::DecodeCharacter(position, escaped, *static_cast<InlineText1271060*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText14107c0. In node, low is the address of the text and high its length.
void JsonDecode_140de80(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText14107c0>::DecodeCharacter(position, escaped, *static_cast<InlineText14107c0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText137d7c0. In node, low is the address of the text and high its length.
void JsonDecode_140e130(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText137d7c0>::DecodeCharacter(position, escaped, *static_cast<InlineText137d7c0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText137d9d0. In node, low is the address of the text and high its length.
void JsonDecode_140e3e0(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText137d9d0>::DecodeCharacter(position, escaped, *static_cast<InlineText137d9d0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText14109d0. In node, low is the address of the text and high its length.
void JsonDecode_140e690(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText14109d0>::DecodeCharacter(position, escaped, *static_cast<InlineText14109d0*>(out));
    }
}

// Decodes the text of a JSON string and appends it to out, which is an InlineText1318560. In node, low is the address of the text and high its length.
void JsonDecode_142d110(JsonFieldExtractors1JsonNode* node, void* out)
{
    const char* const text = reinterpret_cast<const char*>(node->low);
    const char* const end = text + node->high;
    bool              escaped = false;
    for (const char* position = text; position != end; ++position) {
        JsonTextDecoder<InlineText1318560>::DecodeCharacter(position, escaped, *static_cast<InlineText1318560*>(out));
    }
}
