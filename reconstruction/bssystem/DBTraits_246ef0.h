// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; more instances of the template in EntryDB_42eed0.h.
// SPDX-License-Identifier: CC0-1.0
// LipSynchAnimDB, BSModelDB, BSTextureDB, ScaleformFile, DBTraits: EXE_RTTI; what tells the four databases apart, declared in the included header
// EntryDB_42eed0, RemoveEntry, ResourceKey_42eed0: declared and labelled in the included header
#pragma once

#include "EntryDB_246130.h"
#include "EntryDB_42eed0.h"

namespace BSResource
{
    // Instantiated in the matching .cpp.
    extern template int EntryDB_42eed0<LipSynchAnimDB::DBTraits>::RemoveEntry(const ResourceKey_42eed0&, void*);
    extern template int EntryDB_42eed0<BSModelDB::DBTraits>::RemoveEntry(const ResourceKey_42eed0&, void*);
    extern template int EntryDB_42eed0<BSTextureDB::DBTraits>::RemoveEntry(const ResourceKey_42eed0&, void*);
    extern template int EntryDB_42eed0<ScaleformFile::DBTraits>::RemoveEntry(const ResourceKey_42eed0&, void*);
}
