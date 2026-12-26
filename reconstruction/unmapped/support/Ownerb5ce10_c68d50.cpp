// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/Ownerb5ce10_b5ce10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: twin of 0xb5ce10 (unmapped/support/Ownerb5ce10_b5ce10): it refers to the class template declared there; the element type and with it the parameter list are changed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc68d50 Ownerb5ce10<Ownerc68d50*>::Append
// CI hash: 0xc68d50 ?Append@?$Ownerb5ce10@PEAUOwnerc68d50@@@@QEAAXAEAVhkMemoryAllocator@@PEBQEAUOwnerc68d50@@H@Z
// Adapted bodies: 0xb5ce10 Ownerb5ce10::Append, as it stands in unmapped/support/Ownerb5ce10_b5ce10.h
#include "Ownerb5ce10_c68d50.h"

// Adds pointers behind the existing ones and has the buffer grow first when they do not fit.
template void Ownerb5ce10<Ownerc68d50*>::Append(hkMemoryAllocator&, Ownerc68d50* const*, int);
