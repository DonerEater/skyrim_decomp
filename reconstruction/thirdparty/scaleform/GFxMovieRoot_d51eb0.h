// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations via bsscaleform/GMemoryHeap.h, thirdparty/scaleform/GRefCountNTSImpl.h, thirdparty/scaleform/GRefCountImpl.h, thirdparty/scaleform/GASObject.h and thirdparty/scaleform/GASObject_d116d0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GMemoryHeap, GMemoryHeap::Free, g_globalHeap: declared and labelled in the included bsscaleform/GMemoryHeap.h
// GRefCountNTSImpl, GRefCountNTSImpl::Release, GRefCountImplCore, _refCount: declared and labelled in the included thirdparty/scaleform/GRefCountNTSImpl.h
// GRefCountImpl, GRefCountImpl::Release: declared and labelled in the included thirdparty/scaleform/GRefCountImpl.h
// GASObjectInterface: declared and labelled in the included thirdparty/scaleform/GASObject.h
// SetKeyboardFocusTo, TransferKeyboardFocus, levels, levelCount, timeline, focusGroups, focusGroupCount, controllerGroups, flags, lastFocused, modalClip, lastFocusKeyCode, focusRectShown: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot_d51eb0, GFxMovieRoot_d51eb0Handle, GFxMovieRoot_d51eb0Character, GFxMovieRoot_d51eb0WeakProxy, GFxMovieRoot_d51eb0WeakRef, GFxMovieRoot_d51eb0Ref, GFxMovieRoot_d51eb0TabArray, GFxMovieRoot_d51eb0FocusGroup, GFxMovieRoot_d51eb0FocusHandler, GFxMovieRoot_d51eb0FocusHandlerRef, GFxMovieRoot_d51eb0Level, GFxMovieRoot_d51eb0StateBag, GFxMovieRoot_d51eb0Environment, GFxMovieRoot_d51eb0Sprite, GFxMovieRoot_d4b2e0Target, GFxMovieRoot_d4b2e0Value, T, Get, Release, AddRef, GetWeakProxy_cf31f0, IsFocusPassThrough, GetObjectType, OnFocus, ResolveFocus_dd4cc0, GetStateAddRef, GetEnvironment, OnFocusChanged_dc40f0, MoveFocus, CallMethodFormatted, kTextFieldType, kFocusHandlerState, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, refCount, unk04, character, proxy, parent, unk10, unk38, object, data, size, capacity, heap, unk01, tabables, unk3A, unk4D, stateBag, unk08, unk18, unk50, unk60, level, movie, a_ptr, a_adopted, a_object, a_other, a_event, a_controller, a_method, a_root, a_current, a_requested, a_unused, a_type, a_character, a_previous, a_next, a_name, a_target, a_result, a_format, a_arguments, current, group, GFxMovieRoot_d4b2e0Character, GFxMovieRoot_d4b2e0ObjectRef, ResolveCharacter_d37030, CallFormatted_d26aa0, type, handle, method, self, environment, a_handle, a_this, a_environment, previous, level0, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"
#include "thirdparty/scaleform/GASObject.h"
#include "thirdparty/scaleform/GASObject_d116d0.h"
#include "thirdparty/scaleform/GRefCountImpl.h"
#include "thirdparty/scaleform/GRefCountNTSImpl.h"

struct GFxMovieRoot_d51eb0Handle;
struct GFxMovieRoot_d4b2e0Target;
struct GFxMovieRoot_d4b2e0Value;
class GFxMovieRoot_d51eb0Character;
class GFxMovieRoot_d51eb0;

// A weak reference to a character: the character clears it when it goes away.
struct GFxMovieRoot_d51eb0WeakProxy
{
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    void Release()
    {
        if (--refCount == 0) {
            delete this;
        }
    }

    std::int32_t refCount;  // 00
    std::uint32_t unk04;  // 04
    GFxMovieRoot_d51eb0Character* character;  // 08
};

// Holds one reference to a counted object.
template <class T>
class GFxMovieRoot_d51eb0Ref
{
public:
    GFxMovieRoot_d51eb0Ref() :
        object(nullptr)
    {
    }

    explicit GFxMovieRoot_d51eb0Ref(T* a_object) :
        object(a_object)
    {
        if (object) {
            object->AddRef();
        }
    }

    ~GFxMovieRoot_d51eb0Ref()
    {
        if (object) {
            object->Release();
        }
    }

    // Takes the new object before it lets the old one go.
    GFxMovieRoot_d51eb0Ref& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
        return *this;
    }

    GFxMovieRoot_d51eb0Ref& operator=(const GFxMovieRoot_d51eb0Ref& a_other) { return *this = a_other.object; }

    T* object;  // 00
};

