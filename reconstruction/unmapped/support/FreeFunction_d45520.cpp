// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd45520 Functiond45520
// Adapted bodies: none
#include "FreeFunction_d45520.h"

// Destroys and frees every chained node across all occupied buckets in table2508, then clears the hash table.
void Functiond45520(Owner_d45520* a_self)
{
	HashTable_d45520* const table = &a_self->table2508;
	HashIter_d45520 it(nullptr, 0);
	if (table->data00 != nullptr) {
		std::int64_t idx = 0;
		while (static_cast<std::uint64_t>(idx) <= static_cast<std::uint64_t>(table->data00->sizeMask08)
			&& table->data00->entries10[idx].nextInChain00 == -2) {
			++idx;
		}
		it = HashIter_d45520(table, idx);
	}

	while (!it.IsEnd()) {
		ListNode_d45520* node = it.table->data00->entries10[it.index].value10;
		while (node != nullptr) {
			ListNode_d45520* const cur = node;
			node = node->next28;
			delete cur;
		}
		it.Advance();
	}

	table->Clear();
}
