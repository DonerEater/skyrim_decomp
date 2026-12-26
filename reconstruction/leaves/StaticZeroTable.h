// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata; bscore/BSTScatterTableKernel_12b7770.h, labelled there).
// Code origin: original reconstruction from pinned-image patterns.
// Adapted bodies: none
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Table_3276e0, Table_32ac90, Table_449860, Table_450ac0, Table_45adc0, Table_45ae70, Table_45d250, Table_4fa1b0, Table_792e60, Table_7a6e20, Table_7d77b0, Table_80dc90, Table_89e370, Table_98eb30, Table_1220500, Table_1220d00, StaticZeroTable: GUESS(low) STANDIN; partial stand-in helper layouts
// StaticScatterMap, Kernel, map, kernel, buffer, pSentinel, pEntries, unk_0, K, N, Traits, apSentinel, s_inst, Op3276e0, Op32ac90, Op449860, Op450ac0, Op45adc0, Op45ae70, Op45d250, Op4fa1b0, Op792e60, Op7a6e20, Op7d77b0, Op80dc90, Op89e370, Op98eb30, Op1220500, Op1220d00: GUESS(low)
// BSTScatterTableKernel, BSTScatterTableTraits, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy, BSTScatterTableHeapAllocator, EntryType, uiSize, uiFree, uiLastFree: from bscore/BSTScatterTableKernel_12b7770.h, labelled there
// Sentinel_207e308, Sentinel_207e3d8, Sentinel_20b0f08, Sentinel_20b0f10, Sentinel_20b10a8, Sentinel_20b10ac, Sentinel_20b10b8, Sentinel_20b32e4, Sentinel_20b8048, Sentinel_20b80b8, Sentinel_20b8ae8, Sentinel_20b96b0, Sentinel_20b32b8, Sentinel_207e584, Sentinel_20d45e0, Sentinel_20d45e4: GUESS(low) STANDIN; stand-in external declarations
#pragma once
#include <cstddef>
#include <cstdint>
#include "../bscore/BSTScatterTableKernel_12b7770.h"

extern void* Sentinel_207e308[];
extern void* Sentinel_207e3d8[];
extern void* Sentinel_20b0f08[];
extern void* Sentinel_20b0f10[];
extern void* Sentinel_20b10a8[];
extern void* Sentinel_20b10ac[];
extern void* Sentinel_20b10b8[];
extern void* Sentinel_20b32e4[];
extern void* Sentinel_20b8048[];
extern void* Sentinel_20b80b8[];
extern void* Sentinel_20b8ae8[];
extern void* Sentinel_20b96b0[];
extern void* Sentinel_20b32b8[];
extern void* Sentinel_207e584[];
extern void* Sentinel_20d45e0[];
extern void* Sentinel_20d45e4[];

// Scatter table whose entry buffer is part of the object. A guess: the insert helpers of these tables hash a
// key of the width given here and the lookups walk entries of key, value and next pointer; no helper here shows it.
// guess: apSentinel is the address that ends every chain.
template <class K, std::uint32_t N, void** apSentinel>
struct StaticScatterMap {
    typedef BSTScatterTableTraits<K, void*, BSTScatterTableDefaultKVStorage,
        BSTScatterTableDefaultHashPolicy<K>, BSTScatterTableHeapAllocator<K>, N> Traits;
    typedef typename Traits::EntryType EntryType;

    // BSTScatterTableKernel declares no constructor; this one starts its three counts.
    struct Kernel : public BSTScatterTableKernel<Traits> {
        // Starts the counts at zero.
        Kernel() {
            this->uiSize = 0u;
            this->uiFree = 0u;
            this->uiLastFree = 0u;
        }
    };

    Kernel kernel;
    const void* pSentinel = apSentinel;
    EntryType buffer[N];
    EntryType* pEntries = 0;
};

struct Table_3276e0 {
    std::uint64_t unk_0;
    StaticScatterMap<std::uint32_t, 8, Sentinel_207e308> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_3276e0() : map() {}
    ~Table_3276e0();
};

