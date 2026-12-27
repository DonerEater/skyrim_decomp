// Source exposure: mixed (pinned image listing, community headers, symbol files, CrashLogger PDB names and layout, sibling decompilation).
// Code origin: adapted in part. The declarations are original for TES.obj; SliceBSSimpleList::RemoveAll and SliceBSSimpleList::AddHead are adapted from the sibling bodies named under Adapted bodies.
// TES: SYMBOLS(tesv-2013-map); TES.obj
// The tesv-2013-map object-file name above is permitted by the 2026-11-22 decision recorded in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, gridCells, interiorCell, interiorBuffer, worldSpace, TES::GetLandHeight, TES::GetLandTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridCellArray, NavMeshInfoMap, BSTempNodeManager, NiDirectionalLight, NiFogProperty, objRoot, lodLandRoot, objLODWaterRoot, tempNodeManager, objLight, objFog, currentGridX, currentGridY, currentQueuedX, currentQueuedY, exteriorBuffer, saveGridX, saveGridY, sky, landBorderMode, borderColorAGBR, allowUnusedPurge, deadCount, loadedAreaBound, TES::GetLandNormal, TES::GetLandColor: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::CreateTextureImage: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfd39a0: GUESS(low)
// unk138, TESObjectCELL, cellFlags, cellGameFlags, cellState, NiAVObject, NiNode, AsNode, NiUpdateData::flags, NiAVObject::flags, NiRefObject, NiRTTI, GetRTTI, GetCoordinates, TESActorBase, bhkWorld, GetbhkWorld, NiPoint3, x, y, z, NiColorA, TESObjectLAND, TESLandTexture, Actor, NiUpdateData, time, BSFixedString, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetCell3D, TESWorldSpace::GetSkyCell, TESDataHandler::UnloadCell, NiAVObject::UpdateObjectUpwards, Actor::UpdateProcessLevel, GarbageCollector, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// SliceBSSimpleList::RemoveAll: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); ::AddHead
// ZERO, r, g, b, a: GUESS(low); sibling headers declare the same names, and no body is taken from them
// Sibling pins: permitted by AGENTS.md ('Keep private inputs private'): momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5, both CC0-1.0.
// Adapted bodies: SliceBSSimpleList::RemoveAll and SliceBSSimpleList::AddHead adapted from fnv_decomp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62 (BSSimpleList::RemoveAll)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81 (BSSimpleList::AddHead)
// SliceTESForm, SliceTESFullName, formID, inGameFormFlags, formType, TES::Function1a45c0, TES::Function1a4900, TES::Function1a4a30, TES::Function1a4b80, TES::Function1a5760, TES::Function1a5cd0, TES::Function1a6980, TES::Function1a6af0, TES::Function1a6dd0, TES::Function1a6ec0, TES::Function1a71c0, TESDataHandler, Function1aabb0, Function104dea0, Function2bcbf0, Function2b04b0, Function2b1af0, Function2b09e0, Function2b0f50, Function2aaa70, FloorCoordinate, FloorPosition, Function227120, Function227aa0, Function2c72b0, Function1acc70, Function1b56c0, Function1b5740, Function30e510, HasNoLandscape, GetCellAtGrid, IsCellLoaded, FloatToIntFloor, g_uGridsToLoad, g_TES, gExteriorbhkWorld, g_landTexCacheX, g_landTexCacheY, g_landTexCache, g_garbageCollector, g_unk2077750, g_unk2077768, GetChild1a6980, childrenData, childrenSize, triangleCount, SliceBSSimpleList, DeadCountItem, actor, count, item, SliceBSSimpleList::next, unkD8, unk124, unkF4: GUESS(low); unk00..unk2B8
// NiSourceTexture, Sky, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once


#include "TESGlobals.h"
#include "../bscore/MemoryManager.h"
#include "../bscore/AutoMemContext.h"
#include "../gamebryo/nimain/NiPointer.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSTempNodeManager;
class LoadedAreaBound;
class NavMeshInfoMap;
class NiDirectionalLight;
class NiFogProperty;
class Sky;
class TESActorBase;
class TESLandTexture;
class TESObjectCELL;

class GridCellArray
{
public:
    TESObjectCELL** Function227120(std::uint32_t a_x, std::uint32_t a_y);
    void Function227aa0(TESObjectCELL* a_cell);
};

// RULE-EXCEPTION: R1, partial view of NiUpdateData: this unit declares only the members it uses and its published symbols name the type with the struct keyword; NiControllerManager.h declares it as a class.
struct NiUpdateData
{
    float time;
    std::uint32_t flags;
};

struct NiPoint3
{
    static const NiPoint3 ZERO;
    float x;
    float y;
    float z;
};

struct NiColorA
{
    float r;
    float g;
    float b;
    float a;
};

// RULE-EXCEPTION: R1, partial view of BSFixedString: this unit declares only the members it uses and its published symbols name the type with the struct keyword; NiControllerManager.h declares it as a class.
struct BSFixedString
{
    BSFixedString(const char* a_data);
    ~BSFixedString();
    const char* data;
};

