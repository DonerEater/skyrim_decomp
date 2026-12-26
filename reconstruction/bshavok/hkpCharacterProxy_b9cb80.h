// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, 2013 map names and sibling sources through the included headers).
// Code origin: written from the pinned image listing; the class view follows the merged bshavok/hkpCharacterProxy_b9cae0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterProxy, hkpEntityListener, hkpPhantomListener: STANDIN EXE_RTTI; declared again because the merged hkpCharacterProxy keeps every array as one of plain pointers, and no merged view of a listener has both the callbacks and the body of its destructor
// EntityRemovedCallback, PhantomRemovedCallback, EntityAddedCallback, PhantomAddedCallback, a_entity, a_phantom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterProxy::manifold, hkpCharacterProxy::bodies, hkpCharacterProxy::phantoms, hkpCharacterProxy::overlappingTriggerVolumes, hkpCharacterProxy::shapePhantom, hkpCharacterProxy::listeners, hkpCharacterProxyListener: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRootCdPoint, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, hkpCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged hkpRootCdPoint is shorter than an array element
// hkpTriggerVolume: STANDIN EXE_RTTI
// triggerBody: OBSERVED; name and offset from the reflection data of the image
// hkpPhantom_b9cb80, hkpShapePhantom_b9cb80: STANDIN GUESS(low); local names for hkpPhantom and hkpShapePhantom with the functions the merged headers lack
// RemovePhantomListener, kCharacterProxyProperty, a_listener: GUESS(low)
// RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// OwnedHeapArray, hkpTriggerVolume::unk00, unk2C, unk3C, unk60, unk88, unkD8, index, count: STANDIN GUESS(low)
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h; hkReferencedObjectInlineView: from its own header; RemoveEntityListener: from bshavok/hkpEntity_b4aca0.h; removeProperty: from bshavok/hkpWorldObject_b5d770.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkpEntity_b4aca0.h"
#include "bshavok/hkpWorldObject_b5d770.h"

class hkpCharacterProxyListener;
class hkpCollidable;
class hkpPhantom_b9cb80;

// guess: the key under which a phantom keeps the character proxy it belongs to.
constexpr std::uint32_t kCharacterProxyProperty = 0x1300;

// An array that gives its storage back when it ends.
template <class T>
class OwnedHeapArray : public hkHeapArray<T>
{
public:
    // Gives the storage back to the global heap.
    ~OwnedHeapArray() { this->ClearAndDeallocate(); }
};

// Is told what happens to an entity.
class hkpEntityListener
{
public:
    // Has nothing to release.
    virtual ~hkpEntityListener() {}                         // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);    // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);  // 02
};

// Is told what happens to a phantom.
class hkpPhantomListener
{
public:
    // Has nothing to release.
    virtual ~hkpPhantomListener() {}                                   // 00
    virtual void PhantomAddedCallback(hkpPhantom_b9cb80* a_phantom);    // 01
    virtual void PhantomRemovedCallback(hkpPhantom_b9cb80* a_phantom);  // 02
};

// A contact between two collidables.
struct hkpRootCdPoint
{
    std::uint64_t        contact[4];       // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    std::uint32_t        unk2C;            // 2C
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
    std::uint32_t        unk3C;            // 3C
};
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");

class hkpPhantom_b9cb80 : public hkpWorldObject
{
public:
    // guess: clears the place of the listener in the list of the phantom.
    void RemovePhantomListener(hkpPhantomListener* a_listener);  // callee at 0xb6f620
};

class hkpShapePhantom_b9cb80 : public hkpWorldObject_b5d770
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// A volume that reports the bodies in it.
class hkpTriggerVolume
{
public:
    std::uint64_t     unk00[9];     // 00
    hkpEntity_b4aca0* triggerBody;  // 48
};
static_assert(offsetof(hkpTriggerVolume, triggerBody) == 0x48, "hkpTriggerVolume::triggerBody offset");

// Moves a character through the physics world.
class hkpCharacterProxy : public hkReferencedObjectInlineView, public hkpEntityListener, public hkpPhantomListener
{
public:
    ~hkpCharacterProxy() override;  // 00, compared: 0xb9cb80

    void EntityRemovedCallback(hkpEntity* a_entity) override;            // 02 of the entity listener
    void PhantomRemovedCallback(hkpPhantom_b9cb80* a_phantom) override;  // 02 of the phantom listener

    OwnedHeapArray<hkpRootCdPoint>             manifold;                   // 20
    OwnedHeapArray<hkpEntity_b4aca0*>          bodies;                     // 30
    OwnedHeapArray<hkpPhantom_b9cb80*>         phantoms;                   // 40
    OwnedHeapArray<hkpTriggerVolume*>          overlappingTriggerVolumes;  // 50
    std::uint8_t                               unk60[0x20];                // 60
    hkpShapePhantom_b9cb80*                    shapePhantom;               // 80
    std::uint8_t                               unk88[0x40];                // 88
    OwnedHeapArray<hkpCharacterProxyListener*> listeners;                  // C8
    std::uint8_t                               unkD8[0x18];                // D8
};
static_assert(offsetof(hkpCharacterProxy, manifold) == 0x20, "hkpCharacterProxy::manifold offset");
static_assert(offsetof(hkpCharacterProxy, shapePhantom) == 0x80, "hkpCharacterProxy::shapePhantom offset");
static_assert(offsetof(hkpCharacterProxy, listeners) == 0xC8, "hkpCharacterProxy::listeners offset");
static_assert(sizeof(hkpCharacterProxy) == 0xF0, "hkpCharacterProxy size");
