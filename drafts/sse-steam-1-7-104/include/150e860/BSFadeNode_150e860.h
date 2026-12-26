// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; F4 sibling bodies named by the origin check only, not opened).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations cut down to what the function touches.
// Adapted bodies: none known. This header's BSTArray::operator[] element access follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:468 (MIT); that body was not opened.
// BSFadeNode::CullRoomLights, BSGeometry::AttachNearbyLights, BSLight::IsInRange, BSPortalGraphEntry::FindVisibility, BSLight::frustrumCull, BSLight::cullingProcess, BSMultiBoundRoom::lights, ShadowSceneNode::activeLights, BSCullingProcess::portalGraphEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode, NiPoint3, NiBound, NiPointer, BSTArray, BSLight, BSGeometry, BSFadeNode, ShadowSceneNode, NiRTTI, NiLight, NiSwitchNode, BSMultiBoundNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::parent, NiAVObject::worldBound, NiAVObject::flags, NiAVObject::GetRTTI, NiAVObject::AsNode, NiAVObject::AsSwitchNode, NiAVObject::AsFadeNode, NiAVObject::AsMultiBoundNode, NiAVObject::AsGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound::center, NiBound::radius, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPointer::get, BSTArray::size, BSTArray::begin, BSTArray::end, BSTArray::capacity, ShadowSceneNode::unk128: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::portalStrict, BSLight::light, BSLight::objectNode, BSLight::Unk_02, BSLight::Unk_03, ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate, NiRTTI_BSMultiBoundRoom, NiRTTI_BSPortalSharedNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundRoom, BSPortalSharedNode, BSCullingProcess, BSPortalGraphEntry, BSCompoundFrustum: EXE_RTTI
// NiBound::radiusBits, BSTArrayIterator, NiAVObject::TestFlagBit, NiAVObject::kAlwaysDrawBit, BSCullingProcess::TestBoundVisibility, CollectGraphLights, GetThreadScrapHeap, Function1577060, Function150ed00, Function150f0c0, CompareLights1512370: GUESS(low)
// NiAVObject::unk08, NiAVObject::unk38, NiAVObject::unkF8, NiNode::unk110, BSLight::refCount, BSLight::unk0C, BSLight::unk50, BSLight::unk60, BSLight::unk138, BSMultiBoundRoom::unk128, BSPortalSharedNode::unk140, BSCullingProcess::cullData08, BSCullingProcess::Slot00 to Slot1B, BSTArray::unk0C, BSTArray::unk14: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:315 resembles BSTArrayIterator::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:318 resembles BSTArrayIterator::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_0_f4.cpp:398 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:421 resembles BSTArray::begin (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:422 resembles BSTArray::end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../../reconstruction/bscore/MemoryManager.h"

class NiRTTI;
class NiNode;
class NiLight;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class BSGeometry;
class BSCompoundFrustum;

struct NiPoint3
{
    NiPoint3() {}
    // Copies the three components one by one.
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}

    float x;
    float y;
    float z;
};

// A bounding sphere; the radius also has an integer view (other units test it against zero as an integer).
struct NiBound
{
    NiPoint3 center;
    union
    {
        float        radius;
        std::int32_t radiusBits;
    };
};
static_assert(sizeof(NiBound) == 0x10, "bound is a point and a radius");

template <class T>
class NiPointer
{
public:
    T* get() const { return pointer; }

private:
    T* pointer;
};

// A position in an array.
template <class T>
class BSTArrayIterator
{
public:
    explicit BSTArrayIterator(T* position) : current(position) {}

    T&                operator*() const { return *current; }
    BSTArrayIterator& operator++()
    {
        ++current;
        return *this;
    }
    bool operator!=(const BSTArrayIterator& other) const { return current != other.current; }

private:
    T* current;
};

// A growable array: data pointer, capacity and element count.
template <class T>
class BSTArray
{
public:
    using iterator = BSTArrayIterator<T>;

    std::uint32_t size() const { return count; }
    T&            operator[](std::uint32_t index) { return data[index]; }
    iterator      begin() { return iterator(count == 0 ? nullptr : data); }
    iterator      end() { return iterator(count == 0 ? nullptr : data + count); }

private:
    // 00
    T*            data;
    // 08
    std::uint32_t capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t count;
    std::uint32_t unk14;
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "array is three words");

// The scratch heap of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t size, std::size_t alignment);
    void  Deallocate(void* memory);
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* manager, std::uint32_t reserved);

class NiAVObject
{
public:
    enum : std::uint32_t
    {
        kAlwaysDrawBit = 11
    };

    virtual ~NiAVObject();
    virtual void              DeleteThis();
    virtual const NiRTTI*     GetRTTI() const;
    virtual NiNode*           AsNode();
    virtual NiSwitchNode*     AsSwitchNode();
    virtual BSFadeNode*       AsFadeNode();
    virtual BSMultiBoundNode* AsMultiBoundNode();
    virtual BSGeometry*       AsGeometry();

