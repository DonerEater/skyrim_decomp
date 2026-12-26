// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1200e20 BSPathingLOSGridMap_1200e20::LoadGame
// Adapted bodies: none
#include "BSPathingLOSGridMap_1200e20.h"

// Reads the table, then the fields after it. Returns what the last read returns.
bool BSPathingLOSGridMap_1200e20::LoadGame(BSPathingStreamRead_1200e20* a_stream)
{
    entries.LoadGame(a_stream);
    a_stream->ReadValue(unk38);
    place.LoadGame(a_stream);
    a_stream->ReadValue(unk70);
    return a_stream->ReadValue(unk74);
}
