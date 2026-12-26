// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x607f40 Function607f40
// Adapted bodies: none
#include "FreeFunction_607f40.h"

// Forwards the subobject and updates each entry by fetching and passing a copied record by value.
void Function607f40(Owner_607f40* a_self)
{
	Forward_607f40(a_self->field20);
	for (std::uint32_t i = 0u; i < a_self->items40.size10; ++i) {
		Entry_607f40* const elem = a_self->items40[i];
		Record_607f40 rec = GetRecord_607f40(elem->key00);
		elem->dest10.Apply(rec);
	}
}
