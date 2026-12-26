// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; Fallout 4 sibling bodies named for their resemblance only, not opened; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited CommonLibSSE-NG bodies (the growable array and its policy); the rest is original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot, GFxFocusGroupDescr, GFxMouseState, GMatrix3D: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::GetMouseState, GFxMovieRoot::RemovePrePassCharacter, GFxMovieRoot::SetPause, GFxMovieRoot::Invoke, GFxMovieRoot::InvokeArgs, GFxMovieRoot::CreateString, GFxMovieRoot::CreateArray, GFxMovieRoot::CreateStringW, GFxMovieRoot::SetModalClip, GFxMovieRoot::GetVariableArraySize, GFxMovieRoot::GotoLabeledFrame, GFxMovieRoot::GotoFrame, GFxMovieRoot::focusGroups, GFxMovieRoot::controllerGroups, GFxMovieRoot::movieDef, GFxMovieRoot::flags, GFxFocusGroupDescr::lastFocused, GFxFocusGroupDescr::modalClip, GFxFocusGroupDescr::focusRectShown, GFxMovieRoot::HideFocusRect, GFxMouseState::SetTopmostEntity, GFxMouseState::topmost, GFxMouseState::previousTopmost, GFxMouseState::buttons, GFxMouseState::prevButtons, GFxMouseState::cursorType, GFxCharacterHandle::~GFxCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// GASStringCtx, GASValue, GFxMovieLevel, GFxMovieLevelArray, GFxPauseListener, GASStringNode, GASStringManager, GASGlobalData, GASGlobalContext, GASArrayObject, GFxValue, GFxKeyEvent, GFxFocusKeyInfo, GFxASCharacter, GFxCharacterHandle, GFxWeakCharProxy, GASObjectIface, GASObject, GFxMoviePlaylist, GFxMovieDefData, GFxMovieDef, GFxLogInner, GFxLog, GFxLogBase, GASString, GASArrayPtr, GFxASCharacterPtr, GFxWeakCharPtr: STANDIN GUESS(low)
// Destroy, other, result, newProxy: GUESS(low); GASValue::Destroy at 0xd0be30 is the destructor in the accepted GASValue_d0be30.cpp
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot60, Slot61, Slot62, RootSlot00, RootSlot01, RootSlot02, RootSlot03, PlSlot00, PlSlot01, PlSlot02, PlSlot03, PlSlot04, PlSlot05, PlSlot06, PlSlot07, PlSlot08, PlSlot09, PlSlot10, PlSlot11, PlSlot12, IfaceSlot00, IfaceSlot01, LogSlot00, LogSlot01, LogSlot02, CharSlot00, CharSlot01, CharSlot02, CharSlot03, CharSlot04, CharSlot05, CharSlot06, CharSlot07, CharSlot08, CharSlot09, CharSlot10, CharSlot11, CharSlot12, CharSlot13, CharSlot14, CharSlot15, CharSlot16, CharSlot17, CharSlot18, CharSlot19, CharSlot20, CharSlot21, CharSlot22, CharSlot23, CharSlot24, CharSlot25, CharSlot26, CharSlot27, CharSlot28, CharSlot29, CharSlot30, CharSlot31, CharSlot32, CharSlot33, CharSlot34, CharSlot35, CharSlot36, CharSlot37, CharSlot38, CharSlot39, CharSlot40, CharSlot41, CharSlot42, CharSlot43, CharSlot44, CharSlot45, CharSlot46, CharSlot47, CharSlot48, CharSlot49, CharSlot50, CharSlot51, CharSlot52, CharSlot53, CharSlot54, CharSlot55, CharSlot56, CharSlot57, CharSlot58, CharSlot59: GUESS(low)
// Construct, GetContext, SetDirty, OnPause, gGlobalHeap, gLogGotoLabeledFrameFmt, GetTimerTicks, TestBit, CreateArrayObject, CreateStringNode, CreateStringNodeW, ReleaseNode, InitObject, ToObject, GetWeakProxy, Get, proxy, topmostIsNull, previousTopmostIsNull, ClearValue, Release, CreateHandle, OnHideFocusRect, GetObjectType, GetLabeledFrame, GetLog, LogMessage, inner, ProcessFocusKey, FinalizeFocusKey, FindVariable, FindInvokeTarget, InvokeInternal, InvokeHelper, ConvertValue, unk00, unk04, unk08, unk10, unk14, unk18, unk20, unk26, unk28, unk29, unk30, unk38, unk40, unk50, unk68, unkA6C, unk24D8, unk25E4Gap, unk2628, unk2B48, unk2B5C, unkC0, unk110, unk4D, GFxMovieLevelArray::data, GFxMovieLevelArray::size, GFxMovieDef::data, entry, x, y, buttons, next, m, type, strNode, refCount, stringManager, gc, arrayProto, global, keyCodeVal, unk27, shift, handle, character, parent, iface, arraySize, playlist, logBase, pHeap, pLevels, pContext, viewportWidth, viewportHeight, viewportX, viewportY, pPerspective3D, pView3D, mouseStates, mouseStateCount, pModal, prePassChars, pausedTime, pauseStartTime, pPauseList, GetStringManager, GetArrayProto, AddRef, ReleaseInternal, node, object, TwipsToPixels, GetLastPosition, GetButtonsState, lastPosition: GUESS(low)
// GMemoryHeap, GArrayDefaultPolicy, GConstructorMov, GArrayDataBase, GArrayBase, GPointF: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Alloc, Realloc, Free, AllocAutoHeap, GetMinCapacity, GetGranularity, NeverShrinking, GetCapacity, SetCapacity, capacity, CopyArrayForward, IsMovable, Reserve, ResizeNoConstruct, GetSize, Clear, RemoveAt, GArrayDataBase::data, GArrayDataBase::size, GArrayBase::data, policy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: Reserve, ResizeNoConstruct, Clear, RemoveAt, CopyArrayForward and the policy accessors are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 94, GArrayBase.h:281 to 304 and 410 to 424, GConstructorMov.h:62 to 75 and GArrayDefaultPolicy.h:16 to 21 (MIT), with the template arguments reduced to the element type.
// Adapted body: GArrayBase::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayBase.h:337 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_a_o2.cpp:61 resembles the assignment of the weak character pointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// Tests a single bit in a 32-bit flag word by bit index.
inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1U) != 0;
}

