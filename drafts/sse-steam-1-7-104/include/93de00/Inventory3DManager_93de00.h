// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling files cited for resemblance only, not opened; class names and bases from the image's RTTI; the pinned image listing; the shared header bscore/AutoMemContext.h, included unchanged; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiAVObject::GetAppCulled and NiAVObject::SetAppCulled follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), src/RE/N/NiAVObject.cpp:49 (NiAVObject::GetAppCulled), src/RE/N/NiAVObject.cpp:154 (NiAVObject::SetAppCulled) (MIT); those bodies were not opened. The origin check reports NiRefObject::IncRefCount, NiPointer::~NiPointer, NiAVObject::GetAppCulled and TESObjectREFR::GetExtraList as similar to the momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e files cited in the Sibling source lines (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18895 resembles NiAVObject::GetAppCulled (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:27642 resembles TESObjectREFR::GetExtraList (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_6_o2.cpp:606 resembles NiAVObject::GetAppCulled (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:139 resembles TESObjectREFR::GetExtraList (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Inventory3DManager::LoadInventoryItem, Inventory3DManager::UnloadInventoryItem, Inventory3DManager::InitializeDisplayObject, QueuedFile::BeginProcessing: CRASHLOGGER_PDB(59818@2026.10.24)
// NewInventoryMenuItemLoadTask, BSQueuedResourceCollection, BSQueuedResourceCollectionBase, QueuedFile, IOTask, BSTask, BSResource::EntryDB, BSResource::IEntryDB::PostFlushNotify, BSModelDB::DBTraits: EXE_RTTI
// Inventory3DManager, Inventory3DManager::tempRef, Inventory3DManager::originalExtra, Inventory3DManager::loadedModels, Inventory3DManager::loadTask, Inventory3DManager::LoadedInventoryModel, itemBase, modelObj, spModel, unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formType, FormType, MagicEffect, Spell, Shout, TESBoundObject, TESObjectREFR, TESObjectREFR::SetObjectReference, TESObjectREFR::extraList, ExtraDataList, ExtraDataList::SetCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, IncRefCount, DecRefCount, NiPointer, NiAVObject, NiAVObject::flags, kHidden, GetAppCulled, SetAppCulled, ProcessLists, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inventory3DManager::GetInventoryModel, Inventory3DManager::Function93ec80: GUESS(low); the names of the merged units Inventory3DManager_93e6b0 and Inventory3DManager_93ec80
// Inventory3DManager::kNoIndex, Inventory3DManager::LoadedModelArray, GetData, Back, SwapWithBack, SwapBytes, IsMagicForm, TESObjectREFR::GetExtraList: GUESS(low)
// TESBoundObject::CreateMenuModel, TESBoundObject::GetModelPath, TESObjectREFR::GetModelAttachPoint, ModelAttachPoint, ModelAttachPoint::GetAttachRoot, AttachMenuModel, ExtraDataList::CopyExtraData: GUESS(low); roles read from the call sites only
// ModelHandle, ModelHandle::entry, FindLoadedModel, ProcessLists::Function785240, g_processLists219e570, g_inventory3DEnabled20bad18, refCount: GUESS(low)
// SmallArrayStorage, capacity, SmallArrayStorage::local, SmallArrayStorage::data, heap, localData, SmallArray, QueuedModelEntry, queue, NewInventoryMenuItemLoadTask::item, NewInventoryMenuItemLoadTask::model, targetRef: GUESS(low)
// Slot01 to Slot83, fileUnk18, ModelTraits, ModelEntryDB, unk00, unk04, unk08, unk10, unk20, unk50, unk150: GUESS(low); unrecovered virtual slots and storage
// NiAVObject::UpdateObjectUpwards, NiAVObject::SetMotionType, MotionType, BSFadeNode::FindScabbardNode, UI3DSceneManager, UI3DSceneManager::AttachChild: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, NiObjectNET, GetExtraData, NiExtraData, NiExtraData::name, NiAVObject::local, worldBound, flags02, NiAVObject::unk10A, NiNode, BSFadeNode, NiPoint3, NiMatrix3, NiMatrix3::entry, NiTransform, rotate, translate, scale, NiBound, center, radius, NiUpdateData, time, NiUpdateData::flags, BSFixedString, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inventory3DManager::itemPosCopy, itemPos, itemScaleCopy, itemScale, Inventory3DManager::LoadedInventoryModel::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FitDisplayModel, DetachLoadedModel, front, begin, erase, RemoveAt, clear, DestroyElements, EmplaceBack, BSTArrayBase::Move, NiMatrix3::SetEulerAngles, kMaxLoadedModels, unk34, fitRadius, scaleToBound, unk160, unk7C, unkF8: GUESS(low)
// BSInvMarker, angleX, angleY, angleZ, displayScale: GUESS(low); an extra data type with a float and three 16-bit angles, read by 0x93e720 and 0x93e9d0
// g_invMarkerName332fe68, g_milliradian1b5bdc4, g_identityMatrix20ced98, g_uiSceneManager3230a00, g_boundTargetRadius20bae98, g_unitScale1b5be28, g_maxAspectRatio1b5be34, g_displayWidth20d02b8, g_displayHeight20d02d0, g_zeroPoint331c458: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <cmath>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

