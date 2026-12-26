// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; sibling symbol maps and CrashLogger PDB names through the included headers; community headers; the project's draft of 0x4d08b0).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:64
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_d_f4.cpp:417
// NavMeshObstacleManager, BSNavmeshReferenceObstacleArray, NiObject, bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, bhkRigidBody: EXE_RTTI STANDIN; partial views
// NiObject stands here because the obstacle data in NavMesh_4bc2b0.h needs the count of NiRefObject. The merged headers with NiObject bring a NiRefObject without it.
// ProcessNewReferences, QueuedRefsToAddA, UpdateObstaclesForReference, ReallyAddObstaclesForReference, RefMap, RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject, AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, CreateClone, LoadBinary, LinkObject, RegisterStreamables, SaveBinary, IsEqual, ProcessClone, PostLinkObject, StreamCanSkip, GetStreamableRTTI, GetBlockAllocationSize, GetGroup, SetGroup, AsNiControllerManager, BSDynamicTriShape, BSFadeNode, BSGeometry, BSLines, BSMultiBoundNode, BSSegmentedTriShape, BSSubIndexTriShape, BSTriShape, NiCloningProcess, NiControllerManager, NiGeometry, NiObjectGroup, NiParticles, NiRTTI, NiStream, NiSwitchNode, NiTriBasedGeom, NiTriShape, NiTriStrips, bhkAttachmentCollisionObject, bhkBlendCollisionObject, bhkLimitedHingeConstraint, bhkNiCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetReferencedObject, AdjustRefCount, referencedObject, GetWorld1, a_object, a_increment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function4d08b0, a_data: GUESS(low); as in the merged NavMeshObstacleManager_4cace0.h, which has untyped parameters
// ObstacleMapTraits4cade0, ObstacleMap4cade0, KeyType, ValueType, EntryType, HashPolicy, StorageType, table, ObstacleMap4cade0::GetAt, FindEntry, a_table, a_key, a_value, a_array, a_position, a_formID, a_ref, ObstacleArrayPointer: GUESS(low)
// BSNavmeshReferenceObstacleArray::unk10 to unk28, NavMeshObstacleManager::unk08, ObstacleMap4cade0::unk00: GUESS(low)
// BSTArray, BSTScatterTable and their parts: from the merged headers; BSNavmeshObstacleData, NiRefObject: from NavMesh_4bc2b0.h; TESObjectREFR, BSTSmartPointer, BSTSingletonSDM: from bsscript/Actor_6c5220.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NavMesh_4bc2b0.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTScatterTable.h"

struct CellAttachDetachEvent;
class hkReferencedObject;
class hkpWorld;
class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiCloningProcess;
class NiControllerManager;
class NiGeometry;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;                                                                   // 00
    virtual const NiRTTI* GetRTTI() const;                                                  // 02
    virtual NiNode* AsNode();                                                               // 03
    virtual NiSwitchNode* AsSwitchNode();                                                   // 04
    virtual BSFadeNode* AsFadeNode();                                                       // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();                                           // 06
    virtual BSGeometry* AsGeometry();                                                       // 07
    virtual NiTriStrips* AsTriStrips();                                                     // 08
    virtual BSTriShape* AsTriShape();                                                       // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();                                     // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();                                       // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();                                         // 0C
    virtual NiGeometry* AsNiGeometry();                                                     // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();                                             // 0E
    virtual NiTriShape* AsNiTriShape();                                                     // 0F
    virtual NiParticles* AsParticlesGeom();                                                 // 10
    virtual BSLines* AsLinesGeom();                                                         // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();                                 // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();                           // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();                 // 14
    virtual bhkRigidBody* AsBhkRigidBody();                                                 // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();                       // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);                             // 17
    virtual void LoadBinary(NiStream& a_stream);                                            // 18
    virtual void LinkObject(NiStream& a_stream);                                            // 19
    virtual bool RegisterStreamables(NiStream& a_stream);                                   // 1A
    virtual void SaveBinary(NiStream& a_stream);                                            // 1B
    virtual bool IsEqual(NiObject* a_object);                                               // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);                                 // 1D
    virtual void PostLinkObject(NiStream& a_stream);                                        // 1E
    virtual bool StreamCanSkip();                                                           // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;                                        // 20
    virtual std::uint32_t GetBlockAllocationSize() const;                                   // 21
    virtual NiObjectGroup* GetGroup() const;                                                // 22
    virtual void SetGroup(NiObjectGroup* a_group);                                          // 23
    virtual NiControllerManager* AsNiControllerManager();                                   // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld* GetWorld1();  // 27
};

