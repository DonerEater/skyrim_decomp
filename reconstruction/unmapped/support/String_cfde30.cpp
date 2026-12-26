// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Scaleform::String_cfde30::AppendString.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcfde30 Scaleform::String_cfde30::AppendString
// CI hash: 0xcfde30 ?AppendString@String_cfde30@Scaleform@@QEAAXPEB_W_J@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_4_o2.cpp:158
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:1 resembles DataDesc::GetSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:1 resembles DataDesc::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Scaleform::String_cfde30::AppendString.
#include "String_cfde30.h"

namespace Scaleform
{
// Encodes the wide string pstr as UTF-8 and appends it to this string's buffer.
void String_cfde30::AppendString(const wchar_t* pstr, __int64 len)
{
    if (!pstr)
        return;

    DataDesc* pdata = GetData();
    UPInt oldSize = pdata->GetSize();
    UPInt encodeSize = (UPInt)UTF8Util::GetEncodeStringSize(pstr, len);

    DataDesc* pnewData = AllocDataCopy1(GetHeap(), oldSize + encodeSize, 0, pdata->GetChars(), oldSize);
    UTF8Util::EncodeString(pnewData->GetChars() + oldSize, pstr, len);
    SetData(pnewData);
    pdata->Release();
}
}