class TESWorldSpace
{
public:
    bool HasNoLandscape() const;
    TESObjectCELL* GetSkyCell();
    const BSFixedString& Function30e510(const NiPoint3& a_pos);
};

class TESObjectLAND
{
public:
    bool Function2b04b0(const NiPoint3& a_pos, float& a_height);
    bool Function2b1af0(const NiPoint3& a_pos, NiPoint3& a_normal, NiPoint3& a_tangent);
    bool Function2b09e0(const NiPoint3& a_pos, NiColorA& a_color);
    TESLandTexture* Function2b0f50(const NiPoint3& a_pos);
    TESLandTexture* Function2aaa70(const NiPoint3& a_pos);
};

class NiNode;

// RULE-EXCEPTION: R1, partial view of NiRTTI: this unit declares only the members it uses and its published symbols name the type with the struct keyword; NiControllerManager.h declares it as a class.
struct NiRTTI
{
    const char* name;
    const NiRTTI* base;
};

class NiAVObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const; // 10
    virtual NiNode* AsNode();              // 18
    void UpdateObjectUpwards(NiUpdateData& a_data);

    std::uint8_t unk10[0xE4];           // 10
    union
    {
        std::uint8_t flags;             // F4
        std::uint32_t unkF4;            // F4
    };
    std::uint8_t unkF8[0x18];           // F8
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    NiAVObject* GetChild1a6980(std::uint16_t a_index) const
    {
        return (a_index < unk124) ? childrenData[a_index] : nullptr;
    }

    std::uint8_t unk110[0x8];           // 110
    NiAVObject** childrenData;          // 118
    std::uint16_t unk120;               // 120
    std::uint16_t childrenSize;         // 122
    std::uint16_t unk124;               // 124
};
static_assert(offsetof(NiNode, childrenData) == 0x118, "NiNode::childrenData offset");
static_assert(offsetof(NiNode, childrenSize) == 0x122, "NiNode::childrenSize offset");

class SliceTESForm
{
public:
    virtual ~SliceTESForm();
    std::uint64_t unk08;    // 08
    std::uint32_t unk10;    // 10
    std::uint32_t formID;          // 14
    std::uint16_t inGameFormFlags; // 18
    std::uint8_t formType;         // 1A
    std::uint8_t unk1B[5];         // 1B
};
static_assert(offsetof(SliceTESForm, formType) == 0x1A, "SliceTESForm::formType offset");
static_assert(sizeof(SliceTESForm) == 0x20, "SliceTESForm size");

class Actor : public SliceTESForm
{
public:
    void UpdateProcessLevel(bool* a_changed, bool a_flag1, bool a_flag2);
};

class GarbageCollector
{
public:
    void Add(Actor* a_actor, bool a_flag);
};
extern GarbageCollector* g_garbageCollector;

class SliceTESFullName
{
public:
    virtual ~SliceTESFullName();
    std::uint64_t unk08;    // 08
};
static_assert(sizeof(SliceTESFullName) == 0x10, "SliceTESFullName size");

class bhkWorld
{
public:
    void Function104dea0(const char* a_path);
};
extern bhkWorld** gExteriorbhkWorld;

class TESObjectCELL : public SliceTESForm, public SliceTESFullName
{
public:
    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);
    bhkWorld* GetbhkWorld() const;
    TESObjectLAND* Function2bcbf0();
    NiNode* GetCell3D();
    void Function2c72b0(bool a_flag);
    void Function1acc70(bool* a_flag);

    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    std::uint16_t cellFlags;   // 40
    std::uint16_t cellGameFlags; // 42
    std::uint8_t cellState;    // 44
    std::uint8_t unk45[0xE3];  // 45
    TESWorldSpace* worldSpace; // 128
};
static_assert(offsetof(TESObjectCELL, formID) == 0x14, "TESObjectCELL::formID offset");
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

template <class T>
class SliceBSSimpleList
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    SliceBSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}

    ~SliceBSSimpleList()
    {
        RemoveAll(nullptr, nullptr);
    }

    void RemoveAll(void (*a_delete)(SliceBSSimpleList*, void*), void* a_data);
    void AddHead(const T& a_item, SliceBSSimpleList* (*a_create)(T, void*), void* a_data);

    T item;                  // 00
    SliceBSSimpleList* next; // 08
};

template <class T>
inline void SliceBSSimpleList<T>::RemoveAll(void (*a_delete)(SliceBSSimpleList*, void*), void* a_data)
{
    while (next) {
        SliceBSSimpleList* nextNode = next->next;
        next->next = nullptr;
        if (a_delete) {
            a_delete(next, a_data);
        } else {
            delete next;
        }
        next = nextNode;
    }
    item = T();
}

template <class T>
inline void SliceBSSimpleList<T>::AddHead(const T& a_item, SliceBSSimpleList* (*a_create)(T, void*), void* a_data)
{
    if (a_item) {
        if (item) {
            SliceBSSimpleList* node = a_create ? a_create(item, a_data) : new SliceBSSimpleList(item);
            node->next = next;
            next = node;
            item = a_item;
        } else {
            item = a_item;
        }
    }
}
static_assert(sizeof(SliceBSSimpleList<void*>) == 0x10, "SliceBSSimpleList size");

