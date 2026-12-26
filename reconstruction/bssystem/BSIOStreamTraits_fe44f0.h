// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSIOStreamTraits, BSTSmartPointer, BSResource::Stream: declared in the included header, labelled there
// OpenFor, a_stream, a_forWriting: GUESS(low)
#pragma once

#include "TIStream_fe4b50.h"

// Opens a stream that was made for reading or for writing; false when it was made for the other use.
inline bool OpenFor(BSResource::Stream* a_stream, bool a_forWriting)
{
    if (a_stream && a_stream->IsMadeFor(a_forWriting)) {
        a_stream->SetOpenBits();
        if (a_stream->DoOpen() == 0) {
            return true;
        }
    }
    return false;
}