class GMemoryHeap {
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t size, std::size_t align);
    virtual void* Realloc(void* ptr, std::size_t size);
    virtual void  Free(void* ptr);
    virtual void* AllocAutoHeap(const void* heapAddr, std::size_t size);
};

extern GMemoryHeap* gGlobalHeap;
extern const char   gLogGotoLabeledFrameFmt[];
std::uint64_t       GetTimerTicks();

struct GMatrix3D {
    void  Construct();
    float m[4][4];
};
static_assert(sizeof(GMatrix3D) == 0x40, "GMatrix3D is 0x40 bytes");

struct GFxMovieLevel {
    void           SetDirty(std::int32_t flag);
    std::uint8_t   unk00[0x08];
    GFxMovieLevel* entry;
};
static_assert(sizeof(GFxMovieLevel) == 0x10, "GFxMovieLevel is 0x10 bytes");

struct GFxMovieLevelArray {
    GFxMovieLevel* data;
    std::uint64_t  size;
};

struct GASStringNode {
    std::uint8_t  unk00[0x10];
    std::uint32_t refCount;

    void ReleaseNode();
    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }
};
static_assert(offsetof(GASStringNode, refCount) == 0x10, "refCount sits at 0x10");

struct GASStringManager {
    GASStringNode* CreateStringNode(const char* str);
    GASStringNode* CreateStringNodeW(const void* wstr);
};

struct GASGlobalData {
    std::uint8_t      unk00[0x20];
    std::uint8_t      gc[0x4D8];
    GASStringManager* stringManager;
    std::uint8_t      unk500[0x50];
    void*             arrayProto;

