// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the merged skyrim_shared/refs/BSPointerHandleLookup.h and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSHandleRefObject, BSPointerHandleLookup and BSPointerHandleSmartPointer, from the merged skyrim_shared/refs/BSPointerHandleLookup.h; HandleManager18ff80::GetSmartPointer, from the merged skyrim_shared/saveload/HandleManager18ff80_442be0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_1_f4.cpp:146
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject::QRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:32 (not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_d_f4.cpp:16 resembles BSHandleRefObject::QRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The merged BSPointerHandleLookup.h declares these classes too; its handle has no constructor from a number and no copy constructor of its own.
// BSHandleRefObject, Actor, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSHandleRefObject::kRefCountMask, BSHandleRefObject::DecRefCount, BSHandleRefObject::QRefCount, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandleSmartPointer, ActorHandle, ObjectRefHandle, CreateRefHandle, ActorHandlePtr, a_rhs, a_ref, a_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleEntry, HandleEntry::flags, HandleEntry::ptr, g_handleTable, BSPointerHandleLookup, BSPointerHandleLookup::Lookup: GUESS(low); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// HandleEntry::unk*, g_invalidHandle219e55c, BSPointerHandle::handle, BSPointerHandleManagerInterface::value_type, HandleManager17ebe0::value_type, HandleManager18ff80::value_type, ObjectRefHandlePtr, ObjectRefHandlePtr17ebe0, kIndexMask, kAgeMask, kInUseBit, kIndexShift, age, entry, Manager, a_out: GUESS(low)
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer, HandleManager18ff80, HandleManager18ff80::GetSmartPointer: GUESS(low); the image keeps three copies of the lookup
// ActorPointer18ff80: STANDIN GUESS(low)
// index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPointer_2df840.h"

// The part of a reference that counts its holders. The low bits of the word are the count, the others belong to the handle.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&_refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    // The number of holders.
    std::uint32_t QRefCount() const { return _refCount & kRefCountMask; }
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c; the number of a handle that names nothing

// The number an object is known by.
template <class T>
class BSPointerHandle
{
public:
    // Leaves the number open.
    BSPointerHandle() {}
    // Takes over a number that is known already.
    explicit BSPointerHandle(std::uint32_t a_handle) : handle(a_handle) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    // Whether it names something; a list of handles tells by it whether its first place is in use.
    explicit operator bool() const { return handle != 0; }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(BSPointerHandle<BSHandleRefObject>) == 0x4, "BSPointerHandle size");

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// Not compared: the body follows that of the merged header.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->_refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the image calls it out of line from the compared functions that use this lookup
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// A second copy of the lookup.
template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0; the image calls it out of line from the compared functions that use this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// A third copy of the lookup.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from the compared functions that use this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class Actor;
class TESObjectREFR;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Gives a reference its number.
void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
using ObjectRefHandlePtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;
