// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASFnCall, GASFnCall::Arg, GASValue, GASValue::DropRefs, GASValue::ToUInt32, GASEnvironment, GASEnvironment::GetMovieRoot, GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// Functiondc4e60, a_call, a_index, a_environment, a_value, movie, input, result, environment, argumentCount, unk00, unk10, unk01, kUndefined, kBoolean, kNumber, kString, type, number, boolean, unk008: GUESS(low)
// GASValue::SetUndefined, GASValue::SetNumber, GASValue::SetBoolean, GASValue::ToNumber, GFxMovieRoot::QueryUnk42, GFxMovieRoot::QueryUnk43, GFxMovieRoot::GetMouseCount, GFxMovieRoot::mouseStates, MouseState_dc4e60, buttons, unk1C, kMaxMice: GUESS(low)
// GFxMovieRoot::GetMouseState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

// What the movie remembers about one mouse.
struct MouseState_dc4e60
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t buttons;      // 18
    std::uint8_t  unk1C[0x14];  // 1C
};
static_assert(offsetof(MouseState_dc4e60, buttons) == 0x18, "MouseState_dc4e60::buttons offset");
static_assert(sizeof(MouseState_dc4e60) == 0x30, "MouseState_dc4e60 size");

// The running movie; only what the script functions ask it is named.
class GFxMovieRoot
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
    virtual std::uint32_t GetMouseCount();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual bool          QueryUnk42(std::uint32_t a_index, std::uint32_t a_value);  // 42
    virtual std::uint32_t QueryUnk43(std::uint32_t a_index);                         // 43

    static constexpr std::uint32_t kMaxMice = 4;

    // The state of one mouse, or null when there is no such mouse.
    const MouseState_dc4e60* GetMouseState(std::uint32_t a_index) const
    {
        if (a_index >= kMaxMice) {
            return nullptr;
        }
        return &mouseStates[a_index];
    }

    std::uint8_t      unk008[0x9A0];          // 008
    MouseState_dc4e60 mouseStates[kMaxMice];  // 9A8
};
static_assert(offsetof(GFxMovieRoot, mouseStates) == 0x9A8, "GFxMovieRoot::mouseStates offset");

class GASEnvironment
{
public:
    GFxMovieRoot* GetMovieRoot();  // callee at 0xd27d70
};

// A script value: a type tag and what belongs to it.
class GASValue
{
public:
    double        ToNumber(GASEnvironment* a_environment) const;  // callee at 0xd0e090
    std::uint32_t ToUInt32(GASEnvironment* a_environment) const;  // callee at 0xd0eff0

    void SetUndefined()
    {
        DropRefs();
        type = kUndefined;
    }

    void SetBoolean(bool a_value)
    {
        DropRefs();
        type = kBoolean;
        boolean = a_value;
    }

    // Values from the string type on hold a reference that has to go first.
    void SetNumber(double a_value)
    {
        if (type >= kString) {
            DropRefs();
        }
        type = kNumber;
        number = a_value;
    }

    void SetNumber(std::uint32_t a_value)
    {
        if (type >= kString) {
            DropRefs();
        }
        type = kNumber;
        number = a_value;
    }

private:
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kBoolean = 2;
    static constexpr std::uint8_t kNumber = 3;
    static constexpr std::uint8_t kString = 5;

    void DropRefs();  // callee at 0xd0cd70

    std::uint8_t type;        // 00
    std::uint8_t unk01[0x7];  // 01
    union
    {
        bool   boolean;
        double number;
    };                         // 08
    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// What a script call hands to a native function.
struct GASFnCall
{
    const GASValue& Arg(std::uint32_t a_index) const;  // callee at 0xd0c7f0

    std::uint8_t    unk00[0x8];     // 00
    GASValue*       result;         // 08
    std::uint8_t    unk10[0x20];    // 10
    GASEnvironment* environment;    // 30
    std::int32_t    argumentCount;  // 38
};
static_assert(offsetof(GASFnCall, result) == 0x08, "GASFnCall::result offset");
static_assert(offsetof(GASFnCall, environment) == 0x30, "GASFnCall::environment offset");
static_assert(offsetof(GASFnCall, argumentCount) == 0x38, "GASFnCall::argumentCount offset");

void Functiondc4e60(const GASFnCall& a_call);  // compared: 0xdc4e60
