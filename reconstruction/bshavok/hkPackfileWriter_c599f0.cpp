// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArray.h and the allocator headers, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling-build symbol names and, for a resemblance only, siblings; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc599f0 hkPackfileWriter::AddName
// CI hash: 0xc599f0 ?AddName@hkPackfileWriter@@QEAAHPEBD@Z
// Adapted bodies: none.
#include "hkPackfileWriter_c599f0.h"

// The number of a name. A new name is copied and added at the end.
std::int32_t hkPackfileWriter::AddName(const char* a_name)
{
    std::uint64_t known;
    if (indexOfName.Get(a_name, known) == 0) {
        return static_cast<std::int32_t>(known);
    }
    char* const        copy = DuplicateString(a_name);
    const std::int32_t index = names._size;
    indexOfName.Insert(copy, index);
    PushBack(names, hkContainerHeapAllocator::getAllocator(), copy);
    return index;
}
