// Source exposure: mixed (community declarations; pinned image listing; declarations of bscore/BSTSetBase_641700.h, bscore/BSTScatterTableKernel_12b7770.h and bsscript/SetPapyrusVarFunctor_384cd0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x641700 (reconstruction/bscore/BSTSetBase_641700.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the removal loop, from 0x641700 (bscore/BSTSetBase_641700)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x14ccd70 BSTMapBase_14ccd70::RemoveElement
// CI hash: 0x14ccd70 ?RemoveElement@BSTMapBase_14ccd70@@QEAA_NAEB_K@Z
#include "BSTMapBase_14ccd70.h"

// Takes a_key and its value out of the map; tells whether it was there.
bool BSTMapBase_14ccd70::RemoveElement(const std::uint64_t& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, a_key);
    return table.RemoveAt(table.pTable, hash, a_key);
}
