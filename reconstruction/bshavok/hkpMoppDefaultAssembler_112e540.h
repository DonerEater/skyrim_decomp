// Source exposure: mixed (community declarations through hkReferencedObject.h; the pinned image listing and its run-time type information).
// Code origin: the bodies are original reconstructions from the pinned image listing; the class outline (hkpMoppAssembler and its base) repeats hkpMoppDefaultAssembler_112dae0.h of the open pull request 4239 at a95a2c4e37 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppAssembler, hkpMoppDefaultAssembler: STANDIN EXE_RTTI; the two functions work on the object that 0x112db10 passes on, a member function of this class
// MoppState112df50: STANDIN GUESS(low); the numbers handed down from node to node, only two of them are read
// Function112e540, Function112df50, unk10, unk20, a_index, a_value, a_node, a_outer, a_current: GUESS(low)
// MoppState112df50::unk00, MoppState112df50::unk40, MoppState112df50::unk44, Callee112ecf0, Callee112ea80: GUESS(low)
// hkReferencedObject, DataA112d510, Callee112ebf0: from bshavok/hkReferencedObject.h, unmapped/support/Obj112d510.h and unmapped/support/Obj112e350.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Obj112d510.h"
#include "../unmapped/support/Obj112e350.h"
#include "hkReferencedObject.h"

void Callee112ecf0(void*, std::uint32_t, std::uint32_t);  // callee at 0x112ecf0, declared only
void Callee112ea80(void*, std::uint32_t, std::uint32_t);  // callee at 0x112ea80, declared only

struct MoppState112df50
{
    std::uint8_t unk00[0x40];  // 00
    std::int32_t unk40;        // 40
    std::int32_t unk44;        // 44
};
static_assert(offsetof(MoppState112df50, unk40) == 0x40, "MoppState112df50::unk40 offset");
static_assert(offsetof(MoppState112df50, unk44) == 0x44, "MoppState112df50::unk44 offset");

// The interface of the assemblers.
class hkpMoppAssembler : public hkReferencedObject
{
};

// The assembler that the image contains. The merged Obj112e350 is a view of the same object without its class.
class hkpMoppDefaultAssembler : public hkpMoppAssembler
{
public:
    // Writes one property value, presumably with the shortest code that holds it.
    void Function112e540(std::int32_t a_index, std::int32_t a_value);  // compared: 0x112e540
    // Writes the first property value of a node when it is due.
    void Function112df50(const DataA112d510* a_node, const MoppState112df50& a_outer, const MoppState112df50& a_current);  // compared: 0x112df50

    std::uint8_t unk10[0x10];  // 10
    void*        unk20;        // 20
};
static_assert(offsetof(hkpMoppDefaultAssembler, unk20) == 0x20, "hkpMoppDefaultAssembler::unk20 offset");
