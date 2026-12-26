// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling files cited for resemblance only, not opened; the pinned image listing; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount and NiPointer::NiPointer as similar to the momusdigital/f3_decomp@f5bac1b5 file cited in the Sibling source lines (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Inventory3DManager::InitializeDisplayObject, NiAVObject::UpdateObjectUpwards, NiAVObject::SetMotionType, MotionType, BSFadeNode::FindScabbardNode, UI3DSceneManager, UI3DSceneManager::AttachChild: CRASHLOGGER_PDB(59818@2026.10.24)
// Inventory3DManager, itemPosCopy, itemPos, itemScaleCopy, itemScale, tempRef, originalExtra, loadedModels, Inventory3DManager::LoadedInventoryModel, itemBase, modelObj, spModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, IncRefCount, NiPointer, NiMatrix3::entry, NiAVObject::unk10A, heap, Inventory3DManager::LoadedInventoryModel::unk18, NiObject, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, NiObjectNET, GetExtraData, NiExtraData, NiAVObject, NiAVObject::local, worldBound, flags02, NiNode, BSFadeNode, NiPoint3, NiMatrix3, NiTransform, rotate, translate, scale, NiBound, center, radius, NiUpdateData, time, flags, BSFixedString, TESForm, formType, FormType, TESBoundObject, BSTArrayBase, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FitDisplayModel, DetachLoadedModel, LoadedModelArray, GetData, empty, front, begin, erase, RemoveAt, clear, DestroyElements, EmplaceBack, Move, SetEulerAngles, BSInvMarker fields angleX, angleY, angleZ, displayScale, kMaxLoadedModels, unk34, fitRadius, refCount: GUESS(low)
// g_invMarkerName332fe68, g_milliradian1b5bdc4, g_identityMatrix20ced98, g_uiSceneManager3230a00: GUESS(low)
// BSInvMarker: GUESS(low); an extra data type with three 16-bit angles after a float, read here and at 0x93e9d0
// unk00, unk04, unk10, unk7C, unkF4, capacity, isLocal, localData: GUESS(low); unrecovered storage and the small array's bit fields
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSFixedString
{
    const char* data;
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    void SetEulerAngles(float x, float y, float z);  // callee: 0xede280

    float entry[3][3];
};

struct NiTransform
{
    // 00
    NiMatrix3 rotate;
    // 24
    NiPoint3 translate;
    // 30
    float scale;
};

struct NiBound
{
    // 00
    NiPoint3 center;
    // 0C
    float radius;
};

struct NiUpdateData
{
    float time;
    std::uint32_t flags;
};

class NiNode;
class NiSwitchNode;
class BSFadeNode;
class NiRTTI;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    // 01
    virtual void DeleteThis();

    // increments the reference count atomically
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // 08
    // volatile: the count is shared between threads and changed only by interlocked operations
    volatile long refCount;
};

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& other) : ptr(other.ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    explicit operator bool() const { return ptr != nullptr; }
    T* operator->() const { return ptr; }
    T* get() const { return ptr; }

    // 00
    T* ptr;
};

class NiObject : public NiRefObject
{
public:
    // 02
    virtual const NiRTTI* GetRTTI() const;
    // 03
    virtual NiNode* AsNode();
    // 04
    virtual NiSwitchNode* AsSwitchNode();
    // 05
    virtual BSFadeNode* AsFadeNode();
};

class NiExtraData : public NiObject
{
public:
    // 10
    BSFixedString name;
};

class BSInvMarker : public NiExtraData
{
public:
    // 18
    float displayScale;
    // 1C
    std::uint16_t angleX;
    // 1E
    std::uint16_t angleY;
    // 20
    std::uint16_t angleZ;
};
static_assert(offsetof(BSInvMarker, angleX) == 0x1C, "first angle offset");

class NiObjectNET : public NiObject
{
public:
    NiExtraData* GetExtraData(const BSFixedString& key) const;  // callee: 0xeeae90

    // 10
    std::uint8_t unk10[0x38];
};

enum class MotionType : std::uint32_t
{
};

class NiAVObject : public NiObjectNET
{
public:
    void UpdateObjectUpwards(NiUpdateData& updateData);  // callee: 0xee0930
    static bool SetMotionType(NiAVObject* top, MotionType motionType, bool includeChildren, bool force, bool activate);  // callee: 0x104cb90

