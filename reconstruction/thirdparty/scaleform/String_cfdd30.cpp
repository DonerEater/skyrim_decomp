// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: String_cfdd30::AppendString, String_cfdd30::operator=.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcfdd30 String_cfdd30::AppendString
// CI hash: 0xcfdd30 ?AppendString@String_cfdd30@@QEAAXPEBD_K@Z
// 0xcfd330 String_cfdd30::operator=
// CI hash: 0xcfd330 ??4String_cfdd30@@QEAAXAEBVStringBuffer_cfdd30@@@Z
// 0xcfd550 String_cfdd30::operator=
// CI hash: 0xcfd550 ??4String_cfdd30@@QEAAXPEB_W@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_4_o2.cpp:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:918
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:1161
// Adapted bodies: String_cfdd30::AppendString, String_cfdd30::operator=.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422a0000_a_f4.cpp resembles DataDesc::GetSize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142290000_7_o2.cpp resembles DataDesc::Release (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "String_cfdd30.h"

// Appends UTF-8 text; a length of -1 means the text ends at its first zero.
void String_cfdd30::AppendString(const char* a_text, std::size_t a_length)
{
    if (!a_text || !a_length) {
        return;
    }
    if (a_length == static_cast<std::size_t>(-1)) {
        a_length = std::strlen(a_text);
    }
    DataDesc*         data = GetData();
    const std::size_t oldSize = data->GetSize();
    SetData(AllocDataCopy2(GetHeap(), oldSize + a_length, 0, data->data, oldSize, a_text, a_length));
    data->Release();
}

// Replaces the characters with those of a buffer.
void String_cfdd30::operator=(const StringBuffer_cfdd30& a_source)
{
    DataDesc* oldData = GetData();
    SetData(AllocDataCopy1(GetHeap(), a_source.GetSize(), a_source.ToCStr(), a_source.GetSize()));
    oldData->Release();
}

// Replaces the characters with wide text, converted to UTF-8.
void String_cfdd30::operator=(const wchar_t* a_text)
{
    DataDesc*         oldData = GetData();
    const std::size_t size = a_text ? GetEncodeStringSize_d05ac0(a_text, static_cast<std::size_t>(-1)) : 0;
    DataDesc*         newData = AllocData(GetHeap(), size);
    EncodeString_d05150(newData->data, a_text, static_cast<std::size_t>(-1));
    SetData(newData);
    oldData->Release();
}
