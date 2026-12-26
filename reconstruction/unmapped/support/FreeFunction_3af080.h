// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3af080: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_3af080
{
	void EnsureInit(std::int32_t* a_state);
	void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);
};

extern MemMgr_3af080 g_memMgr_3af080;
extern std::int32_t g_memInit_3af080;

struct Item_3af080
{
	std::uint64_t field00;
	std::uint8_t field08;

	void CopyFrom(const Item_3af080* a_src)
	{
		if (a_src != nullptr) {
			field00 = a_src->field00;
			field08 = a_src->field08;
		}
	}
};
static_assert(sizeof(Item_3af080) == 0x10, "Item_3af080 size");

struct ItemIter_3af080
{
	Item_3af080** cur;

	explicit ItemIter_3af080(Item_3af080** a_cur) : cur(a_cur) {}
	bool operator!=(const ItemIter_3af080& a_rhs) const { return cur != a_rhs.cur; }
	Item_3af080*& operator*() const { return *cur; }
	ItemIter_3af080& operator++()
	{
		++cur;
		return *this;
	}
};

struct ItemArray_3af080
{
	Item_3af080** data00;
	std::uint32_t capacity08;
	std::uint32_t field0C;
	std::uint32_t size10;

	ItemIter_3af080 Begin() const { return ItemIter_3af080(size10 == 0u ? nullptr : data00); }
	ItemIter_3af080 End() const { return ItemIter_3af080(size10 == 0u ? nullptr : data00 + size10); }
};

struct Container_3af080
{
	ItemArray_3af080* lists00[8];

	void Clear();
	void Add(Item_3af080* a_item, std::int32_t a_slot);

	ItemArray_3af080* GetList(std::int8_t a_slot) const
	{
		if (a_slot >= 0 && a_slot < 8) {
			return lists00[a_slot];
		}
		return nullptr;
	}
};

void Function3af080(Container_3af080* a_dst, const Container_3af080* a_src);  // compared: 0x3af080
