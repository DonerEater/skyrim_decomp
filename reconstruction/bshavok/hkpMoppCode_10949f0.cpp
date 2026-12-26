// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the headers it includes).
// Code origin: original reconstruction from the pinned image listing; the class follows CommonLibSSE-NG.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10949f0 SaveMoppCode10949f0
// CI hash: 0x10949f0 ?SaveMoppCode10949f0@@YAIAEAVNiStream@@PEBVhkpMoppCode@@@Z
// Adapted bodies: none
#include "hkpMoppCode_10949f0.h"

// Writes a tree and returns the size of its program.
std::uint32_t SaveMoppCode10949f0(NiStream& a_stream, const hkpMoppCode* a_code)
{
    if (a_code) {
        const std::uint32_t size = a_code->data._size;
        a_stream.oStr->WriteValue(size);
        // guess: the source copies the offset and the type before the stream takes their address.
        const hkVector4 offset = a_code->info.offset;
        a_stream.oStr->WriteValue(offset);
        const hkEnum8 buildType = a_code->buildType;
        a_stream.oStr->WriteValue(buildType);
        if (size) {
            a_stream.oStr->Write(a_code->data._data, size);
        }
        return size;
    }
    return 0;
}
