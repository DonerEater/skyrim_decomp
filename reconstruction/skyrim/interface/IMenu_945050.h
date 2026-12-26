// Source exposure: mixed (community declarations; sibling sources, for resemblance only; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared header).
// Code origin: declarations follow the community classes; the bodies named under Adapted bodies were checked against the pinned image listings of the including units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:196 resembles GFxValue::GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_0_o2.cpp:1149 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_7_f4.cpp:61 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:754 resembles GFxValue::GetMember (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:719 resembles GFxValue::~GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:198 resembles GFxValue::IsManaged (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The script values, the movie and the menu base that several menu units use, each declared once. Partial views: slots and members that no unit uses are named by number.
// Adapted bodies: GFxValue's constructors, GetType, IsObject, IsDisplayObject, GetMember and Invoke (CommonLibSSE-NG src/RE/G/GFxValue.cpp:462, 480, 691, 708, 818 and 829, MIT); GFxValue::~GFxValue and IsManaged (the merged bsscaleform/GFxValue.h); GArrayDataBase::~GArrayDataBase (CommonLibSSE-NG include/RE/G/GArrayDataBase.h, MIT); FxResponseArgsList's constructor (the merged unmapped/support/Owner9725e0.cpp)
// GFxValue, GFxValue::GFxValue, GFxValue::ObjectInterface, ObjectInterface::ObjectRelease, ObjectInterface::GetMember, ObjectInterface::Invoke, GFxValue::ValueType, ValueType::kNull, ValueType::kBoolean, ValueType::kNumber, ValueType::kString, ValueType::kObject, ValueType::kArray, ValueType::kDisplayObject, GFxValue::ValueUnion, ValueUnion::obj, ValueUnion::number, ValueUnion::boolean, ValueUnion::string, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::GetType, GFxValue::IsObject, GFxValue::IsDisplayObject, GFxValue::GetMember, GFxValue::Invoke, a_value, a_data, a_name, a_result, a_args, a_numArgs, a_isDObj, a_rhs, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr, GPtr::get, GPtr::_ptr, GArray, GArray::PushBack, GArrayDataBase, GArrayDataBase::data, GArrayDataBase::size, FxResponseArgsBase, FxResponseArgsBase::GetValues, FxResponseArgsList, FxDelegate, FxDelegate::Invoke, a_params, a_movieView, a_methodName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovie, GFxMovie::GetVariable, GFxMovieView, GFxMovieView::SetMouseCursorCount, a_pathToVar, a_count, FxDelegateHandler, IMenu, IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, IMenu::fxDelegate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// GFxValue::kManagedShift, GFxValue::IsManaged, GFxValue::unk0C, DestructItems, a_items, a_object, a_item, GArrayDataBase::capacity, FxResponseArgsList::args, FxResponseArgsList::Add, GFxMovie::Slot01 to GFxMovie::Slot18, GFxMovieView::Slot19 to GFxMovieView::Slot37, FxDelegateHandler::unk08, IMenu::unk19, IMenu::unk1A, IMenu::unk24: GUESS(low)
// GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h, labelled there
// GFxValue::kTypeMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_value, void* a_object);  // callee at 0xcf6890
        bool GetMember(void* a_data, const char* a_name, GFxValue* a_value, bool a_isDObj) const;  // callee at 0xcf5a40
        bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDObj);  // callee at 0xcf6160
    };

    enum class ValueType : std::uint32_t
    {
        kNull = 1,
        kBoolean = 2,
        kNumber = 3,
        kString = 4,
        kObject = 6,
        kArray = 7,
        kDisplayObject = 8
    };

    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kManagedShift = 6;

    union ValueUnion
    {
        void*       obj;
        double      number;
        bool        boolean;
        const char* string;
    };

    // Starts as the null value.
    GFxValue(std::nullptr_t) : _objectInterface(nullptr), _type(ValueType::kNull) { _value.string = nullptr; }
    // Starts as a number.
    GFxValue(double a_rhs) : _objectInterface(nullptr), _type(ValueType::kNumber) { _value.number = a_rhs; }
    // Starts as a truth value.
    GFxValue(bool a_rhs) : _objectInterface(nullptr), _type(ValueType::kBoolean) { _value.boolean = a_rhs; }
    // Starts as a text; the characters are not copied.
    GFxValue(const char* a_rhs) : _objectInterface(nullptr), _type(ValueType::kString) { _value.string = a_rhs; }
    // Gives a managed object back.
    ~GFxValue()
    {
        if (IsManaged()) {
            _objectInterface->ObjectRelease(this, _value.obj);
            _objectInterface = nullptr;
        }
    }

    // Whether the value refers to an object of the movie.
    bool IsManaged() const { return ((static_cast<std::uint32_t>(_type) >> kManagedShift) & 1) != 0; }

    // The type without the flags.
    ValueType GetType() const { return static_cast<ValueType>(static_cast<std::uint32_t>(_type) & kTypeMask); }

    // Whether members can be called on the value.
    bool IsObject() const
    {
        switch (GetType()) {
        case ValueType::kObject:
        case ValueType::kArray:
        case ValueType::kDisplayObject:
            return true;
        default:
            return false;
        }
    }

    // Whether the value is something the movie shows.
    bool IsDisplayObject() const { return GetType() == ValueType::kDisplayObject; }

    // Reads a named member of this object into a_val.
    bool GetMember(const char* a_name, GFxValue* a_val) const
    {
        return _objectInterface->GetMember(_value.obj, a_name, a_val, IsDisplayObject());
    }

    // Calls a function of the object.
    bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::uint64_t a_numArgs)
    {
        return _objectInterface->Invoke(_value.obj, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjectInterface* _objectInterface;  // 00
    ValueType        _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

// Ends the life of the items in a block.
template <class T>
void DestructItems(T* a_items, std::size_t a_count);  // callee at 0x905220, for script values

// The block of a growing array of the movie library.
template <class T>
struct GArrayDataBase
{
    // Starts empty.
    GArrayDataBase() : data(nullptr), size(0), capacity(0) {}
    // Destroys the elements and frees the storage.
    ~GArrayDataBase()
    {
        DestructItems(data, size);
        g_globalHeap->Free(data);
    }

    T*          data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

template <class T>
class GArray : public GArrayDataBase<T>
{
public:
    void PushBack(const T& a_item);  // callee at 0x905790, for script values; guess: appends a copy
};
static_assert(sizeof(GArray<GFxValue>) == 0x18, "GArray size");

// Shares the ownership of an object of the movie library.
template <class T>
class GPtr
{
public:
    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class GFxMovie
{
public:
    virtual ~GFxMovie();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual bool GetVariable(GFxValue* a_val, const char* a_pathToVar) const;  // 11
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18();
};

class GFxMovieView : public GFxMovie
{
public:
    ~GFxMovieView() override;  // 00
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37();
    virtual void SetMouseCursorCount(std::uint32_t a_count);  // 38
};

// The arguments of one call into the movie.
class FxResponseArgsBase
{
public:
    // Nothing to release.
    virtual ~FxResponseArgsBase() {}                            // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// Arguments in any number; the first value is kept for the movie's own use.
class FxResponseArgsList : public FxResponseArgsBase
{
public:
    // Starts with an empty response value.
    FxResponseArgsList() { Add(nullptr); }

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    // Appends a value.
    void Add(const GFxValue& a_value) { args.PushBack(a_value); }

    GArray<GFxValue> args;  // 08
};
static_assert(sizeof(FxResponseArgsList) == 0x20, "FxResponseArgsList size");

// Hands calls between the game and a movie. Partial view: its base, the external interface of the movie library, and the members are left out.
class FxDelegate
{
public:
    static void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

// The base of what answers calls from a movie. Partial view: its counting base is left out, and the count stands here without a name.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// The base of every menu. The slots after the destructor are left out.
class IMenu : public FxDelegateHandler
{
public:
    ~IMenu() override;  // 00

    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint8_t       unk19;          // 19
    std::uint16_t      unk1A;          // 1A
    std::uint32_t      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    std::uint32_t      unk24;          // 24
    FxDelegate*        fxDelegate;     // 28
};
static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu::uiMovie offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
