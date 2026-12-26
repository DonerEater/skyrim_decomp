// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd9ac0 Functiondd9ac0
// Adapted bodies: none.
#include "FreeFunction_dd9ac0.h"

// Reads a button action condition header and bytecode buffer from the stream and appends it to the action list.
void Functiondd9ac0(TagOwner_dd9ac0* self, Stream_dd9ac0* stream, std::int32_t tagType, std::uint32_t length)
{
    if (length == 0) {
        return;
    }

    if (tagType == 7) {
        self->flags00 = 8;
    } else {
        self->flags00 = stream->ReadU16();
        length -= 2;
    }

    stream->LogFlag(g_fmt_1a39540, self->flags00);
    stream->LogText(g_fmt_1a39560);

    ActionBuf_dd9ac0* action = AllocActionBuf_d1ef30();
    action->Read(stream, length);
    self->actions08.PushBack(action);
}
