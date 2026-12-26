// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyTypeReader, a_stream, a_type, stored: GUESS(low)
#pragma once

#include <cstdint>

#include "bssystem/NiStream_ee3980.h"

// Reads the kind of key a set of animation keys has, which is stored as a plain number.
class KeyTypeReader
{
public:
    static void Read(NiBinaryStream* a_stream, std::int32_t& a_type)
    {
        std::int32_t stored;
        a_stream->ReadValue(stored);
        a_type = stored;
    }
};
