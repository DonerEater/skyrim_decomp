// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x665490 BGSSaveGameBuffer::Function665490
// CI hash: 0x665490 ?Function665490@BGSSaveGameBuffer@@QEAAXXZ
// Adapted bodies: none.
#include "BGSSaveGameBuffer_665490.h"

struct StaticDataReaders
{
	static std::uint32_t ReadStatic24a670();
};

// StaticDataReaders, ReadStatic24a670, StaticDataVisitor, StaticDataSaver, Visit, VisitStaticData24a510: GUESS(low)
// Receives the entries of the static data one by one.
struct StaticDataVisitor
{
	virtual std::uint32_t Visit(const std::uint64_t& a_key, const std::uint64_t& a_value, std::uint32_t a_unk10, std::uint32_t a_unk14, std::uint8_t a_unk18) = 0;  // 00
};

// Saves every entry to a buffer. Its table is at 0x1914aa8.
struct StaticDataSaver : StaticDataVisitor
{
	explicit StaticDataSaver(BGSSaveGameBuffer* a_buffer) : buffer(a_buffer) {}
	std::uint32_t Visit(const std::uint64_t& a_key, const std::uint64_t& a_value, std::uint32_t a_unk10, std::uint32_t a_unk14, std::uint8_t a_unk18) override;  // 00

	BGSSaveGameBuffer* buffer;  // 08
};

// Passes the entries to the visitor until it asks to stop.
void VisitStaticData24a510(StaticDataVisitor& a_visitor);  // callee at 0x24a510

// Saves the number of entries, then the entries.
void BGSSaveGameBuffer::Function665490()
{
	const std::uint32_t count = StaticDataReaders::ReadStatic24a670();
	SaveDataEndian(&count, 4, 4, 0);

	StaticDataSaver saver(this);
	VisitStaticData24a510(saver);
}
