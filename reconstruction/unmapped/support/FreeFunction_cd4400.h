// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncd4400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemMgr_cd4400
{
public:
	static MemMgr_cd4400& Instance();
	void SetUpOnce(std::uint32_t* a_state);
	void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemMgr_cd4400 g_memMgr_cd4400;
extern std::uint32_t g_memMgrState_cd4400;

inline MemMgr_cd4400& MemMgr_cd4400::Instance()
{
	if (g_memMgrState_cd4400 != 2u) {
		g_memMgr_cd4400.SetUpOnce(&g_memMgrState_cd4400);
	}
	return g_memMgr_cd4400;
}

class ReadWriteLock_cd4400
{
public:
	void LockForWrite();
	void UnlockForWrite();
};

class WriteLockGuard_cd4400
{
public:
	explicit WriteLockGuard_cd4400(ReadWriteLock_cd4400* a_lock) :
		lock00(a_lock)
	{
		a_lock->LockForWrite();
	}

	~WriteLockGuard_cd4400()
	{
		if (lock00) {
			lock00->UnlockForWrite();
		}
	}

private:
	ReadWriteLock_cd4400* lock00;
};

struct Node_cd4400
{
	Node_cd4400() :
		id00(0u),
		scaleA04(0.0f),
		scaleB08(0.0f),
		param0C(0u),
		unk10(0u),
		flag14(false),
		unk18(0u),
		next20(nullptr)
	{
	}

	static void* operator new(std::size_t a_size)
	{
		return MemMgr_cd4400::Instance().Allocate(a_size, 0, false);
	}

	std::uint32_t id00;
	float scaleA04;
	float scaleB08;
	std::uint32_t param0C;
	std::uint32_t unk10;
	bool flag14;
	std::uint32_t unk18;
	Node_cd4400* next20;
};

static_assert(sizeof(Node_cd4400) == 0x28, "Node_cd4400 size");
static_assert(offsetof(Node_cd4400, next20) == 0x20, "Node_cd4400::next20");

struct FreePool_cd4400
{
	Node_cd4400* head00;

	Node_cd4400* Acquire()
	{
		Node_cd4400* node = head00;
		if (node) {
			head00 = node->next20;
			node->next20 = nullptr;
		} else {
			node = new Node_cd4400();
		}
		return node;
	}
};

struct MapTable_cd4400
{
	std::uint64_t unk00;
};

struct MapOwner_cd4400
{
	std::uint64_t unk00;
	MapTable_cd4400 table08;
};

static_assert(offsetof(MapOwner_cd4400, table08) == 0x08, "MapOwner_cd4400::table08");

extern FreePool_cd4400* g_freePool_cd4400;

void InsertNode_cd4400(MapTable_cd4400* a_table, const std::uint32_t* a_key, Node_cd4400** a_value, bool* a_inserted);

void Functioncd4400(std::uint32_t a_id, std::uint32_t a_param2, ReadWriteLock_cd4400* a_lock, MapOwner_cd4400* a_map);  // compared: 0xcd4400
