// Source exposure: mixed (the pinned image listing and its run-time type information; through BSTSingletonSDM.h, EntryDB_246130.h, EntryDB_42eed0.h, FreeFunction_20b8d0.h, FreeFunction_245d60.h, FreeFunction_50e210.h, FreeFunction_51eea0.h, FreeFunction_bc7860.h, FreeFunction_fd47d0.h, IEntryDB_ecddb0.h, declarations from outside the image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; one more instance of the template in EntryDB_42eed0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbc8690 BSResource::EntryDB_42eed0<BShkbHkxDB::DBTraits>::RemoveEntry
// CI hash: 0xbc8690 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@BShkbHkxDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// Adapted bodies: none.
// DBTraits_bc8690: GUESS(low); the name of this file pair
// BShkbHkxDB, DBTraits: from EntryDB_246130.h, labelled there
// EntryDB_42eed0, RemoveEntry, ResourceKey_42eed0: from EntryDB_42eed0.h, labelled there
#include "DBTraits_bc8690.h"

// The same code as for the other databases.
template int BSResource::EntryDB_42eed0<BShkbHkxDB::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
