// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStreamWriter, hkStdioStreamWriter: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkStdioStreamWriter::m_file, hkStdioStreamWriter::unk18, hkStdioStreamWriter::Functionaad180: GUESS(low); offsets from the image, purposes unknown
// Unk_01, Unk_02, Unk_03, hkStdioStreamWriter::write, a_data, a_count: GUESS(low)
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>

#include "bshavok/hkReferencedObjectInlineView.h"

class hkStreamWriter : public hkReferencedObjectInlineView
{
public:
    virtual ~hkStreamWriter() = default;
};

class hkStdioStreamWriter : public hkStreamWriter
{
public:
    virtual ~hkStdioStreamWriter();
    void Functionaad180();  // callee at 0xaad180

    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    // Writes a_count bytes to the file and returns how many were written, calling Functionaad180 when
    // none were. Returns 0 without a file.
    virtual std::int32_t write(const void* a_data, std::int32_t a_count);  // 04, compared: 0xaad1f0, in unmapped/support/hkStdioStreamWriter_aad1f0.cpp

    std::FILE*   m_file;  // 10
    std::uint8_t unk18;   // 18
};
static_assert(offsetof(hkStdioStreamWriter, m_file) == 0x10, "m_file offset");
static_assert(offsetof(hkStdioStreamWriter, unk18) == 0x18, "unk18 offset");
static_assert(sizeof(hkStdioStreamWriter) == 0x20, "the size its deleting destructor passes to the delete");
