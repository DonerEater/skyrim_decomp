// Source exposure: mixed (community names and sibling declarations, through the included headers; the pinned image listing).
// Code origin: the loader body is the template of the merged unit unmapped/support/StoredObjectLoader_79adb0; the object class is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7acda0 StoredObjectLoader_79adb0<StoredObject7acda0>::Load
// CI hash: 0x7acda0 ?Load@?$StoredObjectLoader_79adb0@VStoredObject7acda0@@@@SA_NPEAVLoadStream@@AEAV?$BSTSmartPointer@VStoredObject7acda0@@@@@Z
// Adapted bodies: none in this file; StoredObjectLoader_79adb0::Load and Assign are in unmapped/support/StoredObjectLoader_79adb0.h, which says what Assign follows.
#include "StoredObject7acda0.h"

// The compared reader. It reads the id of a class, makes an object of that class and lets it read itself; an id of zero clears the holder.
template bool StoredObjectLoader_79adb0<StoredObject7acda0>::Load(LoadStream*, BSTSmartPointer<StoredObject7acda0>&);
