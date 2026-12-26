// Source exposure: mixed (community declarations; sibling source through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with BGSLoadGameBuffer from reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78f0d0 Obj78f0d0::Function78f0d0
// CI hash: 0x78f0d0 ?Function78f0d0@Obj78f0d0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "Obj78f0d0.h"

// Reads the two values and the entry count, then that many entries, then the rest of the table up to its size.
// BUG: original does not limit the saved count to the size of the table.
void Obj78f0d0::Function78f0d0(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&unk00, sizeof(unk00), sizeof(unk00));
    a_buffer->LoadDataEndian(&unk04, sizeof(unk04), sizeof(unk04));
    std::uint32_t count = 0;
    a_buffer->LoadDataEndian(&count, sizeof(count), sizeof(count));
    for (std::uint32_t index = 0; index < count; ++index) {
        Entry78f0d0& entry = entries[index];
        a_buffer->LoadDataEndian(&entry.unk00, sizeof(float), sizeof(float));
        a_buffer->LoadDataEndian(&entry.unk04, sizeof(float), sizeof(float));
        a_buffer->LoadDataEndian(&entry.unk08, sizeof(float), sizeof(float));
        if (a_buffer->GetVersion() >= kEntryValueVersion78f0d0) {
            a_buffer->LoadDataEndian(&values[index], sizeof(float), sizeof(float));
        }
    }
    for (std::uint32_t index = count; index < kEntryCount78f0d0; ++index) {
        Entry78f0d0& entry = entries[index];
        a_buffer->LoadDataEndian(&entry.unk00, sizeof(float), sizeof(float));
        a_buffer->LoadDataEndian(&entry.unk04, sizeof(float), sizeof(float));
        a_buffer->LoadDataEndian(&entry.unk08, sizeof(float), sizeof(float));
        if (a_buffer->GetVersion() >= kEntryValueVersion78f0d0) {
            a_buffer->LoadDataEndian(&values[index], sizeof(float), sizeof(float));
        }
    }
}
