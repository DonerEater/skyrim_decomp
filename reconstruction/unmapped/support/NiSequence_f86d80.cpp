// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// CI hash: 0xf86d80 ?LoadBinary@NiSequence@@QEAAXAEAUNiStream@@_K@Z
// 0xf86d80 NiSequence::LoadBinary
// Adapted bodies: none.
// a_stream, count, i, item: GUESS(low)

#include "NiSequence_f86d80.h"


// Loads NiSequence fields, linked IDs, and the sequence name array from a binary stream.
// The second parameter is the one the CrashLogger PDB prototype records; nothing here reads it.
void NiSequence::LoadBinary(NiStream& a_stream, std::uint64_t)
{
    NiObject::LoadBinary(a_stream);

    name10 = nullptr;
    a_stream.ReadFixedString(name10);
    ReadStreamUint32(a_stream, field50);
    a_stream.LoadLinkID();

    std::uint32_t count;
    ReadStreamUint32(a_stream, count);
    names18.SetSize(count);

    for (std::uint32_t i = 0; i < count; ++i) {
        const char* item = nullptr;
        a_stream.ReadFixedString(item);
        names18.SetAt(i, item);
        a_stream.LoadLinkID();
    }
}
