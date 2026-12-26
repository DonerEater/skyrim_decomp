// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConstraintData_10c74b0, ConstraintHost_10c74b0, ErrStream_10c74b0, ErrHandler_10c74b0, g_errHandler_10c74b0_325a898, g_unsupportedMsg_1a92350, g_sourceFile_1a92330, InitErrStream_aa6e90, WriteErrText_aaf000, DestroyErrStream_aaeed0, FreeFunction_10c74b0: GUESS(low); returns the secondary constraint block matching the constraint type or logs an unsupported-type error
#pragma once

#include <cstdint>
#include <intrin.h>

struct ConstraintData_10c74b0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual std::int32_t GetType();  // slot 11 (0x58)

    // MSVC pads 0x08..0x10 after vptr because __m128 gives this class 16-byte alignment.
    std::uint8_t unknown10[0x20];
    __m128 pivot30;
    __m128 pivot40;
    std::uint8_t unknown50[0x50];
    __m128 pivotA0;
};

struct ConstraintHost_10c74b0
{
    std::uint8_t unknown00[0x18];
    ConstraintData_10c74b0* data;
};

struct ErrStream_10c74b0
{
    std::uint64_t vtablePtr;
    std::uint64_t flags;
    void* writer;
    std::uint64_t unknown18;
};

struct ErrHandler_10c74b0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Report(std::int32_t kind, std::uint32_t id, const char* msg, const char* file, std::int32_t line);  // slot 3 (0x18)
};

extern ErrHandler_10c74b0* g_errHandler_10c74b0_325a898;  // data at 0x325a898
extern const char g_unsupportedMsg_1a92350[];  // data at 0x1a92350
extern const char g_sourceFile_1a92330[];  // data at 0x1a92330

void InitErrStream_aa6e90(ErrStream_10c74b0* stream, char* buf, std::int32_t bufSize);  // external: 0xaa6e90
void WriteErrText_aaf000(ErrStream_10c74b0* stream, const char* text);  // external: 0xaaf000
void DestroyErrStream_aaeed0(ErrStream_10c74b0* stream);  // external: 0xaaeed0

// Selects the secondary constraint pivot vector for host's constraint type, logging an error if unsupported.
const __m128* FreeFunction_10c74b0(const ConstraintHost_10c74b0* host);  // compared: 0x10c74b0
