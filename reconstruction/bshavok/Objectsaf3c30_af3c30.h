// Source exposure: mixed (2013 map names; community headers; the pinned image listing; the sources of bshavok/hkArray.h, named there).
// Code origin: original reconstruction from the pinned image listing; the search and the removal follow the merged 0xb6f620 (bshavok/hkpPhantom_b6f620).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objectsaf3c30, RemoveObject, unk00, objects, a_object: GUESS(low); the class is not known
// hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::removeReference: SYMBOLS(tesv-2013-map) STANDIN; only the function called is declared
// FindElement, RemoveElement, a_array, a_item, a_index, target, source, next, bytes: GUESS(low); as in the merged unit bshavok/hkpPhantom_b6f620
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

class hkReferencedObject
{
public:
    void removeReference();  // callee at 0xaa2770
};

// An object that shares the objects of a list.
class Objectsaf3c30
{
public:
    // Takes an object out of the list and gives up the reference to it.
    void RemoveObject(hkReferencedObject* a_object);  // compared: 0xaf3c30

    std::uint64_t                unk00[6];  // 00
    hkArray<hkReferencedObject*> objects;   // 30
};
static_assert(offsetof(Objectsaf3c30, objects) == 0x30, "Objectsaf3c30::objects offset");
