// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling names through the included shared headers; a sibling body, through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the resize follows the sibling body named below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff0fd0 BSFurnitureMarkerNode_ff0fd0::LoadBinary
// Adapted bodies: FurnitureMarkerArray_ff0fd0::SetSize after BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), through bscore/BSTArray_ce0a20.h
#include "BSFurnitureMarkerNode_ff0fd0.h"

// Reads the extra data, then the number of markers and each marker's offset, heading and flags.
// The CrashLogger prototype lists a third argument; nothing in the body reads one.
void BSFurnitureMarkerNode_ff0fd0::LoadBinary(NiStream& a_stream)
{
    NiExtraData::LoadBinary(a_stream);
    std::uint32_t count;
    NiStreamValue::Read(a_stream.iStr, count);
    if (count != 0) {
        markers.SetSize(count);
        FurnitureMarker_ff0fd0 marker;
        for (std::uint32_t i = 0; i < count; ++i) {
            LoadPoint_edbfb0(&marker.offset, a_stream);
            NiStreamValue::Read(a_stream.iStr, marker.heading);
            NiStreamValue::Read(a_stream.iStr, marker.unk10);
            markers[i] = marker;
        }
    }
}
