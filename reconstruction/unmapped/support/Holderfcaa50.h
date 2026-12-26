// Source exposure: mixed (community headers and sibling sources through NiPointer.h; CrashLogger PDB names and image RTTI through TIStream_fe4b50.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Holderfcaa50, DeleteHolder, a_holder, unk00: GUESS(low) STANDIN; the owner class is not known
// stream, object: GUESS(low); that the first is a BSResource::Stream is a guess from its reference count, which has the form of StreamBase
// BSTSmartPointer, BSResource::Stream: declared in TIStream_fe4b50.h
// NiPointer, NiRefObject: declared in NiPointer.h
#pragma once

#include "../../bssystem/TIStream_fe4b50.h"
#include "../../gamebryo/nimain/NiPointer.h"

#include <cstddef>
#include <cstdint>

// Holds one reference to a stream and one to an engine object.
struct Holderfcaa50
{
    std::uint8_t                        unk00[0x20];  // 00
    BSTSmartPointer<BSResource::Stream> stream;       // 20
    NiPointer<NiRefObject>              object;       // 28
};
static_assert(offsetof(Holderfcaa50, stream) == 0x20, "Holderfcaa50::stream offset");
static_assert(sizeof(Holderfcaa50) == 0x30, "Holderfcaa50 size");
