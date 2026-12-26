// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/Ownerb5ce10_b5ce10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: twin of 0xb5ce10 (unmapped/support/Ownerb5ce10_b5ce10): it refers to the class template declared there; the element type and with it the parameter list are changed.
// Ownerc68d50: GUESS(low) STANDIN; the class the array's pointers refer to, declared only
// Ownerb5ce10, Append, hkMemoryAllocator: from unmapped/support/Ownerb5ce10_b5ce10.h, labelled there
#pragma once

#include "Ownerb5ce10_b5ce10.h"

// The class that the array's pointers refer to. Its name is not known; the function only copies the pointers.
struct Ownerc68d50;

// Adds pointers behind the existing ones and has the buffer grow first when they do not fit.
extern template void Ownerb5ce10<Ownerc68d50*>::Append(hkMemoryAllocator&, Ownerc68d50* const*, int);  // compared: 0xc68d50
