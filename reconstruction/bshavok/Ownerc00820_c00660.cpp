// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc00660 Writerc00660::Write
// CI hash: 0xc00660 ?Write@Writerc00660@@QEAAXPEBXH@Z
// Adapted bodies: none.
#include "Ownerc00820_c00660.h"

#include "Owneraa5f70.h"

// Appends the bytes of one value, aligned to the size of that value.
void Writerc00660::Write(const void* a_source, std::int32_t a_size)
{
    Align(a_size);
    buffer->SetSize(buffer->_size + a_size);
    Owneraa5f70::Functionaa5f70(buffer->_data + buffer->_size - a_size, a_source, a_size);
}
