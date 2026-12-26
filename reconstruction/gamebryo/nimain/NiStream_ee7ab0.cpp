// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through NiStream_ee7ab0.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee7ab0 NiStream::SaveFixedStringTable
// CI hash: 0xee7ab0 ?SaveFixedStringTable@NiStream@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_c_o2.cpp:191 NiStream::SaveFixedStringTable (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:10799 (similar body: NiStreamSaveBinary, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_1_o2.cpp:142 (similar body: NiStreamSaveBinary for one value, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Adapted bodies: NiStream::SaveFixedStringTable
// NiStreamSaveBinary: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_values, a_count, a_value, componentSize, longest, i, length, maximum, text, a_stream: GUESS(low)
#include "NiStream_ee7ab0.h"

// Writes values, or the letters of a text, that all have the same size.
template <class T>
inline void NiStreamSaveBinary(NiBinaryStream& a_stream, const T* a_values, std::uint32_t a_count)
{
    std::uint32_t componentSize = sizeof(T);
    a_stream.Write(a_values, sizeof(T) * a_count, &componentSize, 1);
}

// Writes one value.
template <class T>
inline void NiStreamSaveBinary(NiBinaryStream& a_stream, const T& a_value)
{
    NiStreamSaveBinary(a_stream, &a_value, 1);
}

// Writes the number of strings, the length of the longest one, and then each string after its length.
void NiStream::SaveFixedStringTable()
{
    NiStreamSaveBinary(*oStr, fixedStrings.GetSize());

    std::size_t longest = 0;
    for (std::uint16_t i = 0; i < fixedStrings.GetSize(); ++i) {
        const std::size_t length = fixedStrings.GetAt(i).size();
        if (length > longest) {
            longest = length;
        }
    }
    const std::uint32_t maximum = static_cast<std::uint32_t>(longest);
    NiStreamSaveBinary(*oStr, maximum);

    for (std::uint16_t i = 0; i < fixedStrings.GetSize(); ++i) {
        const BSFixedString& string = fixedStrings.GetAt(i);
        const std::uint32_t  length = string.size();
        const char* const    text = string.data();
        NiStreamSaveBinary(*oStr, length);
        NiStreamSaveBinary(*oStr, text, length);
    }
}
