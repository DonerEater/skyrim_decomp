// Source exposure: mixed (community declarations; the pinned image listing; declarations of skyrim_shared/refs/RefValueList_18cd60.h, skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, skyrim_shared/refs/BSPointerHandleLookup.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x18cd60 (reconstruction/skyrim_shared/refs/RefValueList_18cd60.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedForm7d8c40: GUESS(low) STANDIN; partial view of what may be a TESForm; the TESForm of BGSSaveGameBuffer_17ad80.h does not name the form number
// Owner7d8c40, Function7d8c40, Entry7d8c40, Forcer7d8c40, reference, form, forcer, state, flags, formID, a_buffer, unk00, unk04, unk18, unk21: GUESS(low) STANDIN
// BGSSaveGameBuffer::SaveFormID, ObjectRefHandle, SaveValue, RefrPointer17ebe0, SaveForm: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// BSTArray, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/refs/RefValueList_18cd60.h, labelled there
// entries, count, i, refr: GUESS(low); names chosen here
// handle, get: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>

#include "RefValueList_18cd60.h"

// A partial view of the form an entry names; only its number is named.
struct NamedForm7d8c40
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};

// A partial view of the third object of an entry; while bit 0 of its flags is clear, the state is saved as 1.
struct Forcer7d8c40
{
    std::uint8_t unk00[0xF4];  // 00
    std::uint8_t flags;        // F4
};

// One saved entry.
struct Entry7d8c40
{
    ObjectRefHandle  reference;    // 00
    std::uint32_t    unk04;        // 04
    NamedForm7d8c40* form;         // 08
    Forcer7d8c40*    forcer;       // 10
    std::uint8_t     unk18[0x08];  // 18
    std::uint8_t     state;        // 20
    std::uint8_t     unk21[0x07];  // 21
};
static_assert(sizeof(Entry7d8c40) == 0x28, "Entry7d8c40 size");

// A partial view of the list's owner; its name is a placeholder.
struct Owner7d8c40
{
    // Saves the number of entries, then the reference, the form number and the state of each one.
    void Function7d8c40(BGSSaveGameBuffer* a_buffer);  // compared: 0x7d8c40

    std::uint8_t          unk00[0x08];  // 00
    BSTArray<Entry7d8c40> entries;      // 08
};
static_assert(offsetof(Owner7d8c40, entries) == 0x08, "Owner7d8c40::entries offset");
