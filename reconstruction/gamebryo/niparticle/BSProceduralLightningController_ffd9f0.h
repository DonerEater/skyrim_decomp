// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code through NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSProceduralLightningController: EXE_RTTI
// BSGeometry, NiCloningProcess, NiNode, NiObject, GetRTTI, AsNode, NiSwitchNode, AsSwitchNode, BSFadeNode, AsFadeNode, BSMultiBoundNode, AsMultiBoundNode, AsGeometry, NiTriStrips, AsTriStrips, BSTriShape, AsTriShape, BSSegmentedTriShape, AsSegmentedTriShape, BSSubIndexTriShape, AsSubIndexTriShape, BSDynamicTriShape, AsDynamicTriShape, NiGeometry, AsNiGeometry, NiTriBasedGeom, AsNiTriBasedGeom, NiTriShape, AsNiTriShape, NiParticles, AsParticlesGeom, BSLines, AsLinesGeom, bhkNiCollisionObject, AsBhkNiCollisionObject, bhkBlendCollisionObject, AsBhkBlendCollisionObject, bhkAttachmentCollisionObject, AsBhkAttachmentCollisionObject, bhkRigidBody, AsBhkRigidBody, bhkLimitedHingeConstraint, AsBhkLimitedHingeConstraint, CreateClone, a_cloning, LoadBinary, NiStream, a_stream, LinkObject, RegisterStreamables, SaveBinary, IsEqual, ProcessClone, NiObjectNET, NiTimeController, target, children, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// CRC32Calculator, SizeOf64: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// a_object, a_data, unk20, a_crc, CloneNode, key, value, FindClone, a_clone, hash, entries, cloneMapEntries, entry, cloneMapCapacity, cloneMapEnd, unk00, unk10, unk30, unk120, childrenSize, kNumInterpolators, unk48, interpolators: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class BSGeometry;
class NiCloningProcess;
class NiNode;

class NiObject : public NiRefObject
{
public:
    virtual const void* GetRTTI() const;                      // 02
    virtual NiNode* AsNode();                                 // 03
    virtual class NiSwitchNode* AsSwitchNode();  // 04
    virtual class BSFadeNode* AsFadeNode();  // 05
    virtual class BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();                         // 07
    virtual class NiTriStrips* AsTriStrips();  // 08
    virtual class BSTriShape* AsTriShape();  // 09
    virtual class BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual class BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual class BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual class NiGeometry* AsNiGeometry();  // 0D
    virtual class NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual class NiTriShape* AsNiTriShape();  // 0F
    virtual class NiParticles* AsParticlesGeom();  // 10
    virtual class BSLines* AsLinesGeom();  // 11
    virtual class bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual class bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual class bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual class bhkRigidBody* AsBhkRigidBody();  // 15
    virtual class bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(class NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(class NiStream& a_stream);  // 18
    virtual void LinkObject(class NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(class NiStream& a_stream);  // 1A
    virtual void SaveBinary(class NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);   // 1D
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // 0xce25f0
};

// One original object and its copy in the table of a cloning process.
struct CloneNode
{
    const NiObject* key;    // 00
    NiObject*       value;  // 08
    CloneNode*      next;   // 10
};
static_assert(sizeof(CloneNode) == 0x18, "CloneNode size");

class NiCloningProcess
{
public:
    // Finds the copy that was made of an object; false when there is none yet.
    bool FindClone(const NiObject* const& a_object, NiObject*& a_clone) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_object));
        CloneNode* entries = cloneMapEntries;
        if (!entries) {
            return false;
        }
        CloneNode* entry = &entries[(cloneMapCapacity - 1) & hash];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->key == a_object) {
                a_clone = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != cloneMapEnd);
        return false;
    }

    std::uint8_t  unk00[0x0C];       // 00
    std::uint32_t cloneMapCapacity;  // 0C
    std::uint8_t  unk10[0x08];       // 10
    CloneNode*    cloneMapEnd;       // 18
    std::uint8_t  unk20[0x08];       // 20
    CloneNode*    cloneMapEntries;   // 28
};
static_assert(sizeof(NiCloningProcess) == 0x30, "NiCloningProcess size");

class NiObjectNET : public NiObject
{
public:
    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiTimeController : public NiObject
{
public:
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D

    std::uint8_t      unk10[0x28];  // 10
    NiObjectNET*      target;       // 38
    NiTimeController* next;         // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiNode : public NiObjectNET
{
public:
    std::uint8_t  unk30[0xE8];   // 30
    NiObjectNET** children;      // 118
    std::uint16_t unk120;        // 120
    std::uint16_t childrenSize;  // 122
};
static_assert(offsetof(NiNode, children) == 0x118, "NiNode::children offset");
static_assert(offsetof(NiNode, childrenSize) == 0x122, "NiNode::childrenSize offset");

class BSGeometry : public NiObjectNET
{
public:
    std::uint8_t        unk30[0xF8];     // 30
    NiPointer<NiObject> shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

class BSProceduralLightningController : public NiTimeController
{
public:
    static const std::uint32_t kNumInterpolators = 9;

    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D

    std::uint8_t        unk48[0xB8];                      // 48
    NiPointer<NiObject> shaderProperty;                   // 100
    NiObject*           interpolators[kNumInterpolators];  // 108
};
static_assert(offsetof(BSProceduralLightningController, shaderProperty) == 0x100,
    "BSProceduralLightningController::shaderProperty offset");
static_assert(offsetof(BSProceduralLightningController, interpolators) == 0x108,
    "BSProceduralLightningController::interpolators offset");
