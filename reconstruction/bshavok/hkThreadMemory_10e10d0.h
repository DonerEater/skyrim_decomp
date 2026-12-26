// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryAllocator_10e10d0, hkThreadMemory_10e10d0: EXE_RTTI STANDIN; the merged hkThreadMemory headers have neither the free lists nor the constructor
// setMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// FreeList10e10d0, FreeList10e10d0::FreeList10e10d0, first, count, unk0C, Initialize, ClearRow, ClearAllRows, kRowCount, memory, size, unk14, rows, unk128, Unk_01 to Unk_0A, a_memory, a_size, a_row, row: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The free blocks of one size.
struct FreeList10e10d0
{
    FreeList10e10d0() :
        first(nullptr),
        count(0)
    {
    }

    void*         first;  // 00
    std::int32_t  count;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(FreeList10e10d0) == 0x10, "FreeList10e10d0 size");

class hkMemoryAllocator_10e10d0
{
public:
    virtual ~hkMemoryAllocator_10e10d0() {}  // 00
    virtual void Unk_01() = 0;            // 01
    virtual void Unk_02() = 0;            // 02
    virtual void Unk_03() = 0;            // 03
    virtual void Unk_04() = 0;            // 04
    virtual void Unk_05() = 0;            // 05
    virtual void Unk_06() = 0;            // 06
    virtual void Unk_07() = 0;            // 07
    virtual void Unk_08() = 0;            // 08
    virtual void Unk_09() = 0;            // 09
    virtual void Unk_0A() = 0;            // 0A
    virtual void ClearAllRows() = 0;     // 0B
};

// The block allocator of one thread.
class hkThreadMemory_10e10d0 : public hkMemoryAllocator_10e10d0
{
public:
    static constexpr std::int32_t kRowCount = 17;

    hkThreadMemory_10e10d0();                // compared: 0x10e10d0
    ~hkThreadMemory_10e10d0() override;
    void Unk_01() override;               // 01
    void Unk_02() override;               // 02
    void Unk_03() override;               // 03
    void Unk_04() override;               // 04
    void Unk_05() override;               // 05
    void Unk_06() override;               // 06
    void Unk_07() override;               // 07
    void Unk_08() override;               // 08
    void Unk_09() override;               // 09
    void Unk_0A() override;               // 0A
    void ClearAllRows() override;            // 0B, compared: 0x10e11c0

    void Initialize();                                       // callee at 0x10e15f0, declared only
    void ClearRow(std::int32_t a_row);                       // callee at 0x10e1540, declared only
    void setMemory(void* a_memory, std::uint32_t a_size);    // callee at 0x10e11a0, declared only

    void*           memory;           // 008
    std::uint32_t   size;             // 010
    std::uint32_t   unk14;            // 014
    FreeList10e10d0 rows[kRowCount];  // 018
    std::uint8_t    unk128[0x90];     // 128
};
static_assert(offsetof(hkThreadMemory_10e10d0, rows) == 0x18, "rows offset");
static_assert(offsetof(hkThreadMemory_10e10d0, unk128) == 0x128, "unk128 offset");
static_assert(sizeof(hkThreadMemory_10e10d0) == 0x1B8, "hkThreadMemory size");
