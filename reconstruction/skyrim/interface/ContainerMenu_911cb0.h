// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the value copy and the argument list follow skyrim/interface/FreeFunction_991670.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerMenu: EXE_RTTI STANDIN; the function that hands the callback to the script, at 0x910e90, is slot 1 of this class
// FxResponseArgs, FxResponseArgsBase: EXE_RTTI STANDIN
// FxResponseArgsBase::GetValues, FxResponseArgs::GetValues, FxResponseArgs::Add, FxResponseArgs::_values, a_params, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateArgs, _responseID, _handler, _movieView, _args, _numArgs, FxDelegateArgs::operator[], a_pos, GetHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the view in skyrim/interface/BGSListForm_9a7b90.h ends before the arguments
// FxDelegateArgs::Respond: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unmapped/support/FreeFunction_117a8a0.h has this body under a name made from its address, with placeholder types
// CountingInterface911cb0: GUESS(low) STANDIN
// CountingInterface911cb0::ObjectAddRef: CRASHLOGGER_PDB(59818@2026.10.24); a member of GFxValue::ObjectInterface there
// AssignValue, a_target, a_source, a_object, FxResponseArgs::_size, SIZE: GUESS(low)
// InputEvent, IDEvent, ButtonEvent: EXE_RTTI STANDIN; declared again because no merged header has this base with a constructor that sets all members
// device, eventType, next, userEvent, idCode, value, heldDownSecs, BSFixedString, UserEvents, leftEquip, rightEquip: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSFixedString::BSFixedString, a_inputDevice, a_idCode, a_value, a_heldDownSecs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSFixedString::poolEntry, BSFixedString::~BSFixedString, operator==, a_left, a_right, InputEvent::InputEvent, InputEvent::~InputEvent, a_kind, IDEvent::IDEvent, ButtonEvent::ButtonEvent, unk24, UserEvents::unk00: GUESS(low)
// ButtonEvent::Functioncfb060, ControlMap::Functioncef3b0, a_input, g_controlMap31a5690, g_userEvents32048d0, kUnsetDevice, kButtonEventType, kUnsetIdCode, kMouseDevice, kRightHandPick, kLeftHandPick, ContainerMenu::Function911cb0, press, response: GUESS(low)
// IMenu, FxDelegateHandler, GFxMovieView, GFxValue: from skyrim/interface/IMenu.h and skyrim/interface/SmithingMenu_9270f0.h, labelled there
// Adapted bodies: AssignValue, FxResponseArgsBase and FxResponseArgs follow GFxValue::operator= and the argument list of skyrim/interface/FreeFunction_991670.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT), whose argument list follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h (MIT); the FxDelegateArgs getters follow src/RE/F/FxDelegateArgs.cpp:28 and 34 of the same revision (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/IMenu.h"
#include "skyrim/interface/SmithingMenu_9270f0.h"

// The object interface with the call that takes a reference, which the included script value does not declare.
class CountingInterface911cb0 : public GFxValue::ObjectInterface
{
public:
    void ObjectAddRef(GFxValue* a_value, void* a_object);  // callee at 0xcf6830
};

// Gives the target's old value back, then lets it take over the source with a reference of its own. The included script
// value has only the copy that the compiler writes, which counts no reference.
inline void AssignValue(GFxValue& a_target, const GFxValue& a_source)
{
    if (&a_target != &a_source) {
        a_target.ReleaseManagedValue();
        a_target._type = a_source._type;
        a_target._value = a_source._value;
        if (a_target.IsManagedValue()) {
            a_target._objectInterface = a_source._objectInterface;
            static_cast<CountingInterface911cb0*>(a_target._objectInterface)->ObjectAddRef(&a_target, a_target._value.obj);
        }
    }
}

// Declared again: the merged headers give it no second slot.
class FxResponseArgsBase
{
public:
    // Nothing to release; written out because the base is polymorphic.
    virtual ~FxResponseArgsBase() {}
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// The answer to one script callback: slot 0 holds the response data, further slots hold the added values.
// Declared again: the merged headers use a script value whose members are not known.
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
            AssignValue(_values[_size++], a_val);
        }
    }

    GFxValue _values[SIZE + 1];  // 08
    std::uint32_t _size;         // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<1>) == 0x40, "FxResponseArgs<1> size");
