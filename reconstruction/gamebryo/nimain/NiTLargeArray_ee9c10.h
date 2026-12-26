// Source exposure: mixed (the pinned image listing and its type information; community declarations, symbol-file names and sibling sources through bssystem/NiStream_ee3980.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing, except NiPointer's destructor and NiRefObject's IncRefCount, which bssystem/NiStream_ee3980.h adapts from the sibling decompilations it cites (CC0-1.0).
// NiTLargeArray, NiTLargeArray::RemoveAll, NiTLargeArray::_data, ::_freeIdx, ::_size, NiTNewInterface, NiPointer, NiRefObject, NiObject: from bssystem/NiStream_ee3980.h, labelled there
// NiTLargeArray<NiPointer<NiObject>, NiTNewInterface<NiPointer<NiObject>>>, the instance: EXE_RTTI
// ObjectArrayee9c10 (our short name for that instance), T, Allocator, i: GUESS(low)
#pragma once

#include "../../bssystem/NiStream_ee3980.h"

// An array whose slots hold counted references to objects. The image's type information names this instance.
using ObjectArrayee9c10 = NiTLargeArray<NiPointer<NiObject>, NiTNewInterface<NiPointer<NiObject>>>;
