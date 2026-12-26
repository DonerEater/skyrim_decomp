// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4c2410, ReadWriteLock_4c2410, LockForRead, UnlockForRead, writerThread, lockWord, ReadLockGuard_4c2410, lock, g_meshLock_4c2410, MeshInfo_4c2410, FindIndex, unk00, Mesh_4c2410, unk08, info28, refCount30, MeshPtr_4c2410, object, MeshArray_4c2410, Data, data, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class ReadWriteLock_4c2410
{
public:
    void LockForRead();    // external: 0xce3250
    void UnlockForRead();  // external: 0xce3510

private:
    std::uint32_t writerThread;  // 00
    std::uint32_t lockWord;      // 04
};

extern ReadWriteLock_4c2410 g_meshLock_4c2410;

// Holds the read side of a lock until the end of the scope.
class ReadLockGuard_4c2410
{
public:
    explicit ReadLockGuard_4c2410(ReadWriteLock_4c2410& a_lock) : lock(&a_lock) { lock->LockForRead(); }

    ~ReadLockGuard_4c2410()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

private:
    ReadWriteLock_4c2410* lock;  // 00
};

struct MeshInfo_4c2410
{
    std::uint16_t FindIndex(const void* a_key) const;  // external: 0x11e2eb0; 0xFFFF when there is none

    std::uint64_t unk00;  // 00
};

// A mesh that counts the pointers to it.
class Mesh_4c2410
{
public:
    virtual ~Mesh_4c2410();  // 00

    std::uint8_t    unk08[0x20];  // 08
    MeshInfo_4c2410 info28;       // 28
    long            refCount30;   // 30
};
static_assert(offsetof(Mesh_4c2410, refCount30) == 0x30, "refCount30 offset");

struct MeshPtr_4c2410
{
    MeshPtr_4c2410& operator=(const MeshPtr_4c2410& a_other)
    {
        Mesh_4c2410* const newObject = a_other.object;
        Mesh_4c2410* const oldObject = object;
        if (newObject != oldObject) {
            if (newObject) {
                // take a reference for this pointer
                _InterlockedIncrement(&newObject->refCount30);
            }
            object = newObject;
            // drop the reference to the old mesh and delete it with the last one
            if (oldObject && _InterlockedExchangeAdd(&oldObject->refCount30, -1) == 1) {
                delete oldObject;
            }
        }
        return *this;
    }

    Mesh_4c2410* object;  // 00
};

struct MeshArray_4c2410
{
    const MeshPtr_4c2410* Data() const { return data; }
    const MeshPtr_4c2410& operator[](std::uint32_t a_index) const { return Data()[a_index]; }

    MeshPtr_4c2410* data;   // 00
    std::uint64_t   unk08;  // 08
    std::uint32_t   size;   // 10
};

bool Function4c2410(const MeshArray_4c2410& a_meshes, const void* a_key, MeshPtr_4c2410& a_mesh, std::uint16_t& a_index);  // compared: 0x4c2410
