// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione1a890: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PagedBuffer_e1a890
{
	std::uint8_t unk00[0x18];
	std::uint8_t** pages18;

	std::uint8_t ReadByte(std::size_t a_offset) const
	{
		return pages18[a_offset >> 12][a_offset & 0xFFFu];
	}

	std::uint32_t ReadUInt32(std::uint32_t a_offset) const
	{
		return static_cast<std::uint32_t>(ReadByte(a_offset)) |
		       (static_cast<std::uint32_t>(ReadByte(a_offset + 1u)) << 8) |
		       (static_cast<std::uint32_t>(ReadByte(a_offset + 2u)) << 16) |
		       (static_cast<std::uint32_t>(ReadByte(a_offset + 3u)) << 24);
	}

	std::uint32_t ReadUInt15(std::uint32_t a_pos, std::uint32_t& a_val) const
	{
		const std::uint32_t b = ReadByte(a_pos);
		if ((b & 1u) == 0u) {
			a_val = b >> 1;
			return 1u;
		}
		a_val = (b >> 1) | (static_cast<std::uint32_t>(ReadByte(a_pos + 1u)) << 7);
		return 2u;
	}
};

static_assert(offsetof(PagedBuffer_e1a890, pages18) == 0x18, "PagedBuffer_e1a890::pages18");

struct TableOwner_e1a890
{
	std::uint8_t unk00[0x10];
	PagedBuffer_e1a890* buffer10;
	std::uint32_t unk18;
	std::uint32_t baseOffset1C;
};

static_assert(offsetof(TableOwner_e1a890, buffer10) == 0x10, "TableOwner_e1a890::buffer10");
static_assert(offsetof(TableOwner_e1a890, baseOffset1C) == 0x1C, "TableOwner_e1a890::baseOffset1C");

struct Reader_e1a890
{
	PagedBuffer_e1a890* buffer00;
	std::uint32_t pos08;
	std::uint8_t unk0C[0x10];
	std::uint32_t value1C;
};

static_assert(offsetof(Reader_e1a890, pos08) == 0x08, "Reader_e1a890::pos08");
static_assert(offsetof(Reader_e1a890, value1C) == 0x1C, "Reader_e1a890::value1C");

void SeekReader_e1a890(Reader_e1a890* a_reader, std::uint32_t a_offset);
void AdvanceReader_e1a890(Reader_e1a890* a_reader);

void Functione1a890(TableOwner_e1a890* a_self, std::uint32_t a_index, Reader_e1a890* a_reader);  // compared: 0xe1a890
