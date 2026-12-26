// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/Element1450310.h, unmapped/support/HookedVector_12735a0.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// 0x14558b0 std::vector<Obj14558b0, bnet::impl::StdAllocator<Obj14558b0>>::_Destroy
// CI hash: 0x14558b0 ?_Destroy@?$vector@UObj14558b0@@V?$StdAllocator@UObj14558b0@@@impl@bnet@@@std@@AEAAXPEAUObj14558b0@@0@Z
// Adapted bodies: none.
#include "Obj14558b0.h"

// Destroys the elements from the first up to, not including, the last. The null test is that of destroy in StdAllocator.h.
template void Vector14558b0::_Destroy(Obj14558b0*, Obj14558b0*);