struct DeadCountItem
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESActorBase* actor; // 00
    std::int16_t count;  // 08
};
static_assert(sizeof(DeadCountItem) == 0x10, "DeadCountItem size");

class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);

    static TESDataHandler* singleton;
};
extern std::uint32_t g_unk2077750;
extern std::uint32_t g_unk2077768;
extern std::int32_t g_landTexCacheX;
extern std::int32_t g_landTexCacheY;
extern TESLandTexture* g_landTexCache;
void Function1b56c0(TESObjectCELL* a_cell, bool a_flag);
void Function1b5740(TESObjectCELL* a_cell, bool a_flag);

class NiSourceTexture : public NiRefObject
{
public:
    ~NiSourceTexture() override;
};

std::int32_t Functionfd39a0(
    const char* a_path,
    NiPointer<NiSourceTexture>& a_out,
    bool a_flag1,
    bool a_flag2,
    std::uint32_t a_arg5,
    bool a_flag3,
    bool a_flag4);

class TES
{
public:
    void CreateTextureImage(
        const char* a_path,
        NiPointer<NiSourceTexture>& a_outTexture,
        bool a_arg3,
        bool a_noCache);
    void Function1a45c0(TESObjectCELL* a_cell);
    void Function1a4900();
    void Function1a4a30(TESActorBase* a_actor, std::int16_t a_count);
    void Function1a4b80(const char* a_filename);
    TESObjectCELL* GetCellAtGrid(std::int32_t a_x, std::int32_t a_y);
    bool IsCellLoaded(const TESObjectCELL* a_cell, bool a_flag) const
    {
        if (!a_cell) {
            return false;
        }
        const std::uint8_t state = a_cell->cellState;
        if (state < 3) {
            return false;
        }
        if (state <= 5) {
            return !a_flag;
        }
        return state <= 7;
    }
    bool GetLandHeight(const NiPoint3& a_pos, float& a_height);
    bool GetLandNormal(const NiPoint3& a_pos, NiPoint3& a_normal, NiPoint3& a_tangent);
    bool GetLandColor(const NiPoint3& a_pos, NiColorA& a_color);
    TESLandTexture* Function1a5760(const NiPoint3& a_pos);
    TESLandTexture* GetLandTexture(const NiPoint3& a_pos);
    void Function1a5cd0(SliceTESForm* a_form);
    void Function1a6980(bool a_flag);
    void Function1a6af0(bool a_flag);
    void Function1a6dd0(TESObjectCELL* a_cell, bool a_unload);
    void Function1a6ec0(TESObjectCELL* a_cell);
    const BSFixedString& Function1a71c0(const NiPoint3& a_pos, TESWorldSpace* a_world);
    void Function1aabb0(std::int32_t a_gridX, std::int32_t a_gridY, std::int32_t a_cellX, std::int32_t a_cellY);

    std::uint8_t unk00[0x78];                 // 000
    GridCellArray* gridCells;                 // 078
    NiNode* objRoot;                          // 080
    NiNode* lodLandRoot;                      // 088
    NiNode* objLODWaterRoot;                  // 090
    BSTempNodeManager* tempNodeManager;       // 098
    NiDirectionalLight* objLight;             // 0A0
    NiFogProperty* objFog;                    // 0A8
    std::int32_t currentGridX;                // 0B0
    std::int32_t currentGridY;                // 0B4
    std::int32_t currentQueuedX;              // 0B8
    std::int32_t currentQueuedY;              // 0BC
    TESObjectCELL* interiorCell;              // 0C0
    TESObjectCELL** interiorBuffer;           // 0C8
    TESObjectCELL** exteriorBuffer;           // 0D0
    std::uint64_t unkD8;                      // 0D8
    std::int32_t saveGridX;                   // 0E0
    std::int32_t saveGridY;                   // 0E4
    std::uint8_t unkE8[0x18];                 // 0E8
    Sky* sky;                                 // 100
    std::uint8_t unk108[0x24];                // 108
    std::uint32_t landBorderMode;             // 12C
    std::uint32_t borderColorAGBR;            // 130
    std::uint8_t unk134[0x4];                 // 134
    bool unk138;                              // 138
    std::uint8_t unk139[0x3];                 // 139
    bool allowUnusedPurge;                    // 13C
    std::uint8_t unk140[0x8];                 // 140
    TESWorldSpace* worldSpace;                // 148
    SliceBSSimpleList<DeadCountItem*> deadCount; // 150
    std::uint8_t unk160[0x150];               // 160
    NavMeshInfoMap* unk2B0;                   // 2B0
    LoadedAreaBound* loadedAreaBound;         // 2B8
};

static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
static_assert(offsetof(TES, saveGridX) == 0xE0, "TES::saveGridX offset");
static_assert(offsetof(TES, unk138) == 0x138, "TES::unk138 offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");
static_assert(sizeof(TES) == 0x2C0, "TES size");
// RULE-EXCEPTION: R2, the name g_TES binds this global by name; another unit declares it as a different type (renaming it leaves the global unresolved).
extern TES* g_TES;
