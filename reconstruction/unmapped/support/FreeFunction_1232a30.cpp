// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1232a30 Function1232a30
// Adapted bodies: none.
#include "FreeFunction_1232a30.h"

// Deserializes a transform's translation, 3x3 rotation matrix columns, and scale from a float stream.
bool Function1232a30(Stream_1232a30* a_stream, Transform_1232a30* a_out)
{
    a_stream->ReadVec3(a_out->translate24);
    a_stream->ReadMatrix3(a_out->rotate00);
    a_stream->ReadFloat(a_out->scale30);
    return true;
}
