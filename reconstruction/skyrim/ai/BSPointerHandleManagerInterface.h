// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; merged units).
// Code origin: original; the handle lookup has the steps of the merged skyrim_shared/refs/BSPointerHandleLookup.h, declared again because that header's smart pointer has no constructor from a pointer or from another smart pointer, which the units of this folder need
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e67e10.cpp:73 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSHandleRefObject::DeleteThis: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSHandleRefObject::refCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4global/f4g_140d78810.cpp:103
// BSHandleRefObject::unk0C: GUESS(low); purpose unknown
// g_nullHandle219e55c: GUESS(low); the handle without a reference
// BSPointerHandle, BSPointerHandle::operator=, BSPointerHandle::operator==, BSPointerHandle::operator bool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_140de0000_6_f2.cpp:54
// ActorHandle, ObjectRefHandle, g_handleTable, RemoveOrdered, RemoveUnordered, ReadAt, ActorHandles, ActorRefPtr, ObjectRefPtr: GUESS(low)
// HandleEntry: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// HandleEntry::flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4global/f4g_140e5d6f0.cpp:122
// HandleEntry::unk04: GUESS(low); purpose unknown
// HandleEntry::ptr: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::value_type, BSPointerHandleManagerInterface::GetSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleManagerInterface::Lookup, BSPointerHandleManagerInterface::kIndexMask, BSPointerHandleManagerInterface::kAgeMask, BSPointerHandleManagerInterface::kInUseBit, BSPointerHandleManagerInterface::kIndexShift: GUESS(low)
// BSPointerHandleSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_handle, a_out, a_array, a_index, a_count: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class TESObjectREFR;

// The counted base of every placed object. The count shares its word with the object's place in the handle table.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

extern const std::uint32_t g_nullHandle219e55c;

// Names a placed object by its place in the handle table; zero names nothing.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(g_nullHandle219e55c) {}
    explicit BSPointerHandle(std::nullptr_t) : handle(0) {}
    explicit BSPointerHandle(std::uint32_t a_handle) : handle(a_handle) {}
    // A copy takes the number only and leaves the reference count of the object alone.
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs) = default;

    bool operator==(const BSPointerHandle& a_rhs) const { return handle == a_rhs.handle; }
    explicit operator bool() const { return handle != 0; }

    std::uint32_t handle;  // 00
};
using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// One place of the handle table.
struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

// Turns handles into the objects they name. Both functions stay visible here, so that the compiler sees that the output's address is
// not kept, which the callers' code shows.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // Points the output at the object the handle names, or at nothing when the handle is empty or stale.
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the callers in the image call it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return Lookup(a_handle, a_out);
    }

    // The same for a handle that may be changed: a stale one is emptied.
    // noinline: own body at 0x17ebe0 (TESObjectREFR) and 0x18ff80 (Actor); the callers in the image call it out of line
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
};

// Removes the elements from the given index on and moves the later ones down.
template <class T, class A>
void RemoveOrdered(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    if (a_count == a_array.QSize()) {
        a_array.Clear();
    } else {
        a_array.DestructItems(a_index, a_count);
        a_array.MoveItems(a_array.QItems(), a_index, a_index + a_count, a_array.QSize() - a_index - a_count, sizeof(T));
        a_array.iSize -= a_count;
    }
}

// Removes the elements from the given index on and puts the last ones in their place.
template <class T, class A>
void RemoveUnordered(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    std::uint32_t       moved = a_count;
    const std::uint32_t after = a_array.QSize() - a_index - a_count;
    if (after < moved) {
        moved = after;
    }
    a_array.DestructItems(a_index, a_count);
    a_array.MoveItems(a_array.QItems(), a_index, a_array.QSize() - moved, moved, sizeof(T));
    a_array.iSize -= a_count;
}

// An element that is only read.
template <class T, class A>
const T& ReadAt(const BSTArray<T, A>& a_array, std::uint32_t a_index)
{
    return a_array.QItems()[a_index];
}

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
    explicit BSPointerHandleSmartPointer(BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};
using ActorHandles = BSPointerHandleManagerInterface<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
