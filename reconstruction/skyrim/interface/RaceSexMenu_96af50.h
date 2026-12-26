// Source exposure: mixed (sibling sources, named by the origin check only; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the GFxValue constructors and FxResponseArgs::FxResponseArgs, after CommonLibSSE-NG (MIT) src/RE/G/GFxValue.cpp and include/RE/F/FxResponseArgs.h; GFxValue::~GFxValue and GFxValue::IsManaged, after the merged bsscaleform/GFxValue.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:196 resembles GFxValue::GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// RaceSexMenu, FxDelegate, FxDelegate::Invoke, FxDelegate::a_movieView, FxDelegate::a_methodName, FxDelegate::a_args, FxResponseArgsBase, FxResponseArgsBase::GetValues, a_params, FxResponseArgs, FxResponseArgs::_values, FxResponseArgs::_index, FxResponseArgsList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectRelease, GFxValue::ValueType, GFxValue::ValueType::kUndefined, GFxValue::ValueType::kNull, GFxValue::ValueType::kBoolean, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, GFxValue::a_rhs, GFxValue::a_value, GFxValue::ValueUnion, GFxValue::ValueUnion::obj, GFxValue::ValueUnion::number, GFxValue::ValueUnion::boolean: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArray, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one class here, several layers there
// RaceSexMenu::Function96af50, GArray::Function905790, DestroyItems_905220, FxResponseArgsList::values, FxResponseArgsList::Add, GFxValue::IsManaged, a_object, a_data, a_count, kManagedShift, g_methodName197f0d0, g_methodName197f0e0: GUESS(low)
// unk0C, unk24: GUESS(low)
// BSIntrusiveRefCounted, GMemoryHeap, IMenu, MenuEventHandler: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bsinput/BSWin32SystemUtility_1598ef0.h"
#include "../../bsscaleform/GMemoryHeap.h"
#include "IMenu_965d00.h"

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_value, void* a_object);  // callee at 0xcf6890
    };

    enum class ValueType : std::uint32_t
    {
        kUndefined = 0,
        kNull = 1,
        kBoolean = 2
    };

    static constexpr std::uint32_t kManagedShift = 6;

    union ValueUnion
    {
        void* obj;
        double number;
        bool boolean;
    };

    // Starts as the undefined value.
    GFxValue() : _objectInterface(nullptr), _type(ValueType::kUndefined) {}
    // Starts as the null value.
    GFxValue(std::nullptr_t) : _objectInterface(nullptr), _type(ValueType::kNull) { _value.obj = nullptr; }
    // Starts as a truth value.
    GFxValue(bool a_rhs) : _objectInterface(nullptr), _type(ValueType::kBoolean) { _value.boolean = a_rhs; }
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

    ObjectInterface* _objectInterface;  // 00
    ValueType _type;                    // 08
    std::uint32_t unk0C;                // 0C
    ValueUnion _value;                  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

void DestroyItems_905220(GFxValue* a_data, std::uint64_t a_count);  // callee at 0x905220; for GFxValue, the one element type used here

// A growing array on the Scaleform heap.
template <class T>
class GArray
{
public:
    // Starts empty.
    GArray() : data(nullptr), size(0), policy(0) {}
    // Destroys the elements and frees the storage.
    ~GArray()
    {
        DestroyItems_905220(data, size);
        g_globalHeap->Free(data);
    }

    void Function905790(const T& a_value);  // callee at 0x905790; guess: appends a copy

    T* data;               // 00
    std::uint64_t size;    // 08
    std::uint64_t policy;  // 10
};
static_assert(sizeof(GArray<GFxValue>) == 0x18, "GArray size");

class FxResponseArgsBase
{
public:
    // Nothing to release.
    virtual ~FxResponseArgsBase() {}  // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// A list of arguments for the movie; its first value stands for the response data.
class FxResponseArgsList : public FxResponseArgsBase
{
public:
    // Starts with an empty response value.
    FxResponseArgsList() { Add(nullptr); }

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    // Appends a value.
    void Add(const GFxValue& a_value) { values.Function905790(a_value); }

    GArray<GFxValue> values;  // 08
};
static_assert(sizeof(FxResponseArgsList) == 0x20, "FxResponseArgsList size");

// A fixed number of arguments for the movie; its first value stands for the response data.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // Starts with only the response value in use.
    FxResponseArgs() : _index(1) {}

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    GFxValue _values[SIZE + 1];  // 08
    std::uint32_t _index;        // 20 for no arguments
    std::uint32_t unk24;         // 24 for no arguments
};
static_assert(sizeof(FxResponseArgs<0>) == 0x28, "FxResponseArgs size");

// Partial view: only the callee; its base and its members are left out.
class FxDelegate
{
public:
    static void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

// The movie functions this menu calls.
extern const char g_methodName197f0d0[];  // rva: 0x197f0d0
extern const char g_methodName197f0e0[];  // rva: 0x197f0e0

// Partial view: its members are left out.
class RaceSexMenu :
    public IMenu,            // 00
    public MenuEventHandler  // 30
{
public:
    void Function96af50();  // compared: 0x96af50
};
