// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd3f540 Functiond3f540
// Adapted bodies: none
#include "FreeFunction_d3f540.h"

// Drains the iterator, then walks and frees all linked nodes after releasing their referenced objects.
void Functiond3f540(Manager_d3f540* a_self)
{
	Iter_d3f540 iter;
	iter.state00 = 0u;
	iter.owner08 = a_self;
	iter.index18 = 0u;
	iter.current10 = nullptr;
	while (AdvanceIter_d3f540(&iter) != nullptr) {
	}
	if (iter.current10) {
		CleanupCurrent_d3f540(iter.owner08, iter.current10);
	}

	Node_d3f540* node = a_self->listHead98;
	while (node) {
		Node_d3f540* const next = node->next00;
		node->~Node_d3f540();
		g_allocator_d3f540->Free(node);
		node = next;
	}
}
