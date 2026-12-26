// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the argument list follows the merged skyrim/interface/InventoryMenu_9451e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxResponseArgs, FxResponseArgsBase, GFxValue, GFxMovieView: EXE_RTTI STANDIN
// FxResponseArgsBase::GetValues, FxResponseArgs::GetValues, FxResponseArgs::Add, FxResponseArgs::_values, GPtr, GPtr::get, FxDelegate, FxDelegate::Invoke, a_params, a_val, a_movieView, a_methodName, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ObjectInterface, ValueType, kUndefined, kBoolean, kNumber, kString, _objectInterface, _type, _value, ValueUnion, boolean, number, string, obj, GFxValue::GFxValue, a_rhs, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ObjectInterface::ObjectAddRef, GFxValue::ObjectInterface::ObjectRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::kManagedBitIndex, GFxValue::IsManaged, GFxValue::~GFxValue, GFxValue::operator=, FxResponseArgs::_size, GPtr::object, a_object: GUESS(low)
// Function991670, kMethodName1985158, a_flag, a_first, a_second, args: GUESS(low); what the three values mean to the movie is not known
// Adapted bodies: FxResponseArgs::FxResponseArgs and FxResponseArgs::Add follow the merged skyrim/interface/InventoryMenu_9451e0.h (MIT, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h); the GFxValue::GFxValue constructors follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:476, 485 and 494 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;

// A partial view of the counted pointer: only the pointer itself is read here.
template <class T>
class GPtr
{
public:
    // The held object.
    T* get() const { return object; }

    T* object;  // 00
};

// A script value; a managed one holds a reference that its object interface gives back. Declared again: the merged
// bsscaleform/GFxValue.h has neither the copy nor the constructors from plain values.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_value, void* a_object);   // callee at 0xcf6830
        void ObjectRelease(GFxValue* a_value, void* a_object);  // callee at 0xcf6890
    };

    enum ValueType : std::uint32_t
    {
        kUndefined = 0,
        kBoolean = 2,
        kNumber = 3,
        kString = 4
    };

    union ValueUnion
    {
        bool boolean;
        double number;
        const char* string;
        void* obj;
    };

    static constexpr std::uint32_t kManagedBitIndex = 6;

    // Starts as the undefined value.
    GFxValue() : _objectInterface(nullptr), _type(kUndefined) {}

    // Holds a truth value.
    GFxValue(bool a_rhs) : _objectInterface(nullptr), _type(kBoolean) { _value.boolean = a_rhs; }

    // Holds a number.
    GFxValue(double a_rhs) : _objectInterface(nullptr), _type(kNumber) { _value.number = a_rhs; }

    // Refers to a text it does not own.
    GFxValue(const char* a_rhs) : _objectInterface(nullptr), _type(kString) { _value.string = a_rhs; }

    // Gives a managed value back.
    ~GFxValue()
    {
        if (IsManaged()) {
            _objectInterface->ObjectRelease(this, _value.obj);
        }
    }

    // Gives the old value back, then takes over the other one with a reference of its own.
    GFxValue& operator=(const GFxValue& a_rhs)
    {
        if (this != &a_rhs) {
            if (IsManaged()) {
                _objectInterface->ObjectRelease(this, _value.obj);
                _objectInterface = nullptr;
            }
            _type = a_rhs._type;
            _value = a_rhs._value;
            if (IsManaged()) {
                _objectInterface = a_rhs._objectInterface;
                _objectInterface->ObjectAddRef(this, _value.obj);
            }
        }
        return *this;
    }

    // Whether the value holds a reference.
    bool IsManaged() const { return ((_type >> kManagedBitIndex) & 1) != 0; }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t _type;                // 08
    ValueUnion _value;                  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

// Declared again: the merged headers give it no second slot.
class FxResponseArgsBase
{
public:
    // Nothing to release; written out because the base is polymorphic.
    virtual ~FxResponseArgsBase() {}
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// The argument list a menu hands to its movie: slot 0 holds the response data, further slots hold the added values.
// Declared again: the merged headers use a script value without inline copies.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // The first slot counts as taken.
    FxResponseArgs() : _size(1) {}

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    // Appends a value while there is room.
    void Add(const GFxValue& a_val)
    {
        if (_size <= SIZE) {
            _values[_size++] = a_val;
        }
    }

    GFxValue _values[SIZE + 1];  // 08
    std::uint32_t _size;         // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<1>) == 0x40, "FxResponseArgs<1> size");
static_assert(sizeof(FxResponseArgs<3>) == 0x70, "FxResponseArgs<3> size");

namespace FxDelegate
{
    void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
}

extern const char kMethodName1985158[];  // 0x1985158

void Function991670(const GPtr<GFxMovieView>& a_movieView, bool a_flag, std::uint32_t a_first, std::uint32_t a_second);  // compared: 0x991670
