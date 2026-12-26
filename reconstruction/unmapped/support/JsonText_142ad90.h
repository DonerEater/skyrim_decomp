// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// JsonText_142ad90, JsonItem142ad90, JsonText142ad90, GetText, GetText142ad90, UnescapeJson_137f030, node, item, a_node, a_text, text: GUESS(low) STANDIN; the merged JsonReader142a9b0.h has the same value and item without these functions
// EmptyText139e8f0, JsonFieldExtractors1JsonNode: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include "../wrappers/JsonFieldExtractors1.h"
#include "EmptyText139e8f0.h"

// A text from a JSON document, with room for 2047 characters and the terminator in place.
using JsonText142ad90 = EmptyText139e8f0<0x800>;

// Copies the text at a_node to a_text and resolves the escapes in it. JsonFieldExtractors1.h declares this callee as
// JsonDecode_137f030, a C function, which must not throw; this one may.
void UnescapeJson_137f030(JsonFieldExtractors1JsonNode* a_node, JsonText142ad90* a_text);  // callee at 0x137f030

// Returns the text at a_node, with the escapes in it resolved.
inline JsonText142ad90 GetText142ad90(JsonFieldExtractors1JsonNode& a_node)
{
    JsonText142ad90 text;
    UnescapeJson_137f030(&a_node, &text);
    return text;
}

// A node kept on the library's heap.
struct JsonItem142ad90
{
    // Returns the text at the node.
    JsonText142ad90 GetText() { return GetText142ad90(node); }

    JsonFieldExtractors1JsonNode node;  // 00
};

// A JSON value that is read as text.
class JsonText_142ad90
{
public:
    // Returns the text; it is empty if there is no value.
    JsonText142ad90 GetText() const;  // compared: 0x142ad90

    JsonItem142ad90* item;  // 00
};
