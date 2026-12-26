// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/havok/bgsacousticspacelistener.cpp:169
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Partial views: slots named SlotNN only keep the numbers.
// BGSAcousticSpaceListener, BGSAcousticSpaceListener::~BGSAcousticSpaceListener, bhkEntityListener, Update, ContactPointRemovedCallback, Unk, a_delta, a_point: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ContactPointAddedCallback, FindCollidableRef, BGSAcousticSpace, Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntityListener, hkpEntityListener::~hkpEntityListener, EntityAddedCallback, EntityRemovedCallback, EntityShapeSetCallback, EntitySetMotionTypeCallback, EntityDeletedCallback, a_entity, hkpEntity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRootCdPoint, hkContactPoint, hkVector4, position, separatingNormal, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DequeueRemoval, bufferRemovalOperations: GUESS(low); after BGSAcousticSpaceListener_DequeueRemoval and bBufferRemovalOperations of the cited sibling class
// ObjectRefHandleSet, CalcHash, Remove, RemoveEntry, DestructEntry, hkVector4::w, removalQueue, a_collidable, a_key, a_entry, a_previous, a_ref, handle, capacity, freeCount, lastFree, sentinel, entries, spaceRef: GUESS(low)
// entry_type::key: GUESS(low)
// entry_type::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry_type: GUESS(low); named after the entry of BSTScatterTable in CommonLibSSE-NG
// TESHavokUtilities: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/CRC32Calculator_3f5e10.h"
#include "../../skyrim/camera/PlayerCamera_3f5e10.h"
#include "../actors/PlayerCharacter_761490.h"

class hkpEntity;

class BGSAcousticSpace : public TESBoundObject
{
public:
    void Activate();  // 0x5e9780
};

struct hkVector4
{
    float x;
    float y;
    float z;
    float w;
};

struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

struct hkpRootCdPoint
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
};
static_assert(offsetof(hkpRootCdPoint, rootCollidableB) == 0x30, "rootCollidableB offset");

class TESHavokUtilities
{
public:
    static TESObjectREFR* FindCollidableRef(const hkpCollidable* a_collidable);  // 0x404740
};

// A hash set of reference handles. Colliding entries are chained; the last entry of a chain points to the sentinel, and a free entry has no next one.
class ObjectRefHandleSet
{
public:
    struct entry_type
    {
        ObjectRefHandle key;   // 00
        entry_type*     next;  // 08
    };

    // The hash the set files a handle under.
    static std::uint32_t CalcHash(const ObjectRefHandle& a_key)
    {
        return HashKey(a_key.handle);
    }

    // Takes a handle out of the set; tells whether it was there.
    bool Remove(const ObjectRefHandle& a_key)
    {
        const std::uint32_t hash = CalcHash(a_key);
        entry_type* const table = entries;
        if (table) {
            entry_type* entry = &table[hash & (capacity - 1)];
            if (entry->next) {
                entry_type* previous = nullptr;
                do {
                    if (entry->key.handle == a_key.handle) {
                        RemoveEntry(entry, previous);
                        return true;
                    }
                    previous = entry;
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

private:
    // Marks an entry as free.
    static void DestructEntry(entry_type* a_entry)
    {
        a_entry->next = nullptr;
    }

    // Frees an entry; the next one of its chain, if there is one, moves into its place.
    void RemoveEntry(entry_type* a_entry, entry_type* a_previous)
    {
        entry_type* const next = a_entry->next;
        if (next == sentinel) {
            if (a_previous) {
                a_previous->next = sentinel;
            }
            DestructEntry(a_entry);
        } else {
            DestructEntry(a_entry);
            memcpy_s(a_entry, sizeof(entry_type), next, sizeof(entry_type));
            next->next = nullptr;
        }
        ++freeCount;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    entry_type*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    entry_type*   entries;    // 28
};
static_assert(sizeof(ObjectRefHandleSet) == 0x30, "ObjectRefHandleSet size");

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                                   // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
    virtual void EntityDeletedCallback(hkpEntity* a_entity);        // 05
};

class bhkEntityListener : public hkpEntityListener
{
public:
    virtual void Update(float a_delta) = 0;                             // 06
    virtual bool ContactPointAddedCallback(hkpRootCdPoint& a_point);    // 07
    virtual bool ContactPointRemovedCallback(hkpRootCdPoint& a_point);  // 08
    virtual bhkWorldObject* Unk(hkpEntity* a_entity);                   // 09

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(bhkEntityListener) == 0x18, "bhkEntityListener size");

class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    ~BGSAcousticSpaceListener() override;                                // 00
    void EntityRemovedCallback(hkpEntity* a_entity) override;            // 02
    void Update(float a_delta) override;                                 // 06
    bool ContactPointAddedCallback(hkpRootCdPoint& a_point) override;    // 07
    bool ContactPointRemovedCallback(hkpRootCdPoint& a_point) override;  // 08

    // Drops the waiting removal of an acoustic space, if there is one; tells whether there was.
    bool DequeueRemoval(const NiPointer<TESObjectREFR>& a_ref) { return removalQueue.Remove(a_ref->CreateRefHandle()); }

    bool               bufferRemovalOperations;  // 18
    ObjectRefHandleSet removalQueue;             // 20
};
static_assert(sizeof(BGSAcousticSpaceListener) == 0x50, "BGSAcousticSpaceListener size");
