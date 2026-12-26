// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GMemoryHeap.h
// Stringcfc860, StringData_cfc860, StringData_cfc860::refCount, Stringcfc860::data: GUESS(low); declared in Stringcfc860.h
// ReleaseTexte74650, a_data, kTagMask, data: GUESS(low) STANDIN
// NameTexte74650: GUESS(low) STANDIN; the constructor at 0xcfc990 is GString in thirdparty/scaleform/GString_cfc990.h, whose parameter is plain characters although the callee reads 16-bit ones
// a_text, a_other, NameEntrye74650, NameEntrye74650::name, unk08, unk0C, unk10, unk14, a_name: GUESS(low) STANDIN
// NameTablee74650, NameTablee74650::Find, NameTablee74650::Set, a_key, a_entry: GUESS(low) STANDIN
// NameTableOwnere74650, NameTableOwnere74650::Functione74650, NameTableOwnere74650::Functione747a0, NameTableOwnere74650::unk00, NameTableOwnere74650::table, a_unk14, a_unk08, a_unk0C, a_unk10: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsscaleform/GMemoryHeap.h"
#include "Stringcfc860.h"

// Drops one reference to a string's data. The two low bits of the pointer are tags.
inline void ReleaseTexte74650(StringData_cfc860* a_data)
{
    constexpr std::uintptr_t kTagMask = 3;
    StringData_cfc860* const data = reinterpret_cast<StringData_cfc860*>(reinterpret_cast<std::uintptr_t>(a_data) & ~kTagMask);
    // The count is shared between threads; the last reference frees the data.
    if (_InterlockedDecrement(&data->refCount) == 0) {
        g_globalHeap->Free(data);
    }
}

// The counted string with its copy and its release. It can be made from plain or from wide characters.
class NameTexte74650 : public Stringcfc860
{
public:
    explicit NameTexte74650(const char* a_text) :
        Stringcfc860(a_text)
    {}
    explicit NameTexte74650(const wchar_t* a_text);   // callee at 0xcfc990, stores the text as UTF-8
    NameTexte74650(const NameTexte74650& a_other);  // callee at 0xcfc640
    ~NameTexte74650() { ReleaseTexte74650(data); }
};

// What the table keeps for a key: a name and four values.
struct NameEntrye74650
{
    NameEntrye74650(const NameTexte74650& a_name, float a_unk08, float a_unk0C, float a_unk10, std::uint32_t a_unk14) :
        name(a_name),
        unk08(a_unk08),
        unk0C(a_unk0C),
        unk10(a_unk10),
        unk14(a_unk14)
    {}

    NameTexte74650 name;   // 00
    float          unk08;  // 08
    float          unk0C;  // 0C
    float          unk10;  // 10
    std::uint32_t  unk14;  // 14
};

// A partial view of a table of entries by text.
class NameTablee74650
{
public:
    NameEntrye74650* Find(const NameTexte74650& a_key);                         // callee at 0xe744b0
    void Set(const NameTexte74650& a_key, const NameEntrye74650& a_entry);  // callee at 0xe748f0
};

// A partial view of the class that owns the function.
class NameTableOwnere74650
{
public:
    // Adds an entry for the key unless the table already has one; returns whether it was added.
    bool Functione74650(const char* a_key, const char* a_name, std::uint32_t a_unk14, float a_unk08, float a_unk0C, float a_unk10);
    bool Functione747a0(const wchar_t* a_key, const wchar_t* a_name, std::uint32_t a_unk14, float a_unk08, float a_unk0C, float a_unk10);

    std::uint8_t     unk00[0x18];  // 00
    NameTablee74650* table;        // 18
};
static_assert(offsetof(NameTableOwnere74650, table) == 0x18, "NameTableOwnere74650::table offset");
