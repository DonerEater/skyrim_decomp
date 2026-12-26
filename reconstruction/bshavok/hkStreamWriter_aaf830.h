// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB name hints).
// Code origin: original reconstruction from the pinned image listing.
// hkStreamWriter_aaf830, writeString: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkStreamWriter
// StringLength_aaf830, kNullText_aaf830, Unk_01, Unk_02, Unk_03, Write, a_text, a_buf, a_count: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const char kNullText_aaf830[];
std::int32_t      StringLength_aaf830(const char* a_text);

// Stand-in stream writer class declaring the virtual write slot used by writeString.
class hkStreamWriter_aaf830
{
public:
    virtual ~hkStreamWriter_aaf830();
    virtual void         Unk_01();
    virtual void         Unk_02();
    virtual void         Unk_03();
    virtual std::int32_t Write(const void* a_buf, std::int32_t a_count);

    std::int32_t writeString(const char* a_text);
};
