// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Resemblance: the origin check reports GLock::Lock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:29 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Resemblance: the origin check reports GLock::Unlock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:34 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Resemblance: the origin check reports Locker::Locker as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Resemblance: the origin check reports Locker::~Locker as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:14 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 resembles Locker::~Locker (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// freeSegmentTiny: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::HeapPT::AllocEngine::freeSegmentTiny
// Function1195520Seg, Function1195520Root, Function1195520Root: :GetLock, Function1195520Bin, Function1195520Bin::GetTotalFreeSpace, Function1195520Allocator, Function1195520Allocator::GetTotalFreeSpace, Function1195520Engine, Function1195520Engine::FreeSegment, Function1195520Engine::GetUsedSpace, g_unk14333fdf0, CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00, useCount, unk28, dataSize, Function1195520Root::lock, freeUnits, alignShift, bin, allocator, unk658, limit, unk708, footprint, overhead, unk728, cachedSeg, section, lockToHold, shift, seg: GUESS(low)
// GLock, GLock::Lock, GLock::Unlock, GLock::Locker, GLock::Locker::lock, GLock::cs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection {
    void*         debugInfo;
    std::int32_t  lockCount;
    std::int32_t  recursionCount;
    void*         owningThread;
    void*         lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size is 0x28");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

class GLock {
public:
    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }

    class Locker {
    public:
        explicit Locker(GLock* lockToHold) : lock(lockToHold) { lock->Lock(); }
        ~Locker() { lock->Unlock(); }

        GLock* lock;
    };

    CriticalSection cs;
};
static_assert(sizeof(GLock) == 0x28, "GLock size is 0x28");

struct Function1195520Seg {
    std::uint8_t unk00[0x20];
    std::size_t  useCount;
    std::uint8_t unk28[0x8];
    std::size_t  dataSize;
};
static_assert(offsetof(Function1195520Seg, useCount) == 0x20, "useCount sits at 0x20");
static_assert(offsetof(Function1195520Seg, dataSize) == 0x30, "dataSize sits at 0x30");

struct Function1195520Root {
    GLock* GetLock() { return &lock; }

    std::uint8_t unk00[0x888];
    GLock        lock;
};
static_assert(offsetof(Function1195520Root, lock) == 0x888, "lock sits at 0x888");

struct Function1195520Bin {
    std::size_t GetTotalFreeSpace(std::size_t shift) const { return freeUnits << shift; }

    std::uint8_t unk00[0x620];
    std::size_t  freeUnits;
};
static_assert(offsetof(Function1195520Bin, freeUnits) == 0x620, "freeUnits sits at 0x620");

struct Function1195520Allocator {
    std::size_t GetTotalFreeSpace() const { return bin.GetTotalFreeSpace(alignShift); }

    std::size_t        alignShift;
    Function1195520Bin bin;
};
static_assert(offsetof(Function1195520Allocator, bin) == 0x8, "bin sits at 0x8");

struct Function1195520Engine {
    // Returns a segment to the system.
    void FreeSegment(Function1195520Seg* seg);  // external

    std::size_t GetUsedSpace() const { return footprint - allocator.GetTotalFreeSpace() - overhead; }

    std::uint8_t             unk00[0x28];
    Function1195520Allocator allocator;
    std::uint8_t             unk658[0xA8];
    std::size_t              limit;
    std::uint8_t             unk708[0x10];
    std::size_t              footprint;
    std::size_t              overhead;
    std::uint8_t             unk728[0x10];
    Function1195520Seg*      cachedSeg;
};
static_assert(offsetof(Function1195520Engine, allocator) == 0x28, "allocator sits at 0x28");
static_assert(offsetof(Function1195520Engine, limit) == 0x700, "limit sits at 0x700");
static_assert(offsetof(Function1195520Engine, footprint) == 0x718, "footprint sits at 0x718");
static_assert(offsetof(Function1195520Engine, overhead) == 0x720, "overhead sits at 0x720");
static_assert(offsetof(Function1195520Engine, cachedSeg) == 0x738, "cachedSeg sits at 0x738");

extern Function1195520Root* g_unk14333fdf0;

// Frees a cached empty segment under lock and caches or releases the incoming segment.
void freeSegmentTiny(Function1195520Engine* engine, Function1195520Seg* seg);  // compared: 0x1195520