    // Tests one bit of the flag word, given by its index.
    bool TestFlagBit(std::uint32_t bit) const { return (flags >> bit) & 1; }

    // 08
    std::uint8_t  unk08[0x28];
    // 30
    NiNode*       parent;
    // 38
    std::uint8_t  unk38[0xAC];
    // E4
    NiBound       worldBound;
    // F4
    std::uint32_t flags;
    // F8
    std::uint8_t  unkF8[0x18];
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "world bound offset");
static_assert(sizeof(NiAVObject) == 0x110, "object size");

class NiNode : public NiAVObject
{
public:
    // 110
    std::uint8_t unk110[0x18];
};
static_assert(sizeof(NiNode) == 0x128, "node size");

class BSPortalGraphEntry
{
public:
    BSCompoundFrustum* FindVisibility(NiNode* node) const;
};

class BSCullingProcess
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    // 1C
    virtual bool TestBoundVisibility(const NiBound& bound);

    // 08
    std::uint8_t        cullData08[0x30188];
    // 30190
    BSPortalGraphEntry* portalGraphEntry;
};
static_assert(offsetof(BSCullingProcess, portalGraphEntry) == 0x30190, "graph entry offset");

class BSLight
{
public:
    virtual ~BSLight();
    virtual void DeleteThis();
    virtual bool Unk_02(NiLight* source);
    virtual bool Unk_03();

    bool IsInRange(const NiBound& bound, NiLight* source, float radiusScale);
    void Function1577060(const NiBound& bound);

    // 08
    std::uint32_t         refCount;
    // 0C
    std::uint8_t          unk0C[0x3B];
    // 47
    bool                  portalStrict;
    // 48
    NiPointer<NiLight>    light;
    // 50
    std::uint8_t          unk50[0xC];
    // 5C
    std::uint32_t         frustrumCull;
    // 60
    std::uint8_t          unk60[0xC8];
    // 128
    BSCullingProcess*     cullingProcess;
    // 130
    NiPointer<NiAVObject> objectNode;
    // 138
    void*                 unk138;
};
static_assert(offsetof(BSLight, frustrumCull) == 0x5C, "cull state offset");
static_assert(offsetof(BSLight, cullingProcess) == 0x128, "culling process offset");
static_assert(sizeof(BSLight) == 0x140, "light size");

class BSMultiBoundRoom : public NiNode
{
public:
    // 128
    std::uint8_t       unk128[0x58];
    // 180
    BSTArray<BSLight*> lights;
};
static_assert(offsetof(BSMultiBoundRoom, lights) == 0x180, "room light list offset");

class BSPortalSharedNode : public NiNode
{
public:
    // 128
    BSTArray<BSLight*> lights;
    // 140
    void*              unk140;
};
static_assert(0x148 == sizeof(BSPortalSharedNode), "the portal node ends after one pointer past its list");

class ShadowSceneNode : public NiNode
{
public:
    // 128
    std::uint64_t                unk128;
    // 130
    BSTArray<NiPointer<BSLight>> activeLights;
};
static_assert(offsetof(ShadowSceneNode, activeLights) == 0x130, "active light list offset");

class BSGeometry : public NiAVObject
{
public:
    void AttachNearbyLights(ShadowSceneNode* sceneNode, bool skipCulled, BSMultiBoundRoom* room, BSPortalSharedNode* portalNode);
};

extern const NiRTTI NiRTTI_BSMultiBoundRoom;
extern const NiRTTI NiRTTI_BSPortalSharedNode;

void Function150ed00(NiAVObject* object, ShadowSceneNode* sceneNode, bool skipCulled, BSMultiBoundRoom* room, BSPortalSharedNode* portalNode);
void Function150f0c0(NiAVObject* object, ShadowSceneNode* sceneNode, BSLight** lights, bool skipCulled);
int  CompareLights1512370(const void* left, const void* right);

// Appends each light of a room or portal list that can reach the bound through the portal graph; returns how many.
template <class Node>
inline std::int32_t CollectGraphLights(Node* node, NiAVObject* object, const NiBound& bound, bool skipCulled, BSLight** out)
{
    std::int32_t count = 0;
    for (std::uint32_t i = 0; i < node->lights.size(); ++i) {
        BSLight* light = node->lights[i];
        if (!light || (skipCulled && light->frustrumCull == 0xFF)) {
            continue;
        }
        BSPortalGraphEntry* entry = light->portalStrict ? light->cullingProcess->portalGraphEntry : nullptr;
        const bool visible = object->TestFlagBit(NiAVObject::kAlwaysDrawBit) || light->cullingProcess->TestBoundVisibility(bound);
        if (!light->Unk_03() && visible && (!entry || entry->FindVisibility(node))) {
            *out++ = light;
            ++count;
            light->Function1577060(bound);
        }
    }
    return count;
}

class BSFadeNode : public NiNode
{
public:
    static bool CullRoomLights(NiAVObject* object, ShadowSceneNode* sceneNode, bool skipCulled, bool cull);
};
