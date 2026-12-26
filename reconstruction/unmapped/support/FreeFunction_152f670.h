// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function152f670: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_152f670
{
	virtual void Slot00() = 0;
	virtual void DeleteThis() = 0;

	long refCount08;

	void DecRefCount()
	{
		// Atomically decrement the reference count and destroy on final release.
		std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount08)));
		if (count == 0u) {
			DeleteThis();
		}
	}
};

struct RefPtr_152f670
{
	RefObj_152f670* ptr;

	~RefPtr_152f670()
	{
		RefObj_152f670* const obj = ptr;
		if (obj) {
			obj->DecRefCount();
		}
	}

	RefPtr_152f670& operator=(std::nullptr_t)
	{
		RefObj_152f670* const old = ptr;
		if (old) {
			ptr = nullptr;
			old->DecRefCount();
		}
		return *this;
	}
};

struct RefArray_152f670
{
	RefPtr_152f670* data00;
	std::uint32_t capacity08;
	std::uint32_t field0C;
	std::uint32_t size10;

	void Deallocate();

	void ClearAndFree()
	{
		if (data00 != nullptr) {
			if (size10 != 0u) {
				RefPtr_152f670* elem = data00;
				for (std::size_t remaining = size10; remaining != 0u; --remaining, ++elem) {
					elem->~RefPtr_152f670();
				}
			}
			Deallocate();
			size10 = 0u;
		}
	}
};

struct Entry_152f670
{
	std::uint64_t field00;
	std::uint64_t field08;
	std::uint64_t field10;
	std::uint64_t field18;
	std::uint64_t field20;
	std::uint64_t field28;
	std::uint64_t field30;
	std::uint64_t field38;
	RefPtr_152f670 ptr40;
};

struct Holder_152f670
{
	std::uint64_t field00;
	Entry_152f670** data08;
	std::uint32_t capacity10;
	std::uint32_t field14;
	std::uint32_t size18;
};

extern RefArray_152f670 g_items_152f670;
extern RefPtr_152f670 g_single_152f670;
extern Holder_152f670* g_holder_152f670;

void Function152f670();  // compared: 0x152f670