class bhkWorldObject : public bhkSerializable
{
public:
    hkpWorld* GetWorld1() override;  // 27
};

class bhkEntity : public bhkWorldObject
{
};

class bhkRigidBody : public bhkEntity
{
};

// The obstacles that belong to one reference.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    ~BSNavmeshReferenceObstacleArray() override;

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(BSNavmeshReferenceObstacleArray) == 0x30, "BSNavmeshReferenceObstacleArray size");

// guess: looks for a rigid body under the object that navigation has to go around, and notes it in the data.
bool Function4d08b0(NiAVObject* a_object, BSNavmeshObstacleData* a_data);  // callee at 0x4d08b0

using ObstacleArrayPointer = BSTSmartPointer<BSNavmeshReferenceObstacleArray, BSTSmartPointerGamebryoRefCount>;

// The table from a form ID to the obstacles of the reference.
struct ObstacleMapTraits4cade0
{
    using KeyType = std::uint32_t;
    using ValueType = ObstacleArrayPointer;
    using EntryType = ScatterTableEntry<KeyType, ValueType>;
    using HashPolicy = ScatterTableCRCHash<KeyType>;
    using StorageType = ScatterTableHeapStorage<EntryType>;
};

// The entry of a key, or null.
template <class Traits>
inline typename Traits::EntryType* FindEntry(const BSTScatterTable<Traits>& a_table, const typename Traits::KeyType& a_key)
{
    using EntryType = typename Traits::EntryType;

    const std::uint32_t hash = BSTScatterTable<Traits>::HashOf(a_key);
    if (a_table.kStorage.pTable) {
        EntryType* entry = &a_table.kStorage.pTable[hash & (a_table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (KeysEqual(entry->GetKey(), a_key)) {
                    return entry;
                }
                entry = entry->pNext;
            } while (entry != a_table.pSentinel);
        }
    }
    return nullptr;
}

struct ObstacleMap4cade0
{
    // Copies the value of a key; false when the key is not there.
    bool GetAt(const std::uint32_t& a_key, ObstacleArrayPointer& a_value) const
    {
        const auto* const entry = FindEntry(table, a_key);
        if (entry) {
            a_value = entry->Value;
        }
        return entry != nullptr;
    }

    std::uint64_t                            unk00;  // 00
    BSTScatterTable<ObstacleMapTraits4cade0> table;  // 08
};
static_assert(sizeof(ObstacleMap4cade0) == 0x30, "ObstacleMap4cade0 size");

// Removes one element by moving the last one into its place; returns the place, or the end of an array that became empty.
template <class T, class Allocator>
inline BSTArrayIterator<T> RemoveFast(BSTArray<T, Allocator>& a_array, BSTArrayIterator<T> a_position)
{
    const std::uint32_t index = a_array.IndexOf(a_position);
    const std::uint32_t behind = a_array.QSize() - index - 1;
    const std::uint32_t count = behind < 1 ? behind : 1;
    a_array.MoveItems(a_array.QItems(), index, a_array.QSize() - count, count, sizeof(T));
    --a_array.iSize;
    return BSTArrayIterator<T>(a_array.QSize() == 0 ? nullptr : a_array.QItems() + index);
}

// Keeps the obstacles on the navigation meshes in step with the references that make them.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>,
                               public BSTSingletonSDM<NavMeshObstacleManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    void ProcessNewReferences();  // compared: 0x4cade0

    void UpdateObstaclesForReference(std::uint32_t a_formID, TESObjectREFR* a_ref);  // callee at 0x4ce230
    void ReallyAddObstaclesForReference(TESObjectREFR* a_ref);                       // callee at 0x4cea00

    std::uint64_t                                   unk08;             // 08
    ObstacleMap4cade0                               RefMap;            // 10
    BSTArray<TESObjectREFR*, BSTArrayHeapAllocator> QueuedRefsToAddA;  // 40
};
static_assert(offsetof(NavMeshObstacleManager, RefMap) == 0x10, "NavMeshObstacleManager::RefMap offset");
static_assert(offsetof(NavMeshObstacleManager, QueuedRefsToAddA) == 0x40, "NavMeshObstacleManager::QueuedRefsToAddA offset");
