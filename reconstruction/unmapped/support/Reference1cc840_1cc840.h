// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Reference1cc840, DataHandler1cc840, ReferenceList1cc840, ReferenceNode1cc840, Register, Contains, Add1d0c40, Function1bdb30, a_arg1, a_arg3, a_arg4, a_reference, first, flags, g_dataHandler219ded8, item, kContext, kFlag04, next, node, references, scope, unk000: GUESS(low)
// MemoryContextScope: from MemoryContextScope.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextScope.h"

class Reference1cc840;

struct ReferenceNode1cc840
{
    Reference1cc840*     item;  // 00
    ReferenceNode1cc840* next;  // 08
};

// A list whose first node is the list itself.
class ReferenceList1cc840
{
public:
    bool Contains(const Reference1cc840* a_reference) const
    {
        for (const ReferenceNode1cc840* node = &first; node; node = node->next) {
            if (node->item == a_reference) {
                return true;
            }
        }
        return false;
    }

    void Add1d0c40(Reference1cc840* a_reference, std::uint32_t a_arg1, std::uint32_t a_arg3, void* a_arg4);  // callee at 0x1d0c40

    ReferenceNode1cc840 first;  // 00
};

class DataHandler1cc840
{
public:
    void Function1bdb30(Reference1cc840* a_reference);  // callee at 0x1bdb30

    std::uint8_t        unk000[0xD60];  // 000
    ReferenceList1cc840 references;     // D60
};
static_assert(offsetof(DataHandler1cc840, references) == 0xD60, "DataHandler1cc840::references offset");

extern DataHandler1cc840* g_dataHandler219ded8;  // data at 0x219ded8

class Reference1cc840
{
public:
    static constexpr std::uint32_t kContext = 0x59;
    static constexpr std::uint8_t  kFlag04 = 1 << 2;

    // Puts the reference in the data handler's list, unless it is there already.
    void Register(std::uint32_t a_arg1);  // compared: 0x1cc840

    std::uint8_t unk000[0x438];  // 000
    std::uint8_t flags;          // 438
};
static_assert(offsetof(Reference1cc840, flags) == 0x438, "Reference1cc840::flags offset");
