// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond3f540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_d3f540
{
	std::uint8_t unk00[0x10];
	std::uint32_t refCount10;

	void Release();
};

static_assert(offsetof(RefObj_d3f540, refCount10) == 0x10, "RefObj_d3f540::refCount10");

struct RefCounted_d3f540
{
	void Release();
};

struct RefPtr_d3f540
{
	~RefPtr_d3f540()
	{
		if (ptr00) {
			ptr00->Release();
		}
	}

	RefCounted_d3f540* ptr00;
};

void ClearSub_d3f540(std::uint64_t* a_sub);

struct Node_d3f540
{
	~Node_d3f540()
	{
		ClearSub_d3f540(&sub50);
		if ((flags40 & 2u) == 0u) {
			RefObj_d3f540* const obj = obj30;
			if (obj && (obj->refCount10 & 0x3FFFFFFu) != 0u) {
				--obj->refCount10;
				obj->Release();
			}
		}
		obj30 = nullptr;

		if ((flags40 & 1u) == 0u) {
			RefObj_d3f540* const obj = obj38;
			if (obj && (obj->refCount10 & 0x3FFFFFFu) != 0u) {
				--obj->refCount10;
				obj->Release();
			}
		}
		obj38 = nullptr;
	}

	Node_d3f540* next00;
	std::uint64_t unk08;
	RefPtr_d3f540 ref10;
	RefPtr_d3f540 ref18;
	std::uint8_t unk20[0x10];
	RefObj_d3f540* obj30;
	RefObj_d3f540* obj38;
	std::uint8_t flags40;
	std::uint8_t unk41[0x0F];
	std::uint64_t sub50;
};

static_assert(offsetof(Node_d3f540, ref10) == 0x10, "Node_d3f540::ref10");
static_assert(offsetof(Node_d3f540, ref18) == 0x18, "Node_d3f540::ref18");
static_assert(offsetof(Node_d3f540, obj30) == 0x30, "Node_d3f540::obj30");
static_assert(offsetof(Node_d3f540, obj38) == 0x38, "Node_d3f540::obj38");
static_assert(offsetof(Node_d3f540, flags40) == 0x40, "Node_d3f540::flags40");
static_assert(offsetof(Node_d3f540, sub50) == 0x50, "Node_d3f540::sub50");

struct Manager_d3f540
{
	std::uint8_t unk00[0x98];
	Node_d3f540* listHead98;
};

static_assert(offsetof(Manager_d3f540, listHead98) == 0x98, "Manager_d3f540::listHead98");

struct Iter_d3f540
{
	std::uint32_t state00;
	Manager_d3f540* owner08;
	void* current10;
	std::uint32_t index18;
};

static_assert(offsetof(Iter_d3f540, owner08) == 0x08, "Iter_d3f540::owner08");
static_assert(offsetof(Iter_d3f540, current10) == 0x10, "Iter_d3f540::current10");
static_assert(offsetof(Iter_d3f540, index18) == 0x18, "Iter_d3f540::index18");

class Allocator_d3f540
{
public:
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

extern Allocator_d3f540* g_allocator_d3f540;

void* AdvanceIter_d3f540(Iter_d3f540* a_iter);
void CleanupCurrent_d3f540(Manager_d3f540* a_owner, void* a_current);

void Functiond3f540(Manager_d3f540* a_self);  // compared: 0xd3f540
