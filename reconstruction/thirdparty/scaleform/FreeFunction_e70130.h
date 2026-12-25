// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Resemblance: the origin check reports GLock::Lock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:29 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Resemblance: the origin check reports GLock::Unlock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:34 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Resemblance: the origin check reports Locker::Locker as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Resemblance: the origin check reports Locker::~Locker as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:14 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 resembles Locker::~Locker (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// ReleaseLineMeshEntry: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::Render::Text::ReleaseLineMeshEntry
// Functione70130Mesh, Functione70130Mesh: :Destroy, Functione70130Entry, Functione70130Cache, CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, prev, next, mesh, owner, unk00, freeHead, unk78, Functione70130Cache::lock, section, flags, lockToHold: GUESS(low)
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

struct Functione70130Cache;

struct Functione70130Mesh {
    // Destroys the mesh, freeing its memory when bit 0 of the flags is set.
    void* Destroy(std::uint32_t flags);  // external
};

struct Functione70130Entry {
    Functione70130Entry* prev;
    Functione70130Entry* next;
    Functione70130Mesh*  mesh;
    Functione70130Cache* owner;
};
static_assert(offsetof(Functione70130Entry, mesh) == 0x10, "mesh sits at 0x10");
static_assert(offsetof(Functione70130Entry, owner) == 0x18, "owner sits at 0x18");

struct Functione70130Cache {
    std::uint8_t         unk00[0x70];
    Functione70130Entry* freeHead;
    std::uint8_t         unk78[0xE38];
    GLock                lock;
};
static_assert(offsetof(Functione70130Cache, freeHead) == 0x70, "freeHead sits at 0x70");
static_assert(offsetof(Functione70130Cache, lock) == 0xEB0, "lock sits at 0xEB0");

// Releases an entry's mesh under lock and returns owned entries to the free list.
void ReleaseLineMeshEntry(Functione70130Cache* cache, Functione70130Entry* entry);  // compared: 0xe70130