    GASStringManager* GetStringManager() const { return stringManager; }
    void*             GetArrayProto() const { return arrayProto; }
};
static_assert(offsetof(GASGlobalData, gc) == 0x20, "gc sits at 0x20");
static_assert(offsetof(GASGlobalData, stringManager) == 0x4F8, "stringManager sits at 0x4F8");
static_assert(offsetof(GASGlobalData, arrayProto) == 0x550, "arrayProto sits at 0x550");

struct GASArrayObject {
    std::uint8_t  unk00[0x10];
    std::uint32_t refCount;

    void ReleaseInternal();
    void Release()
    {
        if (refCount & 0x3FFFFFFU) {
            --refCount;
            ReleaseInternal();
        }
    }
};
static_assert(offsetof(GASArrayObject, refCount) == 0x10, "refCount sits at 0x10");

struct GASObjectIface {
    virtual void         IfaceSlot00();
    virtual void         IfaceSlot01();
    virtual std::int32_t GetObjectType();
};

struct GASObject {
    std::uint8_t   unk00[0x20];
    GASObjectIface iface;
    std::uint8_t   unk28[0x50];
    std::uint32_t  arraySize;
};
static_assert(offsetof(GASObject, iface) == 0x20, "iface sits at 0x20");
static_assert(offsetof(GASObject, arraySize) == 0x78, "arraySize sits at 0x78");

struct GASGlobalContext;

// Owning pointer to a collected array object.
struct GASArrayPtr {
    explicit GASArrayPtr(GASArrayObject* obj) : object(obj) {}
    ~GASArrayPtr()
    {
        if (object) {
            object->Release();
        }
    }

    GASArrayObject* object;
};

// Counted handle to an interned string node.
struct GASString {
    explicit GASString(GASStringNode* strNode) : node(strNode) { node->AddRef(); }
    ~GASString() { node->Release(); }

    GASStringNode* node;
};

struct GASValue {
    GASValue() { type = 0; }
    explicit GASValue(const GASString& str)
    {
        type = 5;
        strNode = str.node;
        strNode->AddRef();
    }
    explicit GASValue(const GASArrayPtr& arr) { InitObject(arr.object); }
    ~GASValue() { Destroy(); }

    union {
        struct {
            std::uint8_t   type;
            std::uint8_t   unk01[0x07];
            GASStringNode* strNode;
            std::uint8_t   unk10[0x10];
        };
        std::uint8_t unk00[0x20];
    };

    void       InitObject(GASArrayObject* obj);
    GASObject* ToObject(GASGlobalContext* ctx);
    void       Destroy();
};
static_assert(sizeof(GASValue) == 0x20, "GASValue is 0x20 bytes");

struct GASGlobalContext {
    std::uint8_t   unk00[0xF0];
    GASGlobalData* global;

    bool FindVariable(const GASString* path, GASValue* outVal, void* arg3, void* arg4, void* arg5, std::uint32_t arg6);
};
static_assert(offsetof(GASGlobalContext, global) == 0xF0, "global sits at 0xF0");

GASArrayObject* CreateArrayObject(GASGlobalContext* ctx, void* proto, void* gc, std::uint32_t arg3, std::int32_t arg4);

struct GFxValue {
    std::uint8_t  unk00[0x08];
    std::uint32_t type;

    void ClearValue();
};
static_assert(offsetof(GFxValue, type) == 0x08, "GFxValue::type sits at 0x08");

class GASStringCtx {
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
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual GASGlobalContext* GetContext();
    bool InvokeHelper(const char* methodName, GASValue* result, const char* fmt, void* args);
};

// Converts a stage coordinate in twips to pixels.
inline float TwipsToPixels(float twips)
{
    return twips / 20.0f;
}

struct GPointF {
    float x;
    float y;
};

