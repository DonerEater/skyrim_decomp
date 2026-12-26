// Source exposure: mixed (pinned image listing and its RTTI; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbBindable, hkReferencedObject, hkBaseObject, hkStringPtr, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what these constructors touch
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkFinishLoadedObjectFlag, finishing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddReference, RemoveReference, GetClassType, CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BindableArray, unk0C, hkMemoryRouter, allocator58, g_hkMemoryRouterTlsSlot, a_rhs, ShareObject, a_object, a_collector, a_class: GUESS(low) STANDIN
// The constructors that rebuild a node loaded from a packfile in place: they keep the loaded data and
// reset only what is not saved (the cached bindables, the node id). The default and copy constructors make a new object.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

struct hkMemoryRouter
{
    std::uint8_t unk00[0x58];
    hkMemoryAllocator* allocator58;  // 58
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

struct hkFinishLoadedObjectFlag
{
    std::int32_t finishing{ 0 };
};

class hkClass;
class hkStatisticsCollector;

class hkBaseObject
{
public:
    virtual ~hkBaseObject();
};

class hkReferencedObject : public hkBaseObject
{
public:
    // A new object is untagged (size 0xFFFF) and holds one reference; a copy does not take over either.
    hkReferencedObject() : memSizeAndFlags(0xFFFF), referenceCount(1) {}
    hkReferencedObject(const hkReferencedObject&) : memSizeAndFlags(0xFFFF), referenceCount(1) {}
    hkReferencedObject(hkFinishLoadedObjectFlag a_flag) { static_cast<void>(a_flag); }

    virtual const hkClass* GetClassType() const;                                                          // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    void AddReference();     // compared: 0xaa26b0
    void RemoveReference();  // compared: 0xaa2770

    // The class allocator: a block from the heap of the calling thread's memory router, which
    // records its own size so that the deallocator can give it back.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* object = static_cast<hkReferencedObject*>(router->allocator58->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void* operator new(std::size_t, void* a_place) noexcept { return a_place; }

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};

struct hkStringPtr
{
    hkStringPtr();
    hkStringPtr(const hkStringPtr& a_rhs);
    // Havok is built without exceptions.
    hkStringPtr(hkFinishLoadedObjectFlag a_flag) noexcept;

    char* _data;  // 00
};

class hkbBindable : public hkReferencedObject
{
public:
    hkbBindable() : variableBindingSet(nullptr), areBindablesCached(false) {}
    // Shares the variable bindings; the cache is not copied.
    hkbBindable(const hkbBindable& a_rhs) :
        hkReferencedObject(a_rhs),
        variableBindingSet(ShareObject(a_rhs.variableBindingSet))
    {
        areBindablesCached = false;
    }
    hkbBindable(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag)
    {
        areBindablesCached = false;
    }

    struct BindableArray
    {
        void**       data = nullptr;
        std::int32_t size = 0;
        std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    };

    // Returns a_object, on which it takes one more reference.
    static void* ShareObject(void* const& a_object)
    {
        if (a_object) {
            static_cast<hkReferencedObject*>(a_object)->AddReference();
        }
        return a_object;
    }

    void*         variableBindingSet;  // 10
    BindableArray cachedBindables;     // 18
    bool          areBindablesCached;  // 28
};

class hkbNode : public hkbBindable
{
public:
    hkbNode(hkFinishLoadedObjectFlag a_flag) :
        hkbBindable(a_flag),
        name(a_flag),
        id(-1)
    {}
    ~hkbNode() override;

    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    // guess: signed in this build; CommonLibSSE-NG and the PDB type say unsigned 16-bit, but only the
    // signed type reproduces the compared constructors (-1 means no id either way).
    std::int16_t  id;          // 40
    std::uint8_t  cloneState;  // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");