// Points at a character through its weak proxy.
struct GFxMovieRoot_d51eb0WeakRef
{
    // The character if it is still alive; a dead character's proxy is let go.
    inline GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> Get();

    // Takes over a proxy reference the caller already holds.
    GFxMovieRoot_d51eb0WeakRef& operator=(GFxMovieRoot_d51eb0WeakProxy* a_adopted)
    {
        if (proxy) {
            proxy->Release();
        }
        proxy = a_adopted;
        return *this;
    }

    GFxMovieRoot_d51eb0WeakProxy* proxy;  // 00
};

// A display character as the focus code sees it; slot 00 is the destructor of its counted base.
class GFxMovieRoot_d51eb0Character : public GRefCountNTSImpl
{
public:
    static constexpr int kTextFieldType = 4;

    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual bool IsFocusPassThrough();  // 04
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
    virtual int GetObjectType();  // 2C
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
    virtual void OnFocus(int a_event, GFxMovieRoot_d51eb0Character* a_other, std::uint32_t a_controller, int a_method);  // 3A

    // Not thread-safe, like the base's release: a plain increment.
    void AddRef() { ++_refCount; }
    GFxMovieRoot_d51eb0WeakProxy* GetWeakProxy_cf31f0();  // callee at 0xcf31f0, declared only

    std::uint64_t unk10[4];  // 10
    GFxMovieRoot_d51eb0Character* parent;  // 30
    std::uint8_t unk38[0x60];  // 38
};
static_assert(sizeof(GFxMovieRoot_d51eb0Character) == 0x98, "GFxMovieRoot_d51eb0Character size");

inline GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> GFxMovieRoot_d51eb0WeakRef::Get()
{
    GFxMovieRoot_d51eb0Character* character = nullptr;
    if (proxy) {
        if (proxy->character) {
            character = proxy->character;
        } else {
            proxy->Release();
            proxy = nullptr;
        }
    }
    return GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character>(character);
}

// A growable array of character references on a given heap.
struct GFxMovieRoot_d51eb0TabArray
{
    GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character>* data;  // 00
    std::size_t size;  // 08
    std::size_t capacity;  // 10
    void* heap;  // 18
};

// One focus group: its tab order, modal clip and the last key that moved the focus.
struct GFxMovieRoot_d51eb0FocusGroup
{
    std::uint8_t flags;  // 00
    std::uint8_t unk01[7];  // 01
    GFxMovieRoot_d51eb0TabArray tabables;  // 08
    GFxMovieRoot_d51eb0WeakRef lastFocused;  // 28
    GFxMovieRoot_d51eb0Handle* modalClip;  // 30
    std::uint16_t lastFocusKeyCode;  // 38
    std::uint8_t unk3A[0x12];  // 3A
    bool focusRectShown;  // 4C
    std::uint8_t unk4D[3];  // 4D
};
static_assert(sizeof(GFxMovieRoot_d51eb0FocusGroup) == 0x50, "GFxMovieRoot_d51eb0FocusGroup size");

// The movie's focus handler state: it may redirect a focus request.
struct GFxMovieRoot_d51eb0FocusHandler : public GRefCountImpl
{
    GFxMovieRoot_d51eb0Character* ResolveFocus_dd4cc0(GFxMovieRoot_d51eb0* a_root, GFxMovieRoot_d51eb0Character* a_current,
        GFxMovieRoot_d51eb0Character* a_requested, void* a_unused);  // callee at 0xdd4cc0, declared only
};

// Holds one reference to the focus handler.
class GFxMovieRoot_d51eb0FocusHandlerRef
{
public:
    // Takes over a reference the caller already holds.
    explicit GFxMovieRoot_d51eb0FocusHandlerRef(GFxMovieRoot_d51eb0FocusHandler* a_adopted) :
        object(a_adopted)
    {
    }

    ~GFxMovieRoot_d51eb0FocusHandlerRef()
    {
        if (object) {
            object->Release();
        }
    }

    GFxMovieRoot_d51eb0FocusHandler* object;  // 00
};

// A bag of reference-counted states, looked up by type. The caller owns the reference it gets back.
class GFxMovieRoot_d51eb0StateBag
{
public:
    static constexpr int kFocusHandlerState = 0x1B;

    virtual void Slot00();  // 00
    virtual ~GFxMovieRoot_d51eb0StateBag() {}  // 01
    virtual void Slot02();  // 02
    virtual GRefCountImpl* GetStateAddRef(int a_type);  // 03
};

// The script environment of a level: only its focus notification is modelled.
struct GFxMovieRoot_d51eb0Environment
{
    void OnFocusChanged_dc40f0(GFxMovieRoot_d51eb0Character* a_previous, GFxMovieRoot_d51eb0Character* a_next,
        std::uint32_t a_controller);  // callee at 0xdc40f0, declared only
};

