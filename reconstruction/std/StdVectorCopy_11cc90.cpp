// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x11cc90 std::vector<ListItem11cc90*>::vector
// CI hash: 0x11cc90 ??0?$vector@PEAUListItem11cc90@@V?$allocator@PEAUListItem11cc90@@@std@@@std@@QEAA@AEBV01@@Z
// 0x11eff0 std::vector<ListItem11eff0*>::vector
// CI hash: 0x11eff0 ??0?$vector@PEAUListItem11eff0@@V?$allocator@PEAUListItem11eff0@@@std@@@std@@QEAA@AEBV01@@Z
// 0x12c5c0 std::vector<ListItem12c5c0*>::vector
// CI hash: 0x12c5c0 ??0?$vector@PEAUListItem12c5c0@@V?$allocator@PEAUListItem12c5c0@@@std@@@std@@QEAA@AEBV01@@Z
// 0x13edd0 std::vector<ListItem13edd0*>::vector
// CI hash: 0x13edd0 ??0?$vector@PEAUListItem13edd0@@V?$allocator@PEAUListItem13edd0@@@std@@@std@@QEAA@AEBV01@@Z
// 0x5acd00 std::vector<ListItem5acd00*>::vector
// CI hash: 0x5acd00 ??0?$vector@PEAUListItem5acd00@@V?$allocator@PEAUListItem5acd00@@@std@@@std@@QEAA@AEBV01@@Z
// Adapted bodies: none
#include "StdVectorCopy_11cc90.h"

// Each one copies another list into storage of exactly its size.
template std::vector<ListItem11cc90*>::vector(const std::vector<ListItem11cc90*>&);
template std::vector<ListItem11eff0*>::vector(const std::vector<ListItem11eff0*>&);
template std::vector<ListItem12c5c0*>::vector(const std::vector<ListItem12c5c0*>&);
template std::vector<ListItem13edd0*>::vector(const std::vector<ListItem13edd0*>&);
template std::vector<ListItem5acd00*>::vector(const std::vector<ListItem5acd00*>&);
