// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa77660 Functiona77660
// Adapted bodies: none
#include "FreeFunction_a77660.h"

// Copies string entries from the source array into the destination array, reserving or resizing the destination as needed.
bool Functiona77660(const SrcArray_a77660* a_src, DstArray_a77660* a_dst)
{
	const std::uint32_t srcSize = a_src->size18;
	if (a_dst->base10.size00 >= srcSize) {
		std::uint32_t index = 0u;
		const FixedStr_a77660* const begin = srcSize == 0u ? nullptr : a_src->data08;
		const FixedStr_a77660* const end = srcSize == 0u ? nullptr : a_src->data08 + srcSize;
		for (const FixedStr_a77660* it = begin; it != end; ++it) {
			a_dst->data00[index++].Assign(*it);
		}
		a_dst->Resize(a_src->size18);
		return true;
	}

	bool reserved = true;
	if (a_dst->capacity08 < srcSize) {
		HeapAllocFunctor_a77660 functor(a_dst);
		reserved = a_dst->base10.SetAllocSize(functor, a_dst->capacity08, srcSize, sizeof(FixedStr_a77660));
	}
	if (!reserved) {
		return false;
	}

	const std::uint32_t oldDstSize = a_dst->base10.size00;
	std::uint32_t index = 0u;
	const std::uint32_t count = a_src->size18;
	const FixedStr_a77660* const begin = count == 0u ? nullptr : a_src->data08;
	const FixedStr_a77660* const end = count == 0u ? nullptr : a_src->data08 + count;
	for (const FixedStr_a77660* it = begin; it != end; ++it) {
		if (index < oldDstSize) {
			a_dst->data00[index++].Assign(*it);
		} else {
			a_dst->Add(*it);
		}
	}
	return true;
}
