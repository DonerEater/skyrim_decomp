// Source exposure: mixed (the pinned image listing; declarations in the included merged headers).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard allocate_shared template.
// SPDX-License-Identifier: CC0-1.0
// 0x138fe30 std::allocate_shared<SharedObject_138fe30, Allocator_138fe30<SharedObject_138fe30>, void* const&>
// CI hash: 0x138fe30 ??$allocate_shared@VSharedObject_138fe30@@U?$Allocator_138fe30@VSharedObject_138fe30@@@@AEBQEAX@std@@YA?AV?$shared_ptr@VSharedObject_138fe30@@@0@AEBU?$Allocator_138fe30@VSharedObject_138fe30@@@@AEBQEAX@Z
// Adapted bodies: none
#include "SharedObject_138fe30.h"

// Allocates and constructs a SharedObject_138fe30 managed by std::shared_ptr via Allocator_138fe30.
template std::shared_ptr<SharedObject_138fe30>
std::allocate_shared<SharedObject_138fe30, Allocator_138fe30<SharedObject_138fe30>, void* const&>(
    const Allocator_138fe30<SharedObject_138fe30>&,
    void* const&);
