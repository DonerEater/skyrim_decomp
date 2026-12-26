// Source exposure: mixed (the included merged headers; the pinned image listing).
// Code origin: the smart pointer and its assignment are those of the merged twin at 0x49fe60 (skyrim/ai/TESCustomPackageData_49fe60); the counted object it holds here is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefCounted11d5920: GUESS(low) STANDIN; the object's own type is not known
// RefCounted11d5920::Retain, RefCounted11d5920::Drop: GUESS(low); the names the included smart pointer calls
#pragma once

#include <intrin.h>

#include "../../leaves/IntrusiveRefRelease.h"
#include "../../skyrim/ai/TESCustomPackageData_49fe60.h"

// The shared leaf's counted object, with the two count operations the smart pointer asks for.
struct RefCounted11d5920 : public IntrusiveRefRelease::RefObj_71c220
{
    // The count is shared between threads, so it changes atomically.
    void Retain() { _InterlockedIncrement(&refCount); }  // atomic add of one reference
    long Drop() { return _InterlockedDecrement(&refCount); }  // atomic removal, returns the remaining count
};
static_assert(sizeof(RefCounted11d5920) == 0x30, "the size the smart pointer frees");