static_assert(sizeof(FxResponseArgs<2>) == 0x58, "FxResponseArgs<2> size");

// The call of one script callback. Declared again: no merged header has the answer function, and the view in
// BGSListForm_9a7b90.h ends before the arguments.
class FxDelegateArgs
{
public:
    void Respond(FxResponseArgsBase& a_params) const;  // callee at 0x117a8a0

    // One argument of the call.
    const GFxValue& operator[](std::uint32_t a_pos) const { return _args[a_pos]; }

    // The object the callback belongs to.
    FxDelegateHandler* GetHandler() const { return _handler; }

    GFxValue _responseID;         // 00
    FxDelegateHandler* _handler;  // 18
    GFxMovieView* _movieView;     // 20
    const GFxValue* _args;        // 28
    std::uint32_t _numArgs;       // 30
};
static_assert(offsetof(FxDelegateArgs, _handler) == 0x18, "_handler offset");
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "_args offset");
static_assert(offsetof(FxDelegateArgs, _numArgs) == 0x30, "_numArgs offset");

// A pooled text. Declared again: the merged headers of these event classes give it no constructor that an event can
// take in.
class BSFixedString
{
public:
    // Starts without a text.
    BSFixedString() : poolEntry(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100

    // Pooled texts are the same when their addresses are.
    friend bool operator==(const BSFixedString& a_left, const BSFixedString& a_right) { return a_left.poolEntry == a_right.poolEntry; }

    const char* poolEntry;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

constexpr std::uint32_t kUnsetDevice = 7;            // guess: no device picked yet
constexpr std::uint32_t kButtonEventType = 0;
constexpr std::uint32_t kUnsetIdCode = 0xFFFFFFFF;  // guess: no button picked yet
constexpr std::int32_t kMouseDevice = 1;

// One input of the player. Declared again, with its two derived classes: no merged header has this base with a
// constructor that sets all members.
class InputEvent
{
public:
    // Starts as an event of the given kind that no other event follows.
    InputEvent(std::uint32_t a_inputDevice, std::uint32_t a_kind) : device(a_inputDevice), eventType(a_kind), next(nullptr) {}
    // Nothing to release; written out because the base is polymorphic.
    virtual ~InputEvent() {}

    std::uint32_t device;     // 08
    std::uint32_t eventType;  // 0C
    InputEvent* next;         // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

// An input that carries a button number and the name of what it does.
class IDEvent : public InputEvent
{
public:
    // Starts without a button and without a name.
    IDEvent(std::uint32_t a_inputDevice, std::uint32_t a_kind) : InputEvent(a_inputDevice, a_kind), idCode(kUnsetIdCode) {}

    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

// The press of a button.
class ButtonEvent : public IDEvent
{
public:
    // Starts as a button that is not pressed.
    ButtonEvent() : IDEvent(kUnsetDevice, kButtonEventType), value(0.0f), heldDownSecs(0.0f) {}

    void Functioncfb060(std::int32_t a_inputDevice, std::uint32_t a_idCode, float a_value, float a_heldDownSecs);  // callee at 0xcfb060

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, userEvent) == 0x18, "userEvent offset");
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");

// Declared again: no merged ControlMap has this function.
class ControlMap
{
public:
    void Functioncef3b0(InputEvent* a_input);  // callee at 0xcef3b0; presumably names the event by the player's key settings
};

// The names of the player's inputs. Declared again: the merged headers do not name these two members.
struct UserEvents
{
    std::uint8_t unk00[0x228];  // 00
    BSFixedString leftEquip;    // 228
    BSFixedString rightEquip;   // 230
};
static_assert(offsetof(UserEvents, leftEquip) == 0x228, "leftEquip offset");
static_assert(offsetof(UserEvents, rightEquip) == 0x230, "rightEquip offset");

extern ControlMap* g_controlMap31a5690;  // 0x31a5690
extern UserEvents* g_userEvents32048d0;  // 0x32048d0

// The hands as the script counts them.
constexpr double kRightHandPick = 0.0;
constexpr double kLeftHandPick = 1.0;

// Declared again: the merged headers of this class do not declare the callback. The menu's own members are left out.
class ContainerMenu : public IMenu
{
public:
    static void Function911cb0(const FxDelegateArgs& a_params);  // compared: 0x911cb0
};