class TESObjectREFR;
class NiAVObject;

// Form types this function tests.
enum class FormType : std::uint8_t
{
    MagicEffect = 0x12,
    Spell = 0x16,
    Weapon = 0x29,
    Shout = 0x77
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    // 08
    std::uint8_t unk08[0x12];
    // 1A
    FormType formType;
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type sits at 0x1A");

// Spells, shouts and magic effects have no item model of their own.
inline bool IsMagicForm(const TESForm* form)
{
    const FormType type = form->formType;
    return type == FormType::Spell || type == FormType::Shout || type == FormType::MagicEffect;
}

class TESBoundObject : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual NiAVObject* CreateMenuModel(TESObjectREFR* ref);  // 4A

    const char* GetModelPath(TESObjectREFR* ref);  // callee: 0x276050
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // the count is shared between threads, so it is raised atomically
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // drops one reference and deletes the object when none is left
    void DecRefCount()
    {
        // other threads share the count, so it is lowered atomically
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    // volatile: the count is changed only through the interlocked intrinsics above
    volatile long refCount;
};

template <class T>
class NiPointer
{
public:
    // takes a reference on the object it is given
    explicit NiPointer(T* object) : ptr(object)
    {
        if (object) {
            object->IncRefCount();
        }
    }

    // shares the other pointer's object and takes a reference on it
    NiPointer(const NiPointer& other) : ptr(other.ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    // drops the reference it holds
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* object);  // callee: 0x93f670 for the load task pointer

    explicit operator bool() const { return ptr != nullptr; }
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    // 00
    T* ptr;
};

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
    enum : std::uint32_t
    {
        kHidden = 1u << 0
    };

    // whether the object is hidden from rendering
    bool GetAppCulled() const { return (flags & kHidden) != 0; }

    // hides the object from rendering or shows it again
    void SetAppCulled(bool cull)
    {
        if (cull) {
            flags |= kHidden;
        } else {
            flags &= ~kHidden;
        }
    }

    void UpdateObjectUpwards(NiUpdateData& updateData);  // callee: 0xee0930
    static bool SetMotionType(NiAVObject* top, MotionType motionType, bool includeChildren, bool force, bool activate);  // callee: 0x104cb90

    // 48
    NiTransform local;
    // 7C
    std::uint8_t unk7C[0x68];
    // E4
    NiBound worldBound;
    // F4
    std::uint32_t flags;
    // F8
    std::uint8_t unkF8[0x11];
    // 109
    std::uint8_t flags02;
    // 10A
    std::uint8_t unk10A[0x06];
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "world bound offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "scene flags sit at 0xF4");
static_assert(offsetof(NiAVObject, flags02) == 0x109, "second flag byte offset");

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    bool FindScabbardNode();  // callee: 0x2237f0
};

