// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona77660: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_a77660
{
	const char* data00;

	FixedStr_a77660& Assign(const FixedStr_a77660& a_rhs);
};
static_assert(sizeof(FixedStr_a77660) == 0x8, "FixedStr_a77660 size");

struct AllocInterface_a77660
{
	virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
	virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
	virtual void Deallocate() const = 0;
	virtual ~AllocInterface_a77660() {}
};

struct ArrayBase_a77660
{
	std::uint32_t size00;

	bool SetAllocSize(const AllocInterface_a77660& a_functor, std::uint32_t a_curCap, std::uint32_t a_newCap, std::uint32_t a_itemSize);
};

struct DstArray_a77660
{
	FixedStr_a77660* data00;
	std::uint32_t capacity08;
	std::uint32_t field0C;
	ArrayBase_a77660 base10;

	void Resize(std::uint32_t a_newSize);
	std::uint32_t Add(const FixedStr_a77660& a_value);
};

struct HeapAllocFunctor_a77660 : public AllocInterface_a77660
{
	explicit HeapAllocFunctor_a77660(DstArray_a77660* a_allocator) : allocator(a_allocator) {}
	~HeapAllocFunctor_a77660() override {}

	bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
	bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
	void Deallocate() const override;

	DstArray_a77660* allocator;
};

struct SrcArray_a77660
{
	std::uint64_t field00;
	FixedStr_a77660* data08;
	std::uint32_t capacity10;
	std::uint32_t field14;
	std::uint32_t size18;
};

bool Functiona77660(const SrcArray_a77660* a_src, DstArray_a77660* a_dst);  // compared: 0xa77660
