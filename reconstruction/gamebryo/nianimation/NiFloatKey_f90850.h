// Source exposure: mixed (the pinned image listing; community declarations, sibling names and a sibling symbol file (fo4-pdb) through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf92970 (reconstruction/bssystem/BSStream_f92970.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatKey_f90850, NiFloatKey_f90850::CreateFromStream, a_stream, a_count, a_size: GUESS(low)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiFloatKey_f6eb80.h"

// View of a float key kind: the merged NiFloatKey declares neither its constructor nor how arrays of it are made.
class NiFloatKey_f90850 : public NiFloatKey
{
public:
    NiFloatKey_f90850() { m_fValue = 0.0f; }
    ~NiFloatKey_f90850() {}

    // The array comes from the engine heap.
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static NiFloatKey_f90850* CreateFromStream(NiStream& a_stream, std::uint32_t a_count);  // compared: 0xf90850
};
static_assert(sizeof(NiFloatKey_f90850) == 0x8, "key stride");