class UI3DSceneManager
{
public:
    void AttachChild(NiAVObject* object, std::uint32_t slot);  // callee: 0x98aae0
};

extern const BSFixedString g_invMarkerName332fe68;
extern const float g_milliradian1b5bdc4;
extern NiMatrix3 g_identityMatrix20ced98;
extern UI3DSceneManager* g_uiSceneManager3230a00;
extern float g_boundTargetRadius20bae98;
extern const float g_unitScale1b5be28;
extern const float g_maxAspectRatio1b5be34;
extern std::int32_t g_displayWidth20d02b8;
extern std::int32_t g_displayHeight20d02d0;
extern const NiPoint3 g_zeroPoint331c458;

class ExtraDataList
{
public:
    void SetCount(std::uint16_t count);               // callee: 0x160760
    void CopyExtraData(const ExtraDataList* source);  // callee: 0x15a520

    // 00
    std::uint8_t unk00[0x20];
};
static_assert(0x20 == sizeof(ExtraDataList), "an extra data list spans 0x20 bytes here");

class ModelAttachPoint
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual NiAVObject* GetAttachRoot();  // 06
};

void AttachMenuModel(NiAVObject* root, NiAVObject* model);  // callee: 0x1ed800

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void SetObjectReference(TESBoundObject* object);  // 84

    ModelAttachPoint* GetModelAttachPoint();  // callee: 0x2eebe0

    // the reference's own extra data
    ExtraDataList* GetExtraList() { return &extraList; }

    // 20
    std::uint8_t unk20[0x50];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the reference's extra data list sits at 0x70");

// A handle on a model database entry; its destructor releases the entry.
class ModelHandle
{
public:
    ModelHandle() : entry(nullptr) {}
    ~ModelHandle();  // callee: 0x19adc0

    // 00
    void* entry;
};

bool FindLoadedModel(const char* path, ModelHandle* handle);  // callee: 0xfc93d0

class ProcessLists
{
public:
    void Function785240();  // callee: 0x785240
};

extern ProcessLists* g_processLists219e570;
extern bool g_inventory3DEnabled20bad18;

class BSTask
{
public:
    // 00
    virtual ~BSTask();

    // 08
    std::uint8_t unk08[0x10];
};

class IOTask : public BSTask
{
};

class QueuedFile : public IOTask
{
public:
    void BeginProcessing();  // callee: 0xfc7a60

    // 18
    std::uint8_t fileUnk18[0x20];
};
static_assert(0x38 == sizeof(QueuedFile), "the queued file part ends at 0x38");

namespace BSResource
{
    class IEntryDB
    {
    public:
        class PostFlushNotify
        {
        public:
            // 00
            virtual ~PostFlushNotify();

            // 08
            std::uint8_t unk08[0x10];
        };
    };

    template <class Traits>
    class EntryDB;
}

namespace BSModelDB
{
    struct DBTraits;
}

class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    BSQueuedResourceCollectionBase(std::uint32_t priority, QueuedFile* parent);  // callee: 0xfc8380

    // 50
    std::uint8_t unk50[0x08];
};
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "collection base size");

// The storage half of a small array: a capacity word whose top bit says the entries live inline.
template <class T, std::uint32_t N>
class SmallArrayStorage
{
public:
    SmallArrayStorage() : capacity(0), local(1) {}

    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    std::uint32_t unk04;
    union
    {
        T* heap;
        T localData[N];
    } data;
};

// The count half of a small array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee: 0xce0970
    ~BSTArrayBase();

    // moves count elements of the given size from index from to index to
    void Move(void* data, std::uint32_t to, std::uint32_t from, std::uint32_t count, std::uint32_t stride);  // callee: 0xce0980

    std::uint32_t size;
};

struct QueuedModelEntry
{
    void* unk00;
    void* unk08;
};

