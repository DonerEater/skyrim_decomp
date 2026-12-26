// Source exposure: mixed (community declarations; sibling source through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with BGSLoadGameBuffer from reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78e780 Obj78e780::Function78e780
// CI hash: 0x78e780 ?Function78e780@Obj78e780@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "Obj78e780.h"

// Loads the table it points to from the save: the two values, the entry count, that many entries, then the rest of the table.
// BUG: original does not limit the saved count to the size of the table.
void Obj78e780::Function78e780(BGSLoadGameBuffer* a_buffer)
{
    Obj78f0d0* const table = data;
    a_buffer->LoadDataEndian(&table->unk00, sizeof(table->unk00), sizeof(table->unk00));
    a_buffer->LoadDataEndian(&table->unk04, sizeof(table->unk04), sizeof(table->unk04));
    std::uint32_t count = 0;
    a_buffer->LoadDataEndian(&count, sizeof(count), sizeof(count));
    for (std::uint32_t index = 0; index < count; ++index) {
        Entry78f0d0& entry = table->entries[index];
        a_buffer->LoadDataEndian(&entry.unk00, sizeof(float), sizeof(float));
        a_buffer->LoadDataEndian(&entry.unk04, sizeof(float), sizeof(float));
        a_buffer->LoadDataEndian(&entry.unk08, sizeof(float), sizeof(float));
        if (a_buffer->GetVersion() >= kEntryValueVersion78f0d0) {
            a_buffer->LoadDataEndian(&table->values[index], sizeof(float), sizeof(float));
        }
    }
    for (std::uint32_t index = count; index < kEntryCount78f0d0; ++index) {
        Entry78f0d0& entry = table->entries[index];
        a_buffer->LoadDataEndian(&entry.unk00, sizeof(float), sizeof(float));
        a_buffer->LoadDataEndian(&entry.unk04, sizeof(float), sizeof(float));
        a_buffer->LoadDataEndian(&entry.unk08, sizeof(float), sizeof(float));
        if (a_buffer->GetVersion() >= kEntryValueVersion78f0d0) {
            a_buffer->LoadDataEndian(&table->values[index], sizeof(float), sizeof(float));
        }
    }
}
