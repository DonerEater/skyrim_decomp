// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names; the sibling decompilation).
// Code origin: adapted from the sibling bodies cited below; the scratch buffer and the calls are read from the pinned image.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee7c20 NiStream::LoadFixedStringTable
// CI hash: 0xee7c20 ?LoadFixedStringTable@NiStream@@QEAA_NXZ
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3325 CC0-1.0 (LoadFixedStrings); momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:1232 CC0-1.0 (NiTLargeArray::SetAt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3325 (adapted: NiStream::LoadFixedStrings; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:1232 (adapted: NiTLargeArray::SetAt for strings; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_1_o2.cpp:1097; NiTLargeArray::SetAt resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "NiStream_ee7c20.h"

// Stores a string and keeps the number of filled slots. An empty string counts as an empty slot.
template <>
inline std::uint32_t NiTLargeArray<BSFixedString, NiTNewInterface<BSFixedString>>::SetAt(
    std::uint32_t a_index,
    const BSFixedString& a_elem)
{
    if (a_index >= _freeIdx) {
        _freeIdx = a_index + 1;
        if (a_elem != BSFixedString(nullptr)) {
            ++_size;
        }
    } else {
        if (a_elem != BSFixedString(nullptr)) {
            if (_data[a_index] == BSFixedString(nullptr)) {
                ++_size;
            }
        } else if (_data[a_index] != BSFixedString(nullptr)) {
            --_size;
        }
    }
    _data[a_index].Copy(a_elem);
    return a_index;
}

// Reads the table of strings.
bool NiStream::LoadFixedStringTable()
{
    std::uint32_t count;
    iStr->ReadValue(count);
    fixedStrings.SetSize(count);

    std::uint32_t longest;
    iStr->ReadValue(longest);
    AutoScrapBuffer buffer(longest + 1, 8);
    char* const text = static_cast<char*>(buffer.QPtr());
    // NOTE: original counts with 16 bits up to a count of 32 bits, so the loop would never end for more than 65535 strings.
    for (std::uint16_t i = 0; i < count; ++i) {
        std::uint32_t length = 0;
        iStr->ReadValue(length);
        iStr->Read(text, length);
        text[length] = 0;
        fixedStrings.SetAt(i, BSFixedString(text));
    }
    return true;
}
