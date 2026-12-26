// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Tablecc7090, Tablecc7090::Get, Tablecc7090::Entry, object, unk00, entries, count, a_key, index: GUESS(low) STANDIN
// Tablecc7090::Functioncc7010, taggedKey: GUESS(low) STANDIN; compared as Ownercc7010::Functioncc7010, whose header Ownercc7010_cc7010.h takes the name and keeps the object as numbers
// hkRefVariantcc7090: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkRefVariant there, a counted pointer of 8 bytes; that the table holds this type is a guess
// _ptr, a_other, a_variant, none: GUESS(low)
// The function at 0xbfaa40 is merged as the copy constructor of hkRefPtr_bfaa40, which does the same with the first word
// hkVariant, m_object, m_class, hkReferencedObject, AddReference, RemoveReference: from the included headers, labelled there

#pragma once

#include <cstddef>
#include <cstdint>

#include "hkCustomAttributes_ab1590.h"
#include "hkReferencedObject_aa26b0.h"

// A pointer that holds a reference to its object. The merged hkRefVariant of hkRefVariant_bfab20.h has the pointer without
// a type and does not count references, so it is not used here.
class hkRefVariantcc7090
{
public:
    explicit hkRefVariantcc7090(const hkVariant& a_variant);  // callee at 0xbfaa40

    hkRefVariantcc7090(const hkRefVariantcc7090& a_other)
    {
        if (a_other._ptr) {
            a_other._ptr->AddReference();
        }
        _ptr = a_other._ptr;
    }

    ~hkRefVariantcc7090()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
    }

    hkReferencedObject* _ptr;  // 00
};

// Objects under names, compared without regard to case.
class Tablecc7090
{
public:
    struct Entry
    {
        std::uint64_t      taggedKey;  // 00, the name, with a tag in the lowest bit
        hkRefVariantcc7090 object;     // 08
    };

    hkRefVariantcc7090 Get(const char* a_key);  // compared: 0xcc7090

    // The index of the first entry with a name, below zero when there is none.
    int Functioncc7010(const char* a_key);  // callee at 0xcc7010

    std::uint64_t unk00;    // 00
    Entry*        entries;  // 08
    std::int32_t  count;    // 10
};
static_assert(offsetof(Tablecc7090, entries) == 0x8, "entries offset");