// A level's sprite: only the slot that gives its environment is modelled.
class GFxMovieRoot_d51eb0Sprite
{
public:
    virtual void Slot00();  // 00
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
    virtual GFxMovieRoot_d51eb0Environment* GetEnvironment();  // 1C
};

// One loaded level of the movie.
struct GFxMovieRoot_d51eb0Level
{
    std::int32_t level;  // 00
    std::uint32_t unk04;  // 04
    GFxMovieRoot_d51eb0Sprite* movie;  // 08
};

// A partial view of the movie root: its state bag, levels, top level sprite and focus groups.
class GFxMovieRoot_d51eb0
{
public:
    virtual ~GFxMovieRoot_d51eb0();  // 00

    void TransferKeyboardFocus(GFxMovieRoot_d51eb0Character* a_character, std::uint32_t a_controller);  // callee at 0xd51d10, declared only
    void SetKeyboardFocusTo(GFxMovieRoot_d51eb0Character* a_character, std::uint32_t a_controller);  // compared: 0xd51eb0
    void MoveFocus(GFxMovieRoot_d51eb0Character* a_character, std::uint32_t a_controller, int a_method);  // compared: 0xd53960
    bool CallMethodFormatted(const char* a_name, GFxMovieRoot_d4b2e0Target* a_target, GFxMovieRoot_d4b2e0Value* a_result,
        const char* a_format, char* a_arguments);  // compared: 0xd4b2e0

    std::uint64_t unk08;  // 0008
    GFxMovieRoot_d51eb0StateBag stateBag;  // 0010
    std::uint64_t unk18[5];  // 0018
    GFxMovieRoot_d51eb0Level* levels;  // 0040
    std::uint64_t levelCount;  // 0048
    std::uint64_t unk50;  // 0050
    GFxMovieRoot_d51eb0Sprite* timeline;  // 0058
    std::uint8_t unk60[0x25E8];  // 0060
    GFxMovieRoot_d51eb0FocusGroup focusGroups[16];  // 2648
    std::uint32_t focusGroupCount;  // 2B48
    std::uint8_t controllerGroups[16];  // 2B4C
};
static_assert(offsetof(GFxMovieRoot_d51eb0, timeline) == 0x58, "GFxMovieRoot_d51eb0::timeline offset");
static_assert(offsetof(GFxMovieRoot_d51eb0, focusGroups) == 0x2648, "GFxMovieRoot_d51eb0::focusGroups offset");
static_assert(offsetof(GFxMovieRoot_d51eb0, controllerGroups) == 0x2B4C, "GFxMovieRoot_d51eb0::controllerGroups offset");

// A script value: only its type tag is modelled; copying and destroying it are out of line.
struct GFxMovieRoot_d4b2e0Value
{
    GFxMovieRoot_d4b2e0Value(const GFxMovieRoot_d4b2e0Value& a_other);  // callee at 0xd0baa0, declared only
    ~GFxMovieRoot_d4b2e0Value();  // callee at 0xd0be30, declared only

    std::uint8_t type;  // 00
    std::uint8_t unk01[7];  // 01
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// A display character that can also be called as a script object.
class GFxMovieRoot_d4b2e0Character : public GFxMovieRoot_d51eb0Character, public GASObjectInterface
{
};

GFxMovieRoot_d4b2e0Character* ResolveCharacter_d37030(GFxMovieRoot_d51eb0Handle* a_handle, GFxMovieRoot_d51eb0* a_root);

// Holds one reference to a script object.
class GFxMovieRoot_d4b2e0ObjectRef
{
public:
    GFxMovieRoot_d4b2e0ObjectRef(const GFxMovieRoot_d4b2e0ObjectRef& a_other)
    {
        if (a_other.object) {
            a_other.object->AddReference();
        }
        object = a_other.object;
    }

    ~GFxMovieRoot_d4b2e0ObjectRef()
    {
        if (object) {
            object->DropReference();
        }
    }

    GASObject_d116d0* object;  // 00
};

// What a call is made on: a script object or a named character, and the method value.
struct GFxMovieRoot_d4b2e0Target
{
    GFxMovieRoot_d4b2e0ObjectRef object;  // 00
    GFxMovieRoot_d51eb0Handle* handle;  // 08
    GFxMovieRoot_d4b2e0Value method;  // 10
};

// Runs a method value with arguments described by a format (callee at 0xd26aa0, declared only).
bool CallFormatted_d26aa0(const GFxMovieRoot_d4b2e0Value& a_method, GFxMovieRoot_d4b2e0Value* a_result,
    GASObjectInterface* a_this, GFxMovieRoot_d51eb0Environment* a_environment, const char* a_format, char* a_arguments,
    const char* a_name);
