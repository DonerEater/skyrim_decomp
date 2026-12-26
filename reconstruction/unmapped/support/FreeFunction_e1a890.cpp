// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe1a890 Functione1a890
// Adapted bodies: none
#include "FreeFunction_e1a890.h"

// Reads an indexed 32-bit offset from a paged buffer, seeks the reader, decodes a 15-bit value, and advances.
void Functione1a890(TableOwner_e1a890* a_self, std::uint32_t a_index, Reader_e1a890* a_reader)
{
	const std::uint32_t offset = a_self->buffer10->ReadUInt32(a_self->baseOffset1C + a_index * 8u + 4u);
	SeekReader_e1a890(a_reader, offset);
	a_reader->pos08 += a_reader->buffer00->ReadUInt15(a_reader->pos08, a_reader->value1C);
	AdvanceReader_e1a890(a_reader);
}
