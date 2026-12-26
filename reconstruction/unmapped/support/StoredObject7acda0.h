// Source exposure: mixed (community names and sibling declarations, through the included headers; the pinned image listing).
// Code origin: the loader body is the template of the merged unit unmapped/support/StoredObjectLoader_79adb0; the object class is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StoredObject7acda0, StoredObject7acda0::~StoredObject7acda0, StoredObject7acda0::Load, unk08, a_stream: STANDIN GUESS(low); the class is not identified
// StoredObjectLoader_79adb0, LoadStream, BSIntrusiveRefCounted: from unmapped/support/StoredObjectLoader_79adb0.h and bscore/BSTSmartPointer.h, labelled there
// Adapted bodies: none in this file; StoredObjectLoader_79adb0::Load and Assign are in unmapped/support/StoredObjectLoader_79adb0.h, which says what Assign follows.
#pragma once

#include <cstddef>
#include <cstdint>

#include "StoredObjectLoader_79adb0.h"

// A shared object that is stored with the id of its class. Unlike the objects of the merged unit it has no virtual functions,
// so its count comes first and its destructor and reader are called directly.
class StoredObject7acda0 : public BSIntrusiveRefCounted
{
public:
    ~StoredObject7acda0();            // callee at 0x11d7300
    void Load(LoadStream* a_stream);  // callee at 0x11d7440

    std::uint8_t unk08[0xA8];  // 08
};
static_assert(offsetof(StoredObject7acda0, unk08) == 0x8, "StoredObject7acda0::unk08 offset");
static_assert(sizeof(StoredObject7acda0) == 0xB0, "StoredObject7acda0 size");
