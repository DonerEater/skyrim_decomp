// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd4400 Functioncd4400
// Adapted bodies: none
#include "FreeFunction_cd4400.h"

// Acquires a write lock, pops or allocates a 40-byte node, initializes it, and inserts it into the map.
void Functioncd4400(std::uint32_t a_id, std::uint32_t a_param2, ReadWriteLock_cd4400* a_lock, MapOwner_cd4400* a_map)
{
	const std::uint32_t id = a_id;
	WriteLockGuard_cd4400 guard(a_lock);
	Node_cd4400* node = g_freePool_cd4400->Acquire();
	Node_cd4400* nodeVal = node;
	node->id00 = id;
	node->scaleA04 = 1.0f;
	node->scaleB08 = 1.0f;
	node->param0C = a_param2;
	node->unk10 = 0u;
	node->flag14 = false;
	node->unk18 = 0u;

	bool inserted;
	InsertNode_cd4400(&a_map->table08, &a_id, &nodeVal, &inserted);
}
