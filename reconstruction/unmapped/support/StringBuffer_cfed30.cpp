// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: StringBuffer_cfed30::Insert.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcfed30 StringBuffer_cfed30::Insert
// CI hash: 0xcfed30 ?Insert@StringBuffer_cfed30@@QEAAXPEBD_K_J@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_5_f5.cpp:8
// Adapted bodies: StringBuffer_cfed30::Insert, from src/f4staging/f4blk_142120000_5_f5.cpp (0x1421252f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "StringBuffer_cfed30.h"

// Inserts the text at the position, which counts bytes or characters; a negative length means the text ends at its zero.
void StringBuffer_cfed30::Insert(const char* substr, std::uint64_t posAt, std::int64_t len)
{
    std::uint64_t oldSize = Size;
    std::uint64_t insertSize = (len < 0) ? std::strlen(substr) : (std::uint64_t)len;
    std::uint64_t byteIndex = LengthIsSize ? posAt : (std::uint64_t)GetByteIndex_d05260(posAt, pData, -1);
    Reserve(oldSize + insertSize);
    std::memmove(pData + byteIndex + insertSize, pData + byteIndex, oldSize - byteIndex + 1);
    std::memcpy(pData + byteIndex, substr, insertSize);
    LengthIsSize = false;
    Size = oldSize + insertSize;
    pData[Size] = 0;
}
