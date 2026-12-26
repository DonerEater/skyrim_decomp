// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5569c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_5569c0
{
	virtual ~RefObj_5569c0();

	std::uint64_t field08;
	std::uint32_t refCount10;

	void IncRef()
	{
		std::uint32_t current = refCount10;
		std::uint32_t expected;
		do {
			expected = current;
			const std::uint32_t updated = current + 0x1000u;
			// Atomically increment the upper-bit reference count by one step.
			current = static_cast<std::uint32_t>(_InterlockedCompareExchange(
				reinterpret_cast<volatile long*>(&refCount10),
				static_cast<long>(updated),
				static_cast<long>(current)));
		} while (current != expected);
	}

	std::uint32_t DecRefCount()
	{
		std::uint32_t current = refCount10;
		std::uint32_t expected;
		std::uint32_t updated;
		do {
			expected = current;
			updated = current - 0x1000u;
			// Atomically decrement the upper-bit reference count by one step.
			current = static_cast<std::uint32_t>(_InterlockedCompareExchange(
				reinterpret_cast<volatile long*>(&refCount10),
				static_cast<long>(updated),
				static_cast<long>(current)));
		} while (current != expected);
		return updated;
	}
};
static_assert(offsetof(RefObj_5569c0, refCount10) == 0x10, "RefObj_5569c0::refCount10 offset");

struct SmartPtr_5569c0
{
	RefObj_5569c0* ptr;

	SmartPtr_5569c0& operator=(RefObj_5569c0* a_rhs)
	{
		RefObj_5569c0* const old = ptr;
		if (a_rhs != old) {
			if (a_rhs != nullptr) {
				a_rhs->IncRef();
			}
			ptr = a_rhs;
			if (old != nullptr && (old->DecRefCount() & 0xFFFFF000u) == 0u) {
				delete old;
			}
		}
		return *this;
	}
};

struct Holder_5569c0
{
	std::uint64_t field00;
	std::uint64_t field08;
	std::uint64_t field10;
	std::uint64_t field18;
	RefObj_5569c0* slot20;
};
static_assert(offsetof(Holder_5569c0, slot20) == 0x20, "Holder_5569c0::slot20 offset");

bool Function5569c0(Holder_5569c0* a_self, const SmartPtr_5569c0& a_newVal, SmartPtr_5569c0& a_outOld);  // compared: 0x5569c0