struct Table_32ac90 {
    std::uint64_t unk_0;
    StaticScatterMap<std::uint32_t, 8, Sentinel_207e3d8> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_32ac90() : map() {}
    ~Table_32ac90();
};

struct Table_449860 {
    std::uint64_t unk_0;
    StaticScatterMap<const void*, 16, Sentinel_20b0f08> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_449860() : map() {}
    ~Table_449860();
};

struct Table_450ac0 {
    std::uint64_t unk_0;
    StaticScatterMap<const void*, 256, Sentinel_20b0f10> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_450ac0() : map() {}
    ~Table_450ac0();
};

struct Table_45adc0 {
    std::uint64_t unk_0;
    StaticScatterMap<const void*, 256, Sentinel_20b10a8> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_45adc0() : map() {}
    ~Table_45adc0();
};

struct Table_45ae70 {
    std::uint64_t unk_0;
    StaticScatterMap<const void*, 32, Sentinel_20b10ac> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_45ae70() : map() {}
    ~Table_45ae70();
};

struct Table_45d250 {
    std::uint64_t unk_0;
    StaticScatterMap<const void*, 256, Sentinel_20b10b8> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_45d250() : map() {}
    ~Table_45d250();
};

struct Table_4fa1b0 {
    std::uint64_t unk_0;
    StaticScatterMap<std::uint32_t, 32, Sentinel_20b32e4> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_4fa1b0() : map() {}
    ~Table_4fa1b0();
};

struct Table_792e60 {
    std::uint64_t unk_0;
    StaticScatterMap<std::uint32_t, 64, Sentinel_20b8048> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_792e60() : map() {}
    ~Table_792e60();
};

struct Table_7a6e20 {
    std::uint64_t unk_0;
    StaticScatterMap<std::uint32_t, 64, Sentinel_20b80b8> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_7a6e20() : map() {}
    ~Table_7a6e20();
};

struct Table_7d77b0 {
    std::uint64_t unk_0;
    StaticScatterMap<const void*, 256, Sentinel_20b8ae8> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_7d77b0() : map() {}
    ~Table_7d77b0();
};

struct Table_80dc90 {
    std::uint64_t unk_0;
    StaticScatterMap<std::uint32_t, 256, Sentinel_20b96b0> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_80dc90() : map() {}
    ~Table_80dc90();
};

struct Table_89e370 {
    std::uint64_t unk_0;
    StaticScatterMap<std::uint32_t, 64, Sentinel_20b32b8> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_89e370() : map() {}
    ~Table_89e370();
};

struct Table_98eb30 {
    std::uint64_t unk_0;
    StaticScatterMap<const void*, 16, Sentinel_207e584> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_98eb30() : map() {}
    ~Table_98eb30();
};

struct Table_1220500 {
    std::uint64_t unk_0;
    StaticScatterMap<std::uint8_t, 32, Sentinel_20d45e0> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_1220500() : map() {}
    ~Table_1220500();
};

struct Table_1220d00 {
    std::uint64_t unk_0;
    StaticScatterMap<std::uint8_t, 8, Sentinel_20d45e4> map;
    // Starts without entries, with the end-of-chain address of its own.
    Table_1220d00() : map() {}
    ~Table_1220d00();
};

struct StaticZeroTable {
    static Table_3276e0* Op3276e0();
    static Table_32ac90* Op32ac90();
    static Table_449860* Op449860();
    static Table_450ac0* Op450ac0();
    static Table_45adc0* Op45adc0();
    static Table_45ae70* Op45ae70();
    static Table_45d250* Op45d250();
    static Table_4fa1b0* Op4fa1b0();
    static Table_792e60* Op792e60();
    static Table_7a6e20* Op7a6e20();
    static Table_7d77b0* Op7d77b0();
    static Table_80dc90* Op80dc90();
    static Table_89e370* Op89e370();
    static Table_98eb30* Op98eb30();
    static Table_1220500* Op1220500();
    static Table_1220d00* Op1220d00();
};
