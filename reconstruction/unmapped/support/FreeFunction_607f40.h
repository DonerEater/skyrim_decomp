// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function607f40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSString_607f40
{
	BSString_607f40(const BSString_607f40& a_other) :
		data00(nullptr),
		size08(0u),
		maxSize0A(0u)
	{
		// literal: OBSERVED; empty string
		Set(a_other.data00 ? a_other.data00 : "", 0u);
	}

	~BSString_607f40();

	bool Set(const char* a_str, std::uint32_t a_len);

	char* data00;
	std::uint16_t size08;
	std::uint16_t maxSize0A;
};

static_assert(sizeof(BSString_607f40) == 0x10, "BSString_607f40 size");

struct Record_607f40
{
	Record_607f40(const Record_607f40& a_other) :
		unk00(a_other.unk00),
		unk04(a_other.unk04),
		str08(a_other.str08),
		str18(a_other.str18)
	{
	}

	~Record_607f40();

	std::uint32_t unk00;
	std::uint32_t unk04;
	BSString_607f40 str08;
	BSString_607f40 str18;
};

static_assert(sizeof(Record_607f40) == 0x28, "Record_607f40 size");
static_assert(offsetof(Record_607f40, str08) == 0x08, "Record_607f40::str08");
static_assert(offsetof(Record_607f40, str18) == 0x18, "Record_607f40::str18");

struct Dest_607f40
{
	std::uint64_t unk00;

	void Apply(Record_607f40 a_record);
};

struct Entry_607f40
{
	void* key00;
	std::uint64_t unk08;
	Dest_607f40 dest10;
};

static_assert(offsetof(Entry_607f40, dest10) == 0x10, "Entry_607f40::dest10");

struct EntryArray_607f40
{
	void* data00;
	std::uint64_t capacity08;
	std::uint32_t size10;

	Entry_607f40** Data() const { return static_cast<Entry_607f40**>(data00); }
	Entry_607f40* operator[](std::uint32_t a_index) const { return Data()[a_index]; }
};

struct Owner_607f40
{
	std::uint8_t unk00[0x20];
	void* field20;
	std::uint8_t unk28[0x18];
	EntryArray_607f40 items40;
};

static_assert(offsetof(Owner_607f40, field20) == 0x20, "Owner_607f40::field20");
static_assert(offsetof(Owner_607f40, items40) == 0x40, "Owner_607f40::items40");
static_assert(offsetof(EntryArray_607f40, size10) == 0x10, "EntryArray_607f40::size10");

void Forward_607f40(void* a_obj);
Record_607f40 GetRecord_607f40(void* a_key);
void ApplyRecord_607f40(Dest_607f40* a_dest, const Record_607f40* a_record);

inline void Dest_607f40::Apply(Record_607f40 a_record)
{
	ApplyRecord_607f40(this, &a_record);
}

void Function607f40(Owner_607f40* a_self);  // compared: 0x607f40
