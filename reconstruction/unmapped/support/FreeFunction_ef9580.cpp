// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xef9580 Functionef9580
// Adapted bodies: none
#include "FreeFunction_ef9580.h"

// Snaps near-zero quaternion components to zero and writes w, x, y, z to a_stream.
void Functionef9580(Quat_ef9580* a_quat, Stream_ef9580& a_stream)
{
    a_quat->Snap();
    WriteFloat_ef9580(a_stream.binaryStream2A0, &a_quat->w);
    WriteFloat_ef9580(a_stream.binaryStream2A0, &a_quat->x);
    WriteFloat_ef9580(a_stream.binaryStream2A0, &a_quat->y);
    WriteFloat_ef9580(a_stream.binaryStream2A0, &a_quat->z);
}
