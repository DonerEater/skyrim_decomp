// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the public Fallout 4 sibling decompilation through the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_5_o2.cpp:197 resembles Stream::IncRef (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_1_f4.cpp:538 resembles Stream::DecRef (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_2_o2.cpp:489 resembles StreamPtr::StreamPtr (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// 0xece9b0 OpenResource
// Adapted bodies: none
#include "LockedLocationCursor_ece9b0.h"

// Opens the file of that name from whichever location has it, as a stream of the caller's own.
BSResource::ErrorCode BSResource::OpenResource(const ID& a_name, StreamPtr& a_stream)
{
    ErrorCode                   result = ErrorCode::kNotExist;
    std::uint32_t               found = 0;
    LockedLocationCursor_ece9b0 locations;
    if (Functionec8a60(locations.cursor, a_name, a_stream, found)) {
        result = ErrorCode::kNone;
        if (found != 0) {
            const StreamPtr shared(a_stream);
            shared.stream->DoClone(a_stream);
        }
    }
    return result;
}
