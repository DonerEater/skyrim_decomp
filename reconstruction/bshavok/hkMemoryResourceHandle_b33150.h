// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers; the Fallout 4 sibling decompilation, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryResourceHandle_b33150: EXE_RTTI STANDIN; the image's name is the same without the address; hkResourceHandle and hkResourceBase, between it and hkReferencedObject in the image's type information, are left out
// hkMemoryResourceHandle_b33150::ClearLinks, hkMemoryResourceHandle_b33150::unk10, hkMemoryResourceHandle_b33150::unk18, hkMemoryResourceHandle_b33150::links: GUESS(low)
// Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B: GUESS(low); virtual functions that are not used here
// LinkOwner_ca2420, LinkOwner_ca2420::ClearLinks, LinkOwner_ca2420::links, LinkOwner_ca2420::unk00, LinkOwner_ca2420::unk08: GUESS(low) STANDIN
// Link_b33150, first, second, a_items, a_count: GUESS(low) STANDIN
// DestroyItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling has the same helper under this name
// Partaa77d0: declared in hkbNamedStringEventPayload_ae49b0.h, labelled there; presumably a string.
// Adapted bodies: none known. The origin check reports DestroyItems as similar to the sibling body below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141690000_6_o2.cpp:556 resembles DestroyItems (found by a comparison after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObject.h"
#include "bshavok/hkbNamedStringEventPayload_ae49b0.h"

// One entry of the lists cleared here.
struct Link_b33150
{
    Partaa77d0 first;   // 00
    Partaa77d0 second;  // 08
};
static_assert(sizeof(Link_b33150) == 0x10, "Link_b33150 size");

// Destroys the items of an array, the last one first.
template <class T>
inline void DestroyItems(T* a_items, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        a_items[i].~T();
    }
}

// RULE-EXCEPTION: R1, the accepted hkMemoryResourceHandle_b32b50.h has neither the type of the links nor the virtual functions before ClearLinks.
class hkMemoryResourceHandle_b33150 : public hkReferencedObject
{
public:
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void ClearLinks();  // 0C, compared: 0xb33150

    void*                unk10;  // 10
    Partaa77d0           unk18;  // 18
    hkArray<Link_b33150> links;  // 20
};
static_assert(offsetof(hkMemoryResourceHandle_b33150, links) == 0x20, "hkMemoryResourceHandle_b33150::links offset");
static_assert(sizeof(hkMemoryResourceHandle_b33150) == 0x30, "hkMemoryResourceHandle_b33150 size");

// Another owner of such a list; its class is not identified.
class LinkOwner_ca2420
{
public:
    void ClearLinks();  // compared: 0xca2420

    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    hkArray<Link_b33150> links;  // 10
};
static_assert(offsetof(LinkOwner_ca2420, links) == 0x10, "LinkOwner_ca2420::links offset");
