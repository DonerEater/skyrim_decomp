// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformAllocatorPaged_11721f0: CRASHLOGGER_PDB(59818@2026.10.24); the class name, BSScaleformAllocatorPaged_1172a90.h has the class with one function, hence the suffix
// AllocatorBase11721f0, GlobalAllocator11721f0, MemoryItem11721f0, PagedAllocator11721f0, instance, item, inner, unk08: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class PagedAllocator11721f0
{
public:
    virtual ~PagedAllocator11721f0();  // 00
};

class AllocatorBase11721f0
{
public:
    virtual ~AllocatorBase11721f0() {}

    std::uint64_t unk08;  // 08
};

// The allocator that Scaleform uses; it is forgotten when it goes.
class GlobalAllocator11721f0 : public AllocatorBase11721f0
{
public:
    ~GlobalAllocator11721f0() override { instance = nullptr; }

    static GlobalAllocator11721f0* instance;  // external: 0x333bca8
};

// guess: a member object with a virtual table and nothing else.
class MemoryItem11721f0
{
public:
    virtual ~MemoryItem11721f0() {}
};

class BSScaleformAllocatorPaged_11721f0 : public GlobalAllocator11721f0
{
public:
    ~BSScaleformAllocatorPaged_11721f0() override;  // compared: 0x11721f0

    MemoryItem11721f0      item;   // 10
    PagedAllocator11721f0* inner;  // 18
};
static_assert(sizeof(BSScaleformAllocatorPaged_11721f0) == 0x20, "BSScaleformAllocatorPaged_11721f0 size");