struct GArrayDefaultPolicy {
    std::size_t GetMinCapacity() const { return 0; }
    std::size_t GetGranularity() const { return 4; }
    bool        NeverShrinking() const { return false; }
    std::size_t GetCapacity() const { return capacity; }
    void        SetCapacity(std::size_t newCapacity) { capacity = newCapacity; }

    std::size_t capacity;
};

// Element policy for types that may be relocated with a raw memory move.
template <class T>
struct GConstructorMov {
    static void CopyArrayForward(T* dst, const T* src, std::size_t count)
    {
        std::memmove(dst, src, count * sizeof(T));
    }

    static bool IsMovable() { return true; }
};

// Storage of a growable array: buffer, element count and capacity policy.
template <class T>
struct GArrayDataBase {
    void Reserve(const void* heapAddr, std::size_t newCapacity)
    {
        if (policy.NeverShrinking() && newCapacity < policy.GetCapacity()) {
            return;
        }
        if (newCapacity < policy.GetMinCapacity()) {
            newCapacity = policy.GetMinCapacity();
        }
        if (newCapacity == 0) {
            if (data) {
                gGlobalHeap->Free(data);
                data = nullptr;
            }
            policy.SetCapacity(0);
        } else {
            std::size_t gran = policy.GetGranularity();
            std::size_t rounded = (newCapacity + gran - 1) / gran * gran;
            if (data) {
                if (GConstructorMov<T>::IsMovable()) {
                    data = static_cast<T*>(gGlobalHeap->Realloc(data, sizeof(T) * rounded));
                } else {
                    T* newData = static_cast<T*>(gGlobalHeap->AllocAutoHeap(heapAddr, sizeof(T) * rounded));
                    for (std::size_t i = 0; i < size; ++i) {
                        newData[i] = data[i];
                    }
                    gGlobalHeap->Free(data);
                    data = newData;
                }
            } else {
                data = static_cast<T*>(gGlobalHeap->AllocAutoHeap(heapAddr, sizeof(T) * rounded));
            }
            policy.SetCapacity(rounded);
        }
    }

    void ResizeNoConstruct(const void* heapAddr, std::size_t newSize)
    {
        std::size_t oldSize = size;
        if (newSize < oldSize) {
            if (newSize < (policy.GetCapacity() >> 1)) {
                Reserve(heapAddr, newSize);
            }
        } else if (newSize >= policy.GetCapacity()) {
            Reserve(heapAddr, newSize + (newSize >> 2));
        }
        size = newSize;
    }

    T*                  data;
    std::size_t         size;
    GArrayDefaultPolicy policy;
};

// Growable array interface over its storage.
template <class T>
struct GArrayBase {
    std::size_t GetSize() const { return data.size; }
    T&          operator[](std::size_t index) { return data.data[index]; }

    void Clear() { data.ResizeNoConstruct(&data, 0); }

    void RemoveAt(std::size_t index)
    {
        if (data.size == 1) {
            Clear();
        } else {
            GConstructorMov<T>::CopyArrayForward(data.data + index, data.data + index + 1, data.size - 1 - index);
            --data.size;
        }
    }

    GArrayDataBase<T> data;
};

struct GFxASCharacter;

// Names a character of the movie, so that it can be found again after it was unloaded.
struct GFxCharacterHandle {
    ~GFxCharacterHandle();  // compared: 0xd30920

