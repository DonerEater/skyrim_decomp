// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f6f10 PathingRequestFlyLand_4f6f10::Function4f6f10
// Adapted bodies: none.
#include "PathingRequestFlyLand_4f6f10.h"

// Writes the base request, the landing values and the target's form id (zero when it is gone).
void PathingRequestFlyLand_4f6f10::Function4f6f10(Stream4f6f10* stream)
{
    Save_4f5440(stream);
    stream->WriteFloat(value12C);
    stream->WriteFloat(value130);
    stream->WriteFloat(value134);
    stream->WriteUInt32(count138);
    stream->WriteFloat(value13C);
    stream->WriteBool(flag140);
    const RefLookup4f6f10 target(targetHandle);
    stream->WriteFormID(target ? target->formID : 0);
}
