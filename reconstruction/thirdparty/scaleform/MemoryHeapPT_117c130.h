// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Resemblance: the origin check reports GLock::Lock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:29 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Resemblance: the origin check reports GLock::Unlock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:34 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Resemblance: the origin check reports Locker::Locker as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Resemblance: the origin check reports Locker::~Locker as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:14 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 resembles Locker::~Locker (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// MemoryHeapPT: STANDIN GUESS(low)
// MemoryHeapPT::Alloc, MemoryHeapPT::lock, MemoryHeapPT::useLock, MemoryHeapPT::engine, HeapEngine, HeapEngine::Alloc, CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, GLock, GLock::cs, GLock::Lock, GLock::Unlock, size, info, section, unk00, unkC1: GUESS(low)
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

struct HeapEngine {
    // Allocates memory from the underlying heap engine.
    void* Alloc(std::size_t size, void* info);  // external
};

class MemoryHeapPT {
public:
    // Allocates a block from the underlying engine, locking when enabled.
    void* Alloc(std::size_t size, void* info);  // compared: 0x117c130

    std::uint8_t unk00[0x98];
    GLock        lock;
    bool         useLock;
    std::uint8_t unkC1[0x07];
    HeapEngine*  engine;
};
static_assert(offsetof(MemoryHeapPT, lock) == 0x98, "lock sits at 0x98");
static_assert(offsetof(MemoryHeapPT, useLock) == 0xC0, "useLock sits at 0xC0");
static_assert(offsetof(MemoryHeapPT, engine) == 0xC8, "engine sits at 0xC8");
