// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxResourceKey, KeyInterface, AddRef, Release, _keyInterface, _keyData, GEvent, state, temporary, stateMutex, stateWaitCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResourceLib, ResourceSlot, ResolveState, kInProgress, kSuccess, kFail, lib, resource, key, errorMessage, resolveComplete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResourceWeakLib, ResourceNode, NodeType, kResource, kResolver, type, resolver, strongLib, resourceLock, resources, imageHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Signal, SetResource, ResourceHash, Remove, Find, table: GUESS(low)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxResourceKey.cpp:29, for GFxResourceKey::~GFxResourceKey (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; MIT)
// GFxResourceKey::KeyInterface declares only the first part of its virtual table.
#pragma once

#include "GFxResource_d06e70.h"
#include "GString_cff530.h"
#include "GMutex_d7dbe0.h"

// What tells two resources apart, together with the code that compares it.
class GFxResourceKey
{
public:
    // Partial virtual table.
    class KeyInterface
    {
    public:
        virtual ~KeyInterface();             // 00
        virtual void AddRef(void* a_data);   // 01
        virtual void Release(void* a_data);  // 02
    };

    ~GFxResourceKey()
    {
        if (_keyInterface) {
            _keyInterface->Release(_keyData);
        }
    }

    KeyInterface* _keyInterface;  // 00
    void*         _keyData;       // 08
};
static_assert(sizeof(GFxResourceKey) == 0x10, "GFxResourceKey size");

// Lets threads wait until something has happened.
class GEvent : public GWaitable, public GAcquireInterface
{
public:
    ~GEvent();  // 00, callee at 0xd749c0

    void Signal();  // callee at 0xd76740

    // volatile: other threads set it
    volatile bool state;  // 20
    // volatile: other threads set it
    volatile bool  temporary;           // 21
    GMutex         stateMutex;          // 28
    GWaitCondition stateWaitCondition;  // 50
};
static_assert(sizeof(GEvent) == 0x58, "GEvent size");

class GFxResourceWeakLib;

class GFxResourceLib
{
public:
    // The place of a resource while one thread loads it and others wait for it.
    class ResourceSlot : public GRefCountImpl
    {
    public:
        enum ResolveState : std::int32_t
        {
            kInProgress,
            kSuccess,
            kFail
        };

        ~ResourceSlot() override;  // 00, compared: 0xd06e70

        void SetResource(GFxResource* a_resource);  // compared: 0xd08160

        GPtr<GFxResourceWeakLib> lib;  // 10
        // volatile: the thread that loads the resource changes it
        volatile ResolveState state;  // 18
        // volatile: the thread that loads the resource fills it in
        GFxResource* volatile resource;  // 20
        GFxResourceKey key;              // 28
        GString        errorMessage;     // 38
        GEvent         resolveComplete;  // 40
    };
};
static_assert(sizeof(GFxResourceLib::ResourceSlot) == 0x98, "GFxResourceLib::ResourceSlot size");

// The resources that several movies share.
class GFxResourceWeakLib : public GFxResourceLibBase
{
public:
    // What the table holds for a key: a finished resource, or the slot that is still loading it.
    struct ResourceNode
    {
        enum NodeType : std::int32_t
        {
            kResource,
            kResolver
        };

        NodeType type;  // 00
        union
        {
            GFxResourceLib::ResourceSlot* resolver;  // 08
            GFxResource*                  resource;  // 08
        };
    };

    // A table of nodes that finds them by the key of their resource.
    class ResourceHash
    {
    public:
        void          Remove(const GFxResourceKey& a_key);  // callee at 0xd064a0
        ResourceNode* Find(const GFxResourceKey& a_key);    // callee at 0xd06360

        void* table;  // 00
    };

    GFxResourceLib* strongLib;     // 10
    GLock           resourceLock;  // 18
    ResourceHash    resources;     // 40
    GMemoryHeap*    imageHeap;     // 48
};
static_assert(sizeof(GFxResourceWeakLib) == 0x50, "GFxResourceWeakLib size");
