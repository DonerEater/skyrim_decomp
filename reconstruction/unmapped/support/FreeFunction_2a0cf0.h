// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReadLock_2a0cf0, ReadLockGuard_2a0cf0, Form_2a0cf0, CellEntry_2a0cf0, WorldSpace_2a0cf0, WorldLocation_2a0cf0, g_cellMapLock_2a0cf0, g_allowUninitialized_2a0cf0_tls_0x5d8, HashKey_2a0cf0, FloorCellCoord_2a0cf0, TestBit_2a0cf0, Function2a0cf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ReadLock_2a0cf0 {
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510
};

struct ReadLockGuard_2a0cf0 {
    explicit ReadLockGuard_2a0cf0(ReadLock_2a0cf0* a_lock) : lock(a_lock)
    {
        lock->LockForRead();
    }

    ~ReadLockGuard_2a0cf0()
    {
        lock->UnlockForRead();
    }

    ReadLock_2a0cf0* lock;  // 0x00
};
static_assert(sizeof(ReadLockGuard_2a0cf0) == 0x08, "ReadLockGuard_2a0cf0 size");

struct Form_2a0cf0 {
    std::uint8_t unk00[0x10];   // 0x00
    std::uint32_t formFlags;    // 0x10
    std::uint8_t unk14[0x06];   // 0x14
    std::uint8_t formType;      // 0x1A
};
static_assert(offsetof(Form_2a0cf0, formFlags) == 0x10, "formFlags offset");
static_assert(offsetof(Form_2a0cf0, formType) == 0x1A, "formType offset");

struct CellEntry_2a0cf0 {
    std::uint32_t key;      // 0x00
    std::uint32_t unk04;    // 0x04
    Form_2a0cf0* value;     // 0x08
    CellEntry_2a0cf0* next; // 0x10
};
static_assert(sizeof(CellEntry_2a0cf0) == 0x18, "CellEntry_2a0cf0 size");

struct WorldSpace_2a0cf0 : public Form_2a0cf0 {
    std::uint8_t unk1C[0x48];     // 0x1C
    std::uint32_t cellCapacity;   // 0x64
    std::uint64_t unk68;          // 0x68
    CellEntry_2a0cf0* sentinel;   // 0x70
    std::uint64_t unk78;          // 0x78
    CellEntry_2a0cf0* entries;    // 0x80
};
static_assert(offsetof(WorldSpace_2a0cf0, cellCapacity) == 0x64, "cellCapacity offset");
static_assert(offsetof(WorldSpace_2a0cf0, sentinel) == 0x70, "sentinel offset");
static_assert(offsetof(WorldSpace_2a0cf0, entries) == 0x80, "entries offset");

struct WorldLocation_2a0cf0 {
    float x;               // 0x00
    float y;               // 0x04
    float z;               // 0x08
    std::uint32_t unk0C;   // 0x0C
    Form_2a0cf0* space;    // 0x10
};
static_assert(offsetof(WorldLocation_2a0cf0, space) == 0x10, "space offset");

extern ReadLock_2a0cf0 g_cellMapLock_2a0cf0;
extern __declspec(thread) bool g_allowUninitialized_2a0cf0_tls_0x5d8;

void HashKey_2a0cf0(std::uint32_t* a_out, std::uint32_t a_key);  // callee at 0xce2570

// Resolves the cell for a world location, looking up exterior grid coordinates in the worldspace cell map.
Form_2a0cf0* Function2a0cf0(WorldLocation_2a0cf0* a_loc);  // compared: 0x2a0cf0
