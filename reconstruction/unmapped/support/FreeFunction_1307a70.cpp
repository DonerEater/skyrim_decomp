// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// 0x1307a70 std::allocate_shared<Object1307a70, Allocator1307a70<Object1307a70>>
// CI hash: 0x1307a70 ??$allocate_shared@UObject1307a70@@U?$Allocator1307a70@UObject1307a70@@@@$$V@std@@YA?AV?$shared_ptr@UObject1307a70@@@0@AEBU?$Allocator1307a70@UObject1307a70@@@@@Z
// Adapted bodies: none
#include "FreeFunction_1307a70.h"

// Allocates and constructs an Object1307a70 managed by std::shared_ptr via Allocator1307a70.
template std::shared_ptr<Object1307a70> std::allocate_shared<Object1307a70, Allocator1307a70<Object1307a70>>(
    const Allocator1307a70<Object1307a70>&);
