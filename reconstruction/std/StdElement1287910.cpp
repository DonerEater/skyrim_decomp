// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiations of the compiler's standard header template over stand-in elements, as in the merged std/StdVector12896b0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none; the compared bodies are the standard container's own members
// 0x1287910 std::vector<StdElement1287910>::_Emplace_reallocate
// CI hash: 0x1287910 ??$_Emplace_reallocate@AEBUStdElement1287910@@@?$vector@UStdElement1287910@@V?$allocator@UStdElement1287910@@@std@@@std@@QEAAPEAUStdElement1287910@@QEAU2@AEBU2@@Z
// 0x12880d0 std::vector<StdElement1287910>::_Emplace_reallocate
// CI hash: 0x12880d0 ??$_Emplace_reallocate@UStdElement1287910@@@?$vector@UStdElement1287910@@V?$allocator@UStdElement1287910@@@std@@@std@@QEAAPEAUStdElement1287910@@QEAU2@$$QEAU2@@Z
// 0x1288830 std::vector<StdElement1288830>::vector
// CI hash: 0x1288830 ??0?$vector@UStdElement1288830@@V?$allocator@UStdElement1288830@@@std@@@std@@QEAA@AEBV01@@Z
// Names as labelled in the header.
#include "StdElement1287910.h"

// The library's request for a block of memory, which other vectors use as well.
// noinline: the image calls this instantiation out of line, at 0x10ec50.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);

// Moves the elements to a larger array and adds a copy of one more at the given position; returns the new element.
template StdElement1287910* std::vector<StdElement1287910>::_Emplace_reallocate<const StdElement1287910&>(StdElement1287910* const, const StdElement1287910&);

// The same, but takes the new element over.
template StdElement1287910* std::vector<StdElement1287910>::_Emplace_reallocate<StdElement1287910>(StdElement1287910* const, StdElement1287910&&);

// Makes a copy of another vector, with room for exactly its elements.
template std::vector<StdElement1288830>::vector(const std::vector<StdElement1288830>&);
