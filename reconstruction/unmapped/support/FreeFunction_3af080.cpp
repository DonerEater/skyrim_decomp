// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3af080 Function3af080
// Adapted bodies: none
#include "FreeFunction_3af080.h"

// Ensures the global memory manager is initialized and allocates one Item_3af080 entry.
inline Item_3af080* AllocateItem_3af080()
{
	if (g_memInit_3af080 != 2) {
		g_memMgr_3af080.EnsureInit(&g_memInit_3af080);
	}
	return static_cast<Item_3af080*>(g_memMgr_3af080.Allocate(sizeof(Item_3af080), 0u, false));
}

struct CopyFunctor_3af080
{
	Container_3af080* dst;
	std::int32_t slot;

	void operator()(Item_3af080* a_srcItem) const
	{
		Item_3af080* const copy = AllocateItem_3af080();
		if (copy != nullptr) {
			copy->CopyFrom(a_srcItem);
		}
		dst->Add(copy, slot);
	}
};

// Clears the destination container and deep-copies all slot list entries from the source container.
void Function3af080(Container_3af080* a_dst, const Container_3af080* a_src)
{
	a_dst->Clear();
	if (a_src == nullptr) {
		return;
	}

	for (std::int8_t slot = 0; slot < 8; ++slot) {
		ItemArray_3af080* const list = a_src->GetList(slot);
		if (list != nullptr) {
			ItemIter_3af080 it = list->Begin();
			CopyFunctor_3af080 functor{ a_dst, slot };
			while (it != list->End()) {
				functor(*it);
				++it;
			}
		}
	}
}
