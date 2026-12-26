// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x148bd30 Function148bd30
#include "FreeFunction_148bd30.h"

// Serialize a node name, type, length and body to the stream.
int Function148bd30(Context148bd30* context, Node148bd30** node)
{
    const Node148bd30* const source = *node;
    Stream148bd30* const stream = context->stream;
    stream->WriteName(Name148bd30(source->name));
    context->stream->WriteByte(static_cast<std::int8_t>((*node)->type));
    WriteLength148bd30(context->stream, (*node)->length);
    WriteBody148bd30(*node, *context);
    return 1;
}
