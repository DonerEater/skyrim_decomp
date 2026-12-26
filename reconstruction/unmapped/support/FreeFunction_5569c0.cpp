// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5569c0 Function5569c0
// Adapted bodies: none
#include "FreeFunction_5569c0.h"

// Atomically replaces slot20 with a_newVal, stores the previous pointer into a_outOld, and updates reference counts on success.
bool Function5569c0(Holder_5569c0* a_self, const SmartPtr_5569c0& a_newVal, SmartPtr_5569c0& a_outOld)
{
	RefObj_5569c0* const expected = a_self->slot20;
	// Atomically swap slot20 from expected to the new object pointer.
	RefObj_5569c0* const prev = static_cast<RefObj_5569c0*>(_InterlockedCompareExchangePointer(
		reinterpret_cast<void* volatile*>(&a_self->slot20),
		a_newVal.ptr,
		expected));
	a_outOld = prev;
	if (a_outOld.ptr == expected) {
		RefObj_5569c0* const replacement = a_newVal.ptr;
		if (expected != replacement) {
			if (replacement != nullptr) {
				replacement->IncRef();
			}
			if (expected != nullptr && (expected->DecRefCount() & 0xFFFFF000u) == 0u) {
				delete expected;
			}
		}
		return true;
	}
	return false;
}
