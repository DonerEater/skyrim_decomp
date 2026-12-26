// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x5569c0 (unmapped/support/FreeFunction_5569c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x247c10 Function247c10
#include "FreeFunction_247c10.h"

// Atomically replaces slot20 with a_newVal, stores the previous pointer into a_outOld, and updates reference counts on success.
bool Function247c10(Holder_247c10* a_self, const SmartPtr_247c10& a_newVal, SmartPtr_247c10& a_outOld)
{
	RefObj_247c10* const expected = a_self->slot20;
	// Atomically swap slot20 from expected to the new object pointer.
	RefObj_247c10* const prev = static_cast<RefObj_247c10*>(_InterlockedCompareExchangePointer(
		reinterpret_cast<void* volatile*>(&a_self->slot20),
		a_newVal.ptr,
		expected));
	a_outOld = prev;
	if (a_outOld.ptr == expected) {
		RefObj_247c10* const replacement = a_newVal.ptr;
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
