// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3f5850 Function3f5850
// Adapted bodies: none
#include "FreeFunction_3f5850.h"

#include <cstring>

// Erases a 64-bit key from a scatter table bucket chain and compacts the slot.
bool Function3f5850(ScatterTable_3f5850* a_self, const std::uint64_t* a_key)
{
	std::uint32_t hash;
	HashKey_3f5850(&hash, *a_key);

	bool erased = false;
	if (a_self->entries28) {
		Entry_3f5850* cur = &a_self->entries28[hash & (a_self->capacity0C - 1u)];
		if (cur->next10) {
			Entry_3f5850* prev = nullptr;
			bool found = false;
			do {
				if (cur->key00 == *a_key) {
					found = true;
					erased = true;
					Entry_3f5850*& nextSlot = cur->next10;
					Entry_3f5850* const next = nextSlot;
					if (next == a_self->sentinel18) {
						if (prev) {
							prev->next10 = a_self->sentinel18;
						}
						nextSlot = nullptr;
					} else {
						nextSlot = nullptr;
						memcpy_s(cur, sizeof(Entry_3f5850), next, sizeof(Entry_3f5850));
						next->next10 = nullptr;
					}
					++a_self->freeCount10;
				} else {
					prev = cur;
					cur = cur->next10;
				}
			} while (!found && cur != a_self->sentinel18);
		}
	}

	return erased;
}
