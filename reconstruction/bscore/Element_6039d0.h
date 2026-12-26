// Source exposure: mixed (the pinned image listing; community headers and sibling source through the included headers; through the included headers also Fallout 4 symbol names and 2013 linker map names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_6035f0: declared in bscore/BSTArray_6035f0.h
// BSTArray: declared in bscore/IOManager.h
// Obj603420::OuterArray603420: declared in unmapped/support/Obj603420.h
// NiPointer, NiRefObject: declared in gamebryo/nimain/NiPointer.h
// Element_6039d0: GUESS(low) STANDIN; one record of 0x70 bytes, its meaning is not known
// unk00, unk08, unk20, unk38, unk50, unk68, DestroyRange, a_first, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_6035f0.h"
#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/Obj603420.h"

struct Element_6039d0
{
    NiPointer<NiRefObject>      unk00;  // 00
    BSTArray                    unk08;  // 08
    BSTArray                    unk20;  // 20
    BSTArray                    unk38;  // 38
    Obj603420::OuterArray603420 unk50;  // 50
    std::uint64_t               unk68;  // 68
};
static_assert(sizeof(Element_6039d0) == 0x70, "Element_6039d0 size");
static_assert(offsetof(Element_6039d0, unk50) == 0x50, "unk50 offset");

// Destroys a_count elements from a_first on; the array keeps its size.
template <class T>
void BSTArray_6035f0<T>::DestroyRange(std::uint32_t a_first, std::uint32_t a_count)
{
    T* element = static_cast<T*>(data) + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        element->~T();
        ++element;
    }
}
