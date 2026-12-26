// Source exposure: mixed (community declarations; sibling source through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with BGSLoadGameBuffer from reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/SaveGame/Buffers/BGSLoadGameBuffer.cpp:200 (BGSLoadGameBuffer::LoadDataEndian, through the included header)
// BGSLoadGameBuffer::LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
// BGSLoadGameBuffer, BGSLoadGameBuffer::GetVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj78e780, Obj78e780::Function78e780, Obj78e780::data, a_buffer, table, count, index, entry: GUESS(low); the class is not identified
#pragma once

#include "Obj78f0d0.h"

// An object whose first member points to a table of the same layout as Obj78f0d0.
class Obj78e780
{
public:
    void Function78e780(BGSLoadGameBuffer* a_buffer);  // compared: 0x78e780

    Obj78f0d0* data;  // 00
};
