// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfe44f0 BSIOStreamTraits::BSIOStreamTraits
// CI hash: 0xfe44f0 ??0BSIOStreamTraits@@QEAA@AEBV?$BSTSmartPointer@VStream@BSResource@@@@_N@Z
// Adapted bodies: none.
#include "BSIOStreamTraits_fe44f0.h"

// Shares the stream, opens it and remembers its name.
BSIOStreamTraits::BSIOStreamTraits(const BSTSmartPointer<BSResource::Stream>& a_stream, bool a_forWriting) :
    stream(a_stream),
    openOk(OpenFor(stream.object, a_forWriting)),
    name(nullptr)
{
    if (stream.object) {
        stream.object->DoGetName(name);
    }
}
