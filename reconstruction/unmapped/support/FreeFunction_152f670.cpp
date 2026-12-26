// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152f670 Function152f670
// Adapted bodies: none
#include "FreeFunction_152f670.h"

// Releases the global reference array, single reference pointer, and holder entry references, then clears the holder.
void Function152f670()
{
	g_items_152f670.ClearAndFree();
	g_single_152f670 = nullptr;

	Holder_152f670* const holder = g_holder_152f670;
	if (holder != nullptr) {
		for (Entry_152f670** it = (holder->size18 == 0u ? nullptr : holder->data08);
		     it != (holder->size18 == 0u ? nullptr : holder->data08 + holder->size18);
		     ++it) {
			(*it)->ptr40 = nullptr;
		}
		g_holder_152f670 = nullptr;
	}
}
