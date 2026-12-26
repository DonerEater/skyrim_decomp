// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_442b40.h and skyrim_shared/saveload/BGSLoadGameBuffer_3d2c90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_8_o2.cpp:782
// Adapted bodies: Function7c06d0, from src/f4staging/f4blk_140f50000_8_o2.cpp (0x140f58ff0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner7c06d0_7c06d0.h.
// 0x7c06d0 Owner7c06d0::Function7c06d0
// CI hash: 0x7c06d0 ?Function7c06d0@Owner7c06d0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
#include "Owner7c06d0_7c06d0.h"

// Reads the members from the buffer, u10 becoming the tick count minus a value read, and passes the buffer with unk00 and
// then with k4 to Function442b40.
void Owner7c06d0::Function7c06d0(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&k8, 4, 4);
    std::uint32_t elapsed = 0;
    a_buffer->LoadDataEndian(&elapsed, 4, 4);
    // guess: the save keeps the time span as 32 bits, so the tick count is cut to 32 bits before the subtraction.
    u10 = static_cast<std::uint32_t>(GetTickCount64()) - elapsed;
    a_buffer->LoadDataEndian(&k18, 4, 4);
    a_buffer->LoadDataEndian(&k1c, 0xC, 4);
    a_buffer->LoadDataEndian(&k28, 0xC, 4);
    a_buffer->LoadDataEndian(&k34, 1, 1);
    a_buffer->LoadDataEndian(&k35, 1, 1);
    Function442b40(a_buffer, &unk00);
    Function442b40(a_buffer, &k4);
}
