// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSFixedString.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSBodyPartData_38bf90, BGSBodyPartData_38bf90::SetChildPartitionsVisible, BodyPart_38bf90: STANDIN GUESS(low); partial views of the body part data form and one of its parts
// parts: CRASHLOGGER_PDB(59818@2026.10.24)
// nodeName: CRASHLOGGER_PDB(59818@2026.10.24); the record's nodeName_raw, typed as the string it holds
// SceneObject_38bf90, SceneNode_38bf90, Geometry_38bf90, SkinInstance_38bf90, DismemberSkin_38bf90, PartitionEntry_38bf90, TypeInfo_38bf90: STANDIN GUESS(low); partial views of scene graph objects
// Slot01, GetTypeInfo, AsNode, Slot04, Slot05, Slot06, AsGeometry, FindBone_fddac0, IsKindOf, SetSlotVisible, g_dismemberSkinType_331d760: GUESS(low)
// name, parentType, parent, children, childCount, skin, partitionCount, partitions, anyVisible, visible, startsBoneSet, slot: GUESS(low)
// unk08, unk38, unk110, unk120, unk8C: GUESS(low)
// skinData, skinPartition, rootParent, bones, boneWorldTransforms, frameID, numMatrices, numRegisters, allocatedSize, boneMatrices, prevBoneMatrices, skinToWorldWorldToSkinMatrix, lock: CRASHLOGGER_PDB(59818@2026.10.24); NiSkinInstance members at the record's offsets
// refCount, unk0C, GetAt, a_index: GUESS(low)
// a_target, a_root, a_skipPart, a_object, a_visible, a_name, a_deep, a_type, a_slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class SceneNode_38bf90;
class Geometry_38bf90;

// A type descriptor of the scene graph: its name and the type it derives from.
struct TypeInfo_38bf90
{
    const char*            name;        // 00
    const TypeInfo_38bf90* parentType;  // 08
};

// The descriptor of the dismemberment skin type, compared by address only.
extern const TypeInfo_38bf90 g_dismemberSkinType_331d760;

// A scene graph object, as far as it is used here.
class SceneObject_38bf90
{
public:
    virtual ~SceneObject_38bf90();                    // 00
    virtual void              Slot01();               // 01
    virtual const TypeInfo_38bf90* GetTypeInfo() const;  // 02
    virtual SceneNode_38bf90* AsNode();               // 03
    virtual void              Slot04();               // 04
    virtual void              Slot05();               // 05
    virtual void              Slot06();               // 06
    virtual Geometry_38bf90*  AsGeometry();           // 07

    // Finds the object of that name below a root.
    static SceneObject_38bf90* FindBone_fddac0(SceneObject_38bf90* a_root, const BSFixedString& a_name, bool a_deep);

    std::uint8_t       unk08[0x28];  // 08
    SceneObject_38bf90* parent;      // 30
    std::uint8_t       unk38[0xD8];  // 38
};
static_assert(offsetof(SceneObject_38bf90, parent) == 0x30, "parent offset");
static_assert(sizeof(SceneObject_38bf90) == 0x110, "object part size");

// A scene graph node and its children.
class SceneNode_38bf90 : public SceneObject_38bf90
{
public:
    std::uint8_t         unk110[0x8];  // 110
    SceneObject_38bf90** children;     // 118
    std::uint16_t        unk120;       // 120
    std::uint16_t        childCount;   // 122

    // The child at an index, or none past the end.
    SceneObject_38bf90* GetAt(std::uint32_t a_index) const { return childCount > a_index ? children[a_index] : nullptr; }
};
static_assert(offsetof(SceneNode_38bf90, childCount) == 0x122, "child count offset");

// A skin instance; its type is known through its descriptor.
class SkinInstance_38bf90
{
public:
    virtual ~SkinInstance_38bf90();                      // 00
    virtual void                   Slot01();             // 01
    virtual const TypeInfo_38bf90* GetTypeInfo() const;  // 02

    // Whether this instance is of the given type or derives from it.
    bool IsKindOf(const TypeInfo_38bf90* a_type) const
    {
        for (const TypeInfo_38bf90* type = GetTypeInfo(); type; type = type->parentType) {
            if (type == a_type) {
                return true;
            }
        }
        return false;
    }

    std::uint32_t        refCount;                      // 08
    std::uint32_t        unk0C;                         // 0C
    void*                skinData;                      // 10
    void*                skinPartition;                 // 18
    SceneObject_38bf90*  rootParent;                    // 20
    SceneObject_38bf90** bones;                         // 28
    void*                boneWorldTransforms;           // 30
    std::uint32_t        frameID;                       // 38
    std::uint32_t        numMatrices;                   // 3C
    std::uint32_t        numRegisters;                  // 40
    std::uint32_t        allocatedSize;                 // 44
    void*                boneMatrices;                  // 48
    void*                prevBoneMatrices;              // 50
    void*                skinToWorldWorldToSkinMatrix;  // 58
    std::uint8_t         lock[0x28];                    // 60, a critical section
};
static_assert(sizeof(SkinInstance_38bf90) == 0x88, "skin instance part size");

// A geometry object and the skin that deforms it.
class Geometry_38bf90 : public SceneObject_38bf90
{
public:
    std::uint8_t         unk110[0x20];  // 110
    SkinInstance_38bf90* skin;          // 130
};
static_assert(offsetof(Geometry_38bf90, skin) == 0x130, "skin offset");

// One partition of a dismemberment skin.
struct PartitionEntry_38bf90
{
    bool          visible;        // 00
    bool          startsBoneSet;  // 01
    std::uint16_t slot;           // 02
};
static_assert(sizeof(PartitionEntry_38bf90) == 0x4, "partition entry size");

// A skin split into body part partitions that can be shown or hidden.
class DismemberSkin_38bf90 : public SkinInstance_38bf90
{
public:
    // Shows or hides the partitions of one body part slot and notes whether any partition stays visible.
    void SetSlotVisible(std::uint16_t a_slot, bool a_visible);  // callee at 0x21fe10

    std::uint32_t          partitionCount;  // 88
    std::uint8_t           unk8C[0x4];      // 8C
    PartitionEntry_38bf90* partitions;      // 90
    bool                   anyVisible;      // 98
};
static_assert(offsetof(DismemberSkin_38bf90, anyVisible) == 0x98, "flag offset");

// A body part; its first member names the node it is attached to.
struct BodyPart_38bf90
{
    BSFixedString nodeName;  // 00
};

// The body part data form, as far as it is used here.
class BGSBodyPartData_38bf90
{
public:
    virtual ~BGSBodyPartData_38bf90();  // 00

    void SetChildPartitionsVisible(SceneObject_38bf90* a_target, SceneObject_38bf90* a_root, std::uint32_t a_skipPart, SceneObject_38bf90* a_object, bool a_visible);  // compared: 0x38bf90

    std::uint8_t     unk08[0x48];  // 08
    BodyPart_38bf90* parts[6];     // 50
};
static_assert(offsetof(BGSBodyPartData_38bf90, parts) == 0x50, "parts offset");