    // 48
    NiTransform local;
    // 7C
    std::uint8_t unk7C[0x68];
    // E4
    NiBound worldBound;
    // F4
    std::uint8_t unkF4[0x15];
    // 109
    std::uint8_t flags02;
    // 10A
    std::uint8_t unk10A[0x06];
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "world bound offset");
static_assert(offsetof(NiAVObject, flags02) == 0x109, "second flag byte offset");

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    bool FindScabbardNode();  // callee: 0x2237f0
};

enum class FormType : std::uint8_t
{
    Weapon = 0x29,
};

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x12];
    // 1A
    FormType formType;
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");

class TESBoundObject : public TESForm
{
};

class TESObjectREFR;

class UI3DSceneManager
{
public:
    void AttachChild(NiAVObject* object, std::uint32_t slot);  // callee: 0x98aae0
};

extern const BSFixedString g_invMarkerName332fe68;
extern const float g_milliradian1b5bdc4;
extern NiMatrix3 g_identityMatrix20ced98;
extern UI3DSceneManager* g_uiSceneManager3230a00;

// The count half of a small array.
class BSTArrayBase
{
public:
    // moves count elements of the given size from index from to index to
    void Move(void* data, std::uint32_t to, std::uint32_t from, std::uint32_t count, std::uint32_t stride);  // callee: 0xce0980

    std::uint32_t size;
};

class Inventory3DManager
{
public:
    struct LoadedInventoryModel
    {
        // 00
        TESForm* itemBase;
        // 08
        TESBoundObject* modelObj;
        // 10
        NiAVObject* spModel;
        // 18
        std::uint32_t unk18;
        // 1C
        float fitRadius;
    };
    static_assert(0x20 == sizeof(LoadedInventoryModel), "a loaded model entry is 32 bytes");

    // The storage half of a small array of up to seven models, followed by its count half.
    class LoadedModelArray
    {
    public:
        LoadedInventoryModel* GetData() { return isLocal ? localData : heap; }
        bool empty() const { return count.size == 0; }
        LoadedInventoryModel& front() { return GetData()[0]; }
        LoadedInventoryModel* begin() { return empty() ? nullptr : GetData(); }

        void DestroyElements(std::uint32_t first, std::uint32_t number);  // callee: 0x93f8d0
        std::uint32_t EmplaceBack(TESForm* item, TESBoundObject* model, NiPointer<NiAVObject> object, std::uint32_t slot, float radius);  // callee: 0x93f480

        // drops every element
        void clear()
        {
            if (GetData()) {
                DestroyElements(0, count.size);
                count.size = 0;
            }
        }

        // drops one element and closes the gap
        void RemoveAt(std::uint32_t index)
        {
            if (count.size == 1) {
                clear();
            } else {
                DestroyElements(index, 1);
                count.Move(GetData(), index, index + 1, count.size - index - 1, sizeof(LoadedInventoryModel));
                --count.size;
            }
        }

        void erase(LoadedInventoryModel* position) { RemoveAt(static_cast<std::uint32_t>(position - GetData())); }

        // 00
        std::uint32_t capacity : 31;
        std::uint32_t isLocal : 1;
        // 04
        std::uint32_t unk04;
        // 08
        union
        {
            LoadedInventoryModel* heap;
            LoadedInventoryModel localData[7];
        };
        // E8
        BSTArrayBase count;
    };

    static constexpr std::uint32_t kMaxLoadedModels = 7;

    void InitializeDisplayObject(TESBoundObject* item, TESBoundObject* model, const NiPointer<NiAVObject>& root);  // compared: 0x93e720
    void FitDisplayModel(const NiPointer<NiAVObject>& model, float boundRadius);  // callee: 0x93e9d0
    void DetachLoadedModel(LoadedInventoryModel& entry);  // callee: 0x93eb20

    // 00
    std::uint8_t unk00[0x14];
    // 14
    NiPoint3 itemPosCopy;
    // 20
    NiPoint3 itemPos;
    // 2C
    float itemScaleCopy;
    // 30
    float itemScale;
    // 34
    std::uint32_t unk34;
    // 38
    TESObjectREFR* tempRef;
    // 40
    std::uint8_t originalExtra[0x20];
    // 60
    LoadedModelArray loadedModels;
};
static_assert(offsetof(Inventory3DManager, unk34) == 0x34, "scene slot offset");
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "loaded model array offset");
static_assert(offsetof(Inventory3DManager::LoadedModelArray, count) == 0xE8, "count half offset");
