// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; thirdparty/scaleform/GString_cfdad0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_5_o2.cpp:136
// Adapted bodies: GString_cfebf0::Functioncfebf0, from src/f4staging/f4blk_142120000_5_o2.cpp (0x1421251a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xcfebf0 GString_cfebf0::Functioncfebf0
// CI hash: 0xcfebf0 ?Functioncfebf0@GString_cfebf0@@QEAAAEAV1@PEBD_K_J@Z
// Labels: GString_cfebf0.h.
#include "GString_cfebf0.h"

// Inserts a_length bytes of the text (all of it when a_length is negative) at a position, which counts characters unless
// the flag bit is set and then counts bytes. The new descriptor replaces the old one, which is freed when its last
// reference is dropped.
GString_cfebf0& GString_cfebf0::Functioncfebf0(const char* a_text, UPInt a_position, std::intptr_t a_length)
{
    DataDesc* oldData = GetData();
    const UPInt oldSize = oldData->capacity & ~kFlag;
    const UPInt insertSize = a_length < 0 ? std::strlen(a_text) : static_cast<UPInt>(a_length);
    const UPInt byteIndex = (oldData->capacity & kFlag) ? a_position :
        static_cast<UPInt>(Functiond05260(a_position, oldData->data, -1));
    DataDesc* newData = AllocDataCopy2(GetHeap(), oldSize + insertSize, 0, oldData->data, byteIndex, a_text, insertSize);
    std::memcpy(newData->data + byteIndex + insertSize, oldData->data + byteIndex, oldSize - byteIndex);
    SetData(newData);
    // volatile: the interlocked intrinsics take a volatile long pointer; the add drops one reference.
    const long count = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&oldData->refCount), -1);
    if (count - 1 == 0) {
        // NOTE: original frees the old descriptor through the global heap, whichever heap gave the new one (guess: its Free
        // finds the owning heap from the address).
        g_globalHeapcfebf0->Free(oldData);
    }
    return *this;
}
