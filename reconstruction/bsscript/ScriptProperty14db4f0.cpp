// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations through the included header; 2013 map names).
// Code origin: the exchange follows the public Fallout 4 sibling cited below, checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_e_f4.cpp:412 (adapted: the member by member exchange; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14db4f0 ScriptProperty14db4f0::Swap
// CI hash: 0x14db4f0 ?Swap@ScriptProperty14db4f0@@QEAAXAEAU1@@Z
// Adapted bodies: ScriptProperty14db4f0::Swap, from the cited f4_decomp function (CC0-1.0), with a plain swap of every member.
#include "ScriptProperty14db4f0.h"

#include <utility>

// Exchanges all fields with another property.
void ScriptProperty14db4f0::Swap(ScriptProperty14db4f0& a_other)
{
    std::swap(a_other.access, access);
    std::swap(a_other.typeName, typeName);
    std::swap(a_other.readFunction, readFunction);
    std::swap(a_other.writeFunction, writeFunction);
    std::swap(a_other.variableName, variableName);
    std::swap(a_other.docString, docString);
    std::swap(a_other.userFlags, userFlags);
}
