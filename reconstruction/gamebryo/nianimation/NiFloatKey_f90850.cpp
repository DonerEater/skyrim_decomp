// Source exposure: mixed (the pinned image listing; community declarations, sibling names and a sibling symbol file (fo4-pdb) through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf92970 (reconstruction/bssystem/BSStream_f92970.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf90850 NiFloatKey_f90850::CreateFromStream
// CI hash: 0xf90850 ?CreateFromStream@NiFloatKey_f90850@@SAPEAV1@AEAVNiStream@@I@Z
// Adapted bodies: the compared body, from its twin 0xf92970 (reconstruction/bssystem/BSStream_f92970.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiFloatKey_f90850.h"

// Makes an array of a_count keys and loads each one from the stream.
NiFloatKey_f90850* NiFloatKey_f90850::CreateFromStream(NiStream& a_stream, std::uint32_t a_count)
{
    NiFloatKey_f90850* keys = new NiFloatKey_f90850[a_count];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        keys[i].LoadBinary(a_stream);
    }
    return keys;
}