    std::int32_t    refCount;
    std::uint32_t   unk04;
    GFxASCharacter* character;
    GASString       unk10;
    GASString       unk18;
    GASString       unk20;
};
static_assert(offsetof(GFxCharacterHandle, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(sizeof(GFxCharacterHandle) == 0x28, "GFxCharacterHandle is 0x28 bytes");

struct GFxWeakCharProxy;

struct GFxASCharacter {
    virtual void CharSlot00();
    virtual void CharSlot01();
    virtual void CharSlot02();
    virtual void CharSlot03();
    virtual void CharSlot04();
    virtual void CharSlot05();
    virtual void CharSlot06();
    virtual void CharSlot07();
    virtual void CharSlot08();
    virtual void CharSlot09();
    virtual void CharSlot10();
    virtual void CharSlot11();
    virtual void CharSlot12();
    virtual void CharSlot13();
    virtual void CharSlot14();
    virtual void CharSlot15();
    virtual void CharSlot16();
    virtual void CharSlot17();
    virtual void CharSlot18();
    virtual void CharSlot19();
    virtual void CharSlot20();
    virtual void CharSlot21();
    virtual void CharSlot22();
    virtual void CharSlot23();
    virtual void CharSlot24();
    virtual void CharSlot25();
    virtual void CharSlot26();
    virtual void CharSlot27();
    virtual void CharSlot28();
    virtual void CharSlot29();
    virtual void CharSlot30();
    virtual void CharSlot31();
    virtual void CharSlot32();
    virtual void CharSlot33();
    virtual void CharSlot34();
    virtual void CharSlot35();
    virtual void CharSlot36();
    virtual void CharSlot37();
    virtual void CharSlot38();
    virtual void CharSlot39();
    virtual void CharSlot40();
    virtual void CharSlot41();
    virtual void CharSlot42();
    virtual void CharSlot43();
    virtual void CharSlot44();
    virtual void CharSlot45();
    virtual void CharSlot46();
    virtual void CharSlot47();
    virtual void CharSlot48();
    virtual void CharSlot49();
    virtual void CharSlot50();
    virtual void CharSlot51();
    virtual void CharSlot52();
    virtual void CharSlot53();
    virtual void CharSlot54();
    virtual void CharSlot55();
    virtual void CharSlot56();
    virtual void CharSlot57();
    virtual void CharSlot58();
    virtual void CharSlot59();
    virtual bool OnHideFocusRect(void* arg1, std::uint32_t controllerIdx, std::uint32_t arg3);

    // volatile: Scaleform GRefCountImplCore reference count uses volatile storage
    volatile std::int32_t refCount;
    std::uint8_t          unk0C[0x24];
    void*                 parent;
    std::uint8_t          unk38[0x98];
    GFxCharacterHandle*   handle;

    void                Release();
    void                AddRef() { ++refCount; }
    GFxWeakCharProxy*   GetWeakProxy();
    GFxCharacterHandle* CreateHandle();
};
static_assert(offsetof(GFxASCharacter, refCount) == 0x08, "refCount sits at 0x08");
static_assert(offsetof(GFxASCharacter, parent) == 0x30, "parent sits at 0x30");
static_assert(offsetof(GFxASCharacter, handle) == 0xD0, "handle sits at 0xD0");

// Counted pointer to a character.
struct GFxASCharacterPtr {
    GFxASCharacterPtr() : object(nullptr) {}
    explicit GFxASCharacterPtr(GFxASCharacter* character) : object(character) { object->AddRef(); }
    GFxASCharacterPtr(const GFxASCharacterPtr& other) : object(other.object)
    {
        if (object) {
            object->AddRef();
        }
    }
    ~GFxASCharacterPtr()
    {
        if (object) {
            object->Release();
        }
    }
    GFxASCharacterPtr& operator=(const GFxASCharacterPtr& other)
    {
        if (other.object) {
            other.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = other.object;
        return *this;
    }

    GFxASCharacter* object;
};

// Outlives its character, which clears the pointer when it goes away.
struct GFxWeakCharProxy {
    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount == 0) {
            gGlobalHeap->Free(this);
        }
    }

    std::int32_t    refCount;
    std::uint32_t   unk04;
    GFxASCharacter* character;
};
static_assert(offsetof(GFxWeakCharProxy, character) == 0x08, "character sits at 0x08");

// Pointer to a character that does not keep it alive.
struct GFxWeakCharPtr {
    // Gives the character while it lives; drops the proxy of one that is gone.
    GFxASCharacterPtr Get()
    {
        GFxASCharacterPtr result;
        if (proxy) {
            GFxASCharacter* character = proxy->character;
            if (character) {
                result = GFxASCharacterPtr(character);
            } else {
                proxy->Release();
                proxy = nullptr;
            }
        }
        return result;
    }

    GFxWeakCharPtr& operator=(const GFxWeakCharPtr& other)
    {
        if (other.proxy) {
            other.proxy->AddRef();
        }
        if (proxy) {
            proxy->Release();
        }
        proxy = other.proxy;
        return *this;
    }

    GFxWeakCharPtr& operator=(GFxASCharacter* character)
    {
        if (character) {
            GFxWeakCharProxy* newProxy = character->GetWeakProxy();
            if (proxy) {
                proxy->Release();
            }
            proxy = newProxy;
        } else {
            if (proxy) {
                proxy->Release();
            }
            proxy = nullptr;
        }
        return *this;
    }

    GFxWeakCharProxy* proxy;
};
static_assert(sizeof(GFxWeakCharPtr) == 0x08, "GFxWeakCharPtr is 0x08 bytes");

// What one mouse points at and how its buttons stand, now and before the last change.
struct GFxMouseState {
    // Makes entity (or nothing) the topmost one under the mouse and remembers the one before it.
    void SetTopmostEntity(GFxASCharacter* entity);  // compared: 0xd52920

    GPointF       GetLastPosition() const { return lastPosition; }
    std::uint32_t GetButtonsState() const { return buttons; }

    GFxWeakCharPtr topmost;
    GFxWeakCharPtr previousTopmost;
    std::uint8_t   unk10[0x08];
    std::uint32_t  buttons;
    std::uint32_t  prevButtons;
    GPointF        lastPosition;
    std::uint32_t  cursorType;
    std::uint8_t   topmostIsNull : 1;
    std::uint8_t   previousTopmostIsNull : 1;
};
static_assert(sizeof(GFxMouseState) == 0x30, "GFxMouseState is 0x30 bytes");
static_assert(offsetof(GFxMouseState, buttons) == 0x18, "buttons sits at 0x18");
static_assert(offsetof(GFxMouseState, lastPosition) == 0x20, "lastPosition sits at 0x20");

struct GFxFocusGroupDescr {
    std::uint8_t        unk00[0x28];
    GFxWeakCharPtr      lastFocused;
    GFxCharacterHandle* modalClip;
    std::uint8_t        unk38[0x14];
    bool                focusRectShown;
    std::uint8_t        unk4D[0x03];
};
static_assert(sizeof(GFxFocusGroupDescr) == 0x50, "GFxFocusGroupDescr is 0x50 bytes");
static_assert(offsetof(GFxFocusGroupDescr, lastFocused) == 0x28, "lastFocused sits at 0x28");
static_assert(offsetof(GFxFocusGroupDescr, modalClip) == 0x30, "modalClip sits at 0x30");
static_assert(offsetof(GFxFocusGroupDescr, focusRectShown) == 0x4C, "focusRectShown sits at 0x4C");

struct GFxKeyEvent {
    std::uint32_t unk00;
    std::uint16_t keyCodeVal;
    std::uint8_t  unk06;
    std::uint8_t  unk07;
    std::uint8_t  shift;
    std::uint8_t  unk09[0x07];
};
static_assert(offsetof(GFxKeyEvent, keyCodeVal) == 0x04, "keyCodeVal sits at 0x04");
static_assert(offsetof(GFxKeyEvent, shift) == 0x08, "shift sits at 0x08");

struct GFxFocusKeyInfo {
    void*           unk00;
    GFxASCharacter* character;
    std::int32_t    unk10;
    float           unk14[4];
    std::uint32_t   unk24;
    std::uint16_t   unk28;
    std::uint8_t    unk2A[0x06];
};
static_assert(offsetof(GFxFocusKeyInfo, character) == 0x08, "character sits at 0x08");
static_assert(offsetof(GFxFocusKeyInfo, unk10) == 0x10, "unk10 sits at 0x10");

struct GFxMoviePlaylist {
    virtual void PlSlot00();
    virtual void PlSlot01();
    virtual void PlSlot02();
    virtual void PlSlot03();
    virtual void PlSlot04();
    virtual void PlSlot05();
    virtual void PlSlot06();
    virtual void PlSlot07();
    virtual void PlSlot08();
    virtual void PlSlot09();
    virtual void PlSlot10();
    virtual void PlSlot11();
    virtual void PlSlot12();
    virtual bool GetLabeledFrame(const char* label, std::uint32_t* outFrame, bool arg3);
};

struct GFxMovieDefData {
    std::uint8_t      unk00[0x18];
    GFxMoviePlaylist* playlist;
};
static_assert(offsetof(GFxMovieDefData, playlist) == 0x18, "playlist sits at 0x18");

struct GFxMovieDef {
    std::uint8_t     unk00[0x38];
    GFxMovieDefData* data;
};
static_assert(offsetof(GFxMovieDef, data) == 0x38, "data sits at 0x38");

struct GFxLogInner {
    void LogMessage(const char* fmt, const char* arg1);
};

struct GFxLog {
    std::uint8_t unk00[0x18];
    GFxLogInner  inner;

    void Release();
};
static_assert(offsetof(GFxLog, inner) == 0x18, "GFxLog::inner sits at 0x18");

struct GFxLogBase {
    virtual void    LogSlot00();
    virtual void    LogSlot01();
    virtual void    LogSlot02();
    virtual GFxLog* GetLog(std::uint32_t flags);
};

class GFxPauseListener {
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
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void OnPause(bool paused);
    std::uint8_t      unk08[0xA8];
    GFxPauseListener* next;
};
static_assert(offsetof(GFxPauseListener, next) == 0xB0, "next sits at 0xB0");

class GFxMovieRoot {
public:
    virtual void RootSlot00();
    virtual void RootSlot01();
    virtual void RootSlot02();
    virtual void RootSlot03();
    virtual void GotoFrame(std::uint32_t frame);

    void* FindInvokeTarget(const char* methodName);
    bool  InvokeInternal(const char* name, void* target, GASValue* result, const char* fmt, void* args);
    void  ConvertValue(void* ctx, const GASValue& src, void* dst);
    void  ProcessFocusKey(std::int32_t keyType, GFxKeyEvent* event, GFxFocusKeyInfo* info);
    void  FinalizeFocusKey(GFxFocusKeyInfo* info);


    // Returns normalized mouse coordinates and button mask for mouseIndex.
    void GetMouseState(std::uint32_t mouseIndex, float* x, float* y, std::uint32_t* buttons);  // compared: 0xd48740

    // Creates a managed UTF-8 string value.
    void CreateString(GFxValue* value, const char* str);  // compared: 0xcf4c80

    // Creates a managed ActionScript array value.
    void CreateArray(GFxValue* value);  // compared: 0xcf42d0

    // Creates a managed wide string value.
    void CreateStringW(GFxValue* value, const void* wstr);  // compared: 0xcf4d20

    // Removes ch from the pre-pass character list if present.
    void RemovePrePassCharacter(void* ch);  // compared: 0xd4ff00



    // Updates the paused flag, adjusts pause timing, and notifies listeners.
    void SetPause(bool pause);  // compared: 0xd52400

    // Sets or clears the modal clip handle for the controller's focus group.
    void SetModalClip(GFxASCharacter* clip, std::uint32_t controllerIdx);  // compared: 0xd52310

    // Hides the focus rectangle of the controller's focus group, unless the focused character refuses.
    void HideFocusRect(std::uint32_t controllerIdx);  // compared: 0xd4a270

    // Returns the element count of an ActionScript array variable by path.
    std::uint32_t GetVariableArraySize(const char* path);  // compared: 0xd49780

    // Advances the root timeline to the labeled frame plus offset.
    bool GotoLabeledFrame(const char* label, std::int32_t offset);  // compared: 0xd49900

    // Invokes a script method using a format string and variadic arguments.
    bool Invoke(const char* methodName, void* result, const char* fmt, ...);  // compared: 0xd4b070

    // Invokes a script method using a format string and va_list arguments.
    bool InvokeArgs(const char* methodName, void* result, const char* fmt, void* args);  // compared: 0xd4b430

    std::uint8_t       unk08[0x08];
    GFxLogBase         logBase;
    std::uint8_t       unk18[0x20];
    GMemoryHeap*       pHeap;
    GFxMovieLevelArray pLevels;
    std::uint8_t       unk50[0x08];
    GASStringCtx*      pContext;
    GFxMovieDef*       movieDef;
    std::uint8_t       unk68[0x48];
    float              viewportWidth;
    float              viewportHeight;
    float              viewportX;
    float              viewportY;
    std::uint8_t       unkC0[0x40];
    GMatrix3D*         pPerspective3D;
    GMatrix3D*         pView3D;
    std::uint8_t       unk110[0x898];
    GFxMouseState      mouseStates[4];
    std::uint32_t      mouseStateCount;
    std::uint8_t       unkA6C[0x1A64];
    void*              pModal;
    std::uint8_t       unk24D8[0xF0];
    GArrayBase<void*>  prePassChars;
    std::uint32_t      flags;
    std::uint8_t       unk25E4Gap[0x34];
    std::uint64_t      pausedTime;
    std::uint64_t      pauseStartTime;
    std::uint8_t       unk2628[0x20];
    GFxFocusGroupDescr focusGroups[16];
    std::uint8_t       unk2B48[0x04];
    std::uint8_t       controllerGroups[16];
    std::uint8_t       unk2B5C[0x04];
    GFxPauseListener*  pPauseList;
};
static_assert(offsetof(GFxMovieRoot, logBase) == 0x10, "logBase sits at 0x10");
static_assert(offsetof(GFxMovieRoot, pHeap) == 0x38, "pHeap sits at 0x38");
static_assert(offsetof(GFxMovieRoot, pLevels) == 0x40, "pLevels sits at 0x40");
static_assert(offsetof(GFxMovieRoot, pContext) == 0x58, "pContext sits at 0x58");
static_assert(offsetof(GFxMovieRoot, movieDef) == 0x60, "movieDef sits at 0x60");
static_assert(offsetof(GFxMovieRoot, viewportWidth) == 0xB0, "viewportWidth sits at 0xB0");
static_assert(offsetof(GFxMovieRoot, viewportHeight) == 0xB4, "viewportHeight sits at 0xB4");
static_assert(offsetof(GFxMovieRoot, viewportX) == 0xB8, "viewportX sits at 0xB8");
static_assert(offsetof(GFxMovieRoot, viewportY) == 0xBC, "viewportY sits at 0xBC");
static_assert(offsetof(GFxMovieRoot, pPerspective3D) == 0x100, "pPerspective3D sits at 0x100");
static_assert(offsetof(GFxMovieRoot, pView3D) == 0x108, "pView3D sits at 0x108");
static_assert(offsetof(GFxMovieRoot, mouseStates) == 0x9A8, "mouseStates sits at 0x9A8");
static_assert(offsetof(GFxMovieRoot, mouseStateCount) == 0xA68, "mouseStateCount sits at 0xA68");
static_assert(offsetof(GFxMovieRoot, pModal) == 0x24D0, "pModal sits at 0x24D0");
static_assert(offsetof(GFxMovieRoot, prePassChars) == 0x25C8, "prePassChars sits at 0x25C8");
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "flags sits at 0x25E0");
static_assert(offsetof(GFxMovieRoot, pausedTime) == 0x2618, "pausedTime sits at 0x2618");
static_assert(offsetof(GFxMovieRoot, pauseStartTime) == 0x2620, "pauseStartTime sits at 0x2620");
static_assert(offsetof(GFxMovieRoot, focusGroups) == 0x2648, "focusGroups sits at 0x2648");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "controllerGroups sits at 0x2B4C");
static_assert(offsetof(GFxMovieRoot, pPauseList) == 0x2B60, "pPauseList sits at 0x2B60");
