// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond45520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_d45520
{
	virtual void Slot00() = 0;
	virtual void Slot01() = 0;
	virtual void Slot02() = 0;
	virtual void Slot03() = 0;
	virtual void Slot04() = 0;
	virtual void Slot05() = 0;
	virtual void Slot06() = 0;
	virtual void Slot07() = 0;
	virtual void Slot08() = 0;
	virtual void Slot09() = 0;
	virtual void Slot0A() = 0;
	virtual void Slot0B() = 0;
	virtual void Free(void* a_ptr) = 0;
};

extern Heap_d45520* g_heap_d45520;

struct StrNode_d45520
{
	std::uint64_t field00;
	std::uint64_t field08;
	std::uint32_t refCount10;

	void Release();
};

struct StrPtr_d45520
{
	StrNode_d45520* ptr;

	~StrPtr_d45520()
	{
		StrNode_d45520* const node = ptr;
		if (--node->refCount10 == 0u) {
			node->Release();
		}
	}
};

struct Val_d45520
{
	std::uint64_t field00;
	std::uint64_t field08;
	std::uint64_t field10;
	std::uint64_t field18;

	~Val_d45520();
};

struct ListNode_d45520
{
	StrPtr_d45520 name00;
	Val_d45520 val08;
	ListNode_d45520* next28;

	static void operator delete(void* a_ptr)
	{
		g_heap_d45520->Free(a_ptr);
	}
};
static_assert(offsetof(ListNode_d45520, val08) == 0x08, "ListNode_d45520::val08 offset");
static_assert(offsetof(ListNode_d45520, next28) == 0x28, "ListNode_d45520::next28 offset");

struct HashEntry_d45520
{
	std::int64_t nextInChain00;
	std::uint64_t key08;
	ListNode_d45520* value10;
};
static_assert(sizeof(HashEntry_d45520) == 0x18, "HashEntry_d45520 size");

struct HashData_d45520
{
	std::uint64_t entryCount00;
	std::int64_t sizeMask08;
	HashEntry_d45520 entries10[1];
};

struct HashTable_d45520
{
	HashData_d45520* data00;

	void Clear();
};

struct HashIter_d45520
{
	HashTable_d45520* table;
	std::int64_t index;

	HashIter_d45520(HashTable_d45520* a_table, std::int64_t a_index)
		: table(a_table), index(a_index)
	{}

	bool IsEnd() const
	{
		return table == nullptr || table->data00 == nullptr || index > table->data00->sizeMask08;
	}

	void Advance()
	{
		HashData_d45520* const data = table->data00;
		const std::int64_t mask = data->sizeMask08;
		if (index <= mask) {
			++index;
			while (static_cast<std::uint64_t>(index) <= static_cast<std::uint64_t>(mask)
				&& data->entries10[index].nextInChain00 == -2) {
				++index;
			}
		}
	}
};

struct Owner_d45520
{
	std::uint64_t unrecovered00[0x2508 / 8];
	HashTable_d45520 table2508;
};
static_assert(offsetof(Owner_d45520, table2508) == 0x2508, "Owner_d45520::table2508 offset");

void Functiond45520(Owner_d45520* a_self);  // compared: 0xd45520
