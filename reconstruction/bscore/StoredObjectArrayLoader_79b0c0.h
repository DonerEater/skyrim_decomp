// Source exposure: mixed (community names and sibling declarations, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the arrays, the stream and the stored objects come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_79b410, HeapStorage_79b410, ScrapStorage_79b410, DestroyRange_79b410: GUESS(low); declared in bscore/BSTArray_79b410.h
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSTSmartPointer.h
// LoadStream, StoredObjectLoader_79adb0, StoredObject79adb0, StoredObject11eb040: GUESS(low) STANDIN; declared in unmapped/support/StoredObjectLoader_79adb0.h
// StoredObjectArrayLoader_79b0c0, Load, a_stream, a_array: GUESS(low) STANDIN; the owner of the two functions is not known
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/copier/hkobjectcopier.cpp:350 resembles Construct (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/serialize/copier/hkobjectcopier.cpp:384 resembles Construct (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "bscore/BSTArray_79b410.h"
#include "unmapped/support/StoredObjectLoader_79adb0.h"

// Reads arrays of objects that were stored with the id of their class.
template <class T, class Storage>
struct StoredObjectArrayLoader_79b0c0
{
    static bool Load(LoadStream* a_stream, BSTArray_79b410<BSTSmartPointer<T>, Storage>& a_array);
};