template <class T, std::uint32_t N>
class SmallArray : public SmallArrayStorage<T, N>, public BSTArrayBase
{
};

template <class Database, int Kind>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase
{
public:
    BSQueuedResourceCollection() : BSQueuedResourceCollectionBase(3, nullptr) {}

    // 58
    SmallArray<QueuedModelEntry, Kind> queue;
};

// The model database the menu item task loads from.
using ModelTraits = BSModelDB::DBTraits;
using ModelEntryDB = BSResource::EntryDB<ModelTraits>;

// The task that loads a menu item's model in the background.
class NewInventoryMenuItemLoadTask : public BSQueuedResourceCollection<ModelEntryDB, 1>
{
public:
    NewInventoryMenuItemLoadTask(TESBoundObject* displayItem, TESBoundObject* displayModel, TESObjectREFR* ref) :
        item(displayItem),
        model(displayModel),
        targetRef(ref)
    {
    }

    static void* operator new(std::size_t size);  // callee: 0x10b9f0

    // 78
    TESBoundObject* item;
    // 80
    TESBoundObject* model;
    // 88
    TESObjectREFR* targetRef;
};
static_assert(offsetof(NewInventoryMenuItemLoadTask, item) == 0x78, "task item offset");
static_assert(sizeof(NewInventoryMenuItemLoadTask) == 0x90, "task size");

void SwapBytes(void* first, void* second, void* temp, std::uint32_t bytes);  // callee: 0xce0f40

