// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe1f980 Functione1f980
// Adapted bodies: none
#include "FreeFunction_e1f980.h"

// Reads the starting coordinates and edge count header for an active path reader.
void Functione1f980(Reader_e1f980* reader)
{
    if (reader->active == 0) {
        return;
    }

    reader->pos += reader->ReadSInt15(reader->pos, &reader->startX);
    reader->pos += reader->ReadSInt15(reader->pos, &reader->startY);
    reader->pos += reader->ReadVarUInt(reader->pos, &reader->count);
    reader->edgePos = reader->pos;
    reader->inPlace = true;
    if ((reader->count & 1U) != 0) {
        reader->edgePos = reader->count >> 1;
        reader->edgePos += reader->ReadVarUInt(reader->edgePos, &reader->count);
        reader->inPlace = false;
    }
    reader->count >>= 1;
}