class Inventory3DManager
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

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
    static_assert(0x20 == sizeof(LoadedInventoryModel), "one loaded model entry spans 0x20 bytes");

    class LoadedModelArray : public SmallArrayStorage<LoadedInventoryModel, 7>, public BSTArrayBase
    {
    public:
        // the inline entries while local is set, otherwise the heap block
        LoadedInventoryModel* GetData() { return local ? data.localData : data.heap; }
        LoadedInventoryModel& operator[](std::uint32_t index) { return GetData()[index]; }

        // the entry at size - 1
        LoadedInventoryModel& Back() { return (*this)[size - 1]; }
        LoadedInventoryModel& front() { return GetData()[0]; }
        LoadedInventoryModel* begin() { return size ? GetData() : nullptr; }

        void DestroyElements(std::uint32_t first, std::uint32_t number);  // callee: 0x93f8d0
        std::uint32_t EmplaceBack(TESForm* item, TESBoundObject* model, NiPointer<NiAVObject> object, std::uint32_t slot, float radius);  // callee: 0x93f480

        // drops every element
        void clear()
        {
            if (GetData()) {
                DestroyElements(0, size);
                size = 0;
            }
        }

        // drops one element and closes the gap
        void RemoveAt(std::uint32_t index)
        {
            if (size == 1) {
                clear();
            } else {
                DestroyElements(index, 1);
                Move(GetData(), index, index + 1, size - index - 1, sizeof(LoadedInventoryModel));
                --size;
            }
        }

        void erase(LoadedInventoryModel* position) { RemoveAt(static_cast<std::uint32_t>(position - GetData())); }

        // Exchanges an entry with the last one through a stack buffer of the entry's size.
        void SwapWithBack(std::uint32_t index)
        {
            std::uint8_t temp[sizeof(LoadedInventoryModel)];
            SwapBytes(&(*this)[index], &Back(), temp, sizeof(LoadedInventoryModel));
        }
    };

    void LoadInventoryItem(TESBoundObject* shownItem, ExtraDataList* shownExtra);  // compared: 0x93de00

    void UnloadInventoryItem();                                       // callee: 0x93e1c0
    void Function93ec80(TESBoundObject* item, ExtraDataList* extra);  // callee: 0x93ec80
    TESBoundObject* GetInventoryModel(TESBoundObject* item);          // callee: 0x93e6b0
    void DetachLoadedModel(LoadedInventoryModel& entry);  // callee: 0x93eb20

    static constexpr std::uint32_t kMaxLoadedModels = 7;

    // Scales the display model to the view and centres it on the item position.
    // noinline: own body at 0x93e9d0, compared in Inventory3DManager_93e9d0
    __declspec(noinline) void FitDisplayModel(const NiPointer<NiAVObject>& model, float boundRadius)
    {
        const auto* scaleData = static_cast<const BSInvMarker*>(model->GetExtraData(g_invMarkerName332fe68));
        float scale = (boundRadius > 0.0f && scaleToBound) ? g_boundTargetRadius20bae98 / boundRadius : g_unitScale1b5be28;
        scale *= itemScaleCopy;
        if (scaleData) {
            scale *= scaleData->displayScale;
        }
        const float aspect = static_cast<float>(g_displayWidth20d02b8) / static_cast<float>(g_displayHeight20d02d0);
        if (aspect > g_maxAspectRatio1b5be34) {
            scale *= g_maxAspectRatio1b5be34 / aspect;
        }
        model->local.scale = fabsf(scale);

        NiUpdateData updateData{};
        model->UpdateObjectUpwards(updateData);

        NiAVObject* object = model.get();
        NiPoint3 offset = g_zeroPoint331c458;
        if (scaleToBound) {
            offset.x = object->worldBound.center.x - object->local.translate.x;
            offset.y = object->worldBound.center.y - object->local.translate.y;
            offset.z = object->worldBound.center.z - object->local.translate.z;
        }
        object->local.translate.x = itemPosCopy.x - offset.x;
        object->local.translate.y = itemPosCopy.y - offset.y;
        object->local.translate.z = itemPosCopy.z - offset.z;
        object->UpdateObjectUpwards(updateData);
    }

    // Prepares a freshly built item model for the inventory view and records it.
    // noinline: own body at 0x93e720, compared in Inventory3DManager_93e720
    __declspec(noinline) void InitializeDisplayObject(TESBoundObject* item, TESBoundObject* model, const NiPointer<NiAVObject>& root)
    {
        if (!root) {
            return;
        }
        if (BSFadeNode* fadeNode = root->AsFadeNode()) {
            fadeNode->flags02 |= 0x10;
        }
        if (item->formType == FormType::Weapon) {
            static_cast<BSFadeNode*>(root->AsNode())->FindScabbardNode();
        }

        NiUpdateData updateData;
        updateData.time = 0.0f;
        updateData.flags = 0;
        root->UpdateObjectUpwards(updateData);

        if (const auto* marker = static_cast<const BSInvMarker*>(root->GetExtraData(g_invMarkerName332fe68))) {
            NiMatrix3 rotation;
            rotation.SetEulerAngles(marker->angleX * g_milliradian1b5bdc4, marker->angleY * g_milliradian1b5bdc4,
                                    marker->angleZ * g_milliradian1b5bdc4);
            root->local.rotate = rotation;
        } else {
            root->local.rotate = g_identityMatrix20ced98;
        }
        NiAVObject::SetMotionType(root.get(), static_cast<MotionType>(4), true, false, true);

        const float radius = root->worldBound.radius;
        FitDisplayModel(root, radius);
        g_uiSceneManager3230a00->AttachChild(root.get(), unk34);

        if (loadedModels.size == kMaxLoadedModels) {
            DetachLoadedModel(loadedModels.front());
            loadedModels.erase(loadedModels.begin());
        }
        loadedModels.EmplaceBack(item, model, root, unk34, radius);
    }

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
    ExtraDataList originalExtra;
    // 60
    LoadedModelArray loadedModels;
    // 150
    std::uint8_t unk150[0x08];
    // 158
    NiPointer<NewInventoryMenuItemLoadTask> loadTask;
    // 160
    std::uint8_t unk160;
    // 161
    bool scaleToBound;
};
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "loaded models offset");
static_assert(offsetof(Inventory3DManager, loadTask) == 0x158, "load task offset");
