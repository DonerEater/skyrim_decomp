// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the display objects of a movie for the Scaleform units in this folder
// GFxCharacter, GetEnvironment, resourceID, createdFrame, parentClip, colorTransform, matrix, GFxASCharacter, movieDef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacterHandle, GetCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// refCount, name, kTextField, kIgnoresActions, kScriptable, FindEnvironment, GetObjectType, IsScriptable, IgnoresActions, depth: GUESS(low)
// displayFlags, kHasButtonEvents, RunScript, RunEvent, CallFunction, CallNativeFunction, NativeFunction, GetName, handle, buttonFlags: GUESS(low)
// GASFnCall: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// The two character classes declare every slot, most of them without a known purpose.
#pragma once

#include "Cxform_d6ea60.h"
#include "GASValue.h"
#include "GMatrix2D_d034f0.h"

class GASFunctionRef;
class GASValueArray;
struct GFxEventId;
struct GASFnCall;

// A C++ function that scripts can call.
using NativeFunction = void (*)(const GASFnCall& a_call);

// Finds a character again after its clip was rebuilt, and keeps its name.
class GFxCharacterHandle : public GNewOverrideBase
{
public:
    std::int32_t refCount;  // 00
    void*        unk08;     // 08
    GASString    name;      // 10
};
static_assert(sizeof(GFxCharacterHandle) == 0x18, "GFxCharacterHandle size");

// Anything that a movie clip can hold.
class GFxCharacter : public GRefCountNTSImpl
{
public:
    // What GetObjectType returns for a text field.
    static constexpr std::int32_t kTextField = 4;

    // The bits of displayFlags.
    static constexpr std::uint16_t kIgnoresActions = 0x10;
    static constexpr std::uint16_t kScriptable = 0x80;

    virtual void            Unk_01(void);           // 01
    virtual void            Unk_02(void);           // 02
    virtual void            Unk_03(void);           // 03
    virtual void            Unk_04(void);           // 04
    virtual void            Unk_05(void);           // 05
    virtual void            Unk_06(void);           // 06
    virtual void            Unk_07(void);           // 07
    virtual void            Unk_08(void);           // 08
    virtual void            Unk_09(void);           // 09
    virtual void            Unk_0A(void);           // 0A
    virtual void            Unk_0B(void);           // 0B
    virtual void            Unk_0C(void);           // 0C
    virtual void            Unk_0D(void);           // 0D
    virtual void            Unk_0E(void);           // 0E
    virtual void            Unk_0F(void);           // 0F
    virtual void            Unk_10(void);           // 10
    virtual void            Unk_11(void);           // 11
    virtual void            Unk_12(void);           // 12
    virtual void            Unk_13(void);           // 13
    virtual void            Unk_14(void);           // 14
    virtual void            Unk_15(void);           // 15
    virtual void            Unk_16(void);           // 16
    virtual void            Unk_17(void);           // 17
    virtual void            Unk_18(void);           // 18
    virtual void            Unk_19(void);           // 19
    virtual void            Unk_1A(void);           // 1A
    virtual GASEnvironment* FindEnvironment();      // 1B
    virtual GASEnvironment* GetEnvironment();       // 1C
    virtual void            Unk_1D(void);           // 1D
    virtual void            Unk_1E(void);           // 1E
    virtual void            Unk_1F(void);           // 1F
    virtual void            Unk_20(void);           // 20
    virtual void            Unk_21(void);           // 21
    virtual void            Unk_22(void);           // 22
    virtual void            Unk_23(void);           // 23
    virtual void            Unk_24(void);           // 24
    virtual void            Unk_25(void);           // 25
    virtual void            Unk_26(void);           // 26
    virtual void            Unk_27(void);           // 27
    virtual void            Unk_28(void);           // 28
    virtual void            Unk_29(void);           // 29
    virtual void            Unk_2A(void);           // 2A
    virtual void            Unk_2B(void);           // 2B
    virtual std::int32_t    GetObjectType() const;  // 2C
    virtual void            Unk_2D(void);           // 2D
    virtual void            Unk_2E(void);           // 2E
    virtual void            Unk_2F(void);           // 2F
    virtual void            Unk_30(void);           // 30

    bool IsScriptable() const { return (displayFlags & kScriptable) != 0; }
    bool IgnoresActions() const { return (displayFlags & kIgnoresActions) != 0; }

    void*         unk10;           // 10
    void*         unk18;           // 18
    std::uint32_t resourceID;      // 20
    std::int32_t  depth;           // 24
    std::int64_t  createdFrame;    // 28
    GFxSprite*    parentClip;      // 30
    Cxform        colorTransform;  // 38
    GMatrix2D     matrix;          // 58
    std::uint64_t unk70;           // 70
    std::uint64_t unk78;           // 78
    std::uint64_t unk80;           // 80
    std::uint32_t unk88;           // 88
    std::uint32_t unk8C;           // 8C
    std::uint32_t unk90;           // 90
    std::uint16_t unk94;           // 94
    std::uint16_t displayFlags;    // 96
};
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

class GFxMovieDef;

// A character that scripts can name and change.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    // The bit of buttonFlags that says that the character reacts to the mouse.
    static constexpr std::uint32_t kHasButtonEvents = 0x10;

    virtual void Unk_31(void);                                                    // 31
    virtual void Unk_32(void);                                                    // 32
    virtual void Unk_33(void);                                                    // 33
    virtual void Unk_34(void);                                                    // 34
    virtual void Unk_35(void);                                                    // 35
    virtual void Unk_36(void);                                                    // 36
    virtual void Unk_37(void);                                                    // 37
    virtual void Unk_38(void);                                                    // 38
    virtual void Unk_39(void);                                                    // 39
    virtual void Unk_3A(void);                                                    // 3A
    virtual void Unk_3B(void);                                                    // 3B
    virtual void Unk_3C(void);                                                    // 3C
    virtual void Unk_3D(void);                                                    // 3D
    virtual void Unk_3E(void);                                                    // 3E
    virtual void Unk_3F(void);                                                    // 3F
    virtual void Unk_40(void);                                                    // 40
    virtual void Unk_41(void);                                                    // 41
    virtual void Unk_42(void);                                                    // 42
    virtual void Unk_43(void);                                                    // 43
    virtual void Unk_44(void);                                                    // 44
    virtual void Unk_45(void);                                                    // 45
    virtual void Unk_46(void);                                                    // 46
    virtual void Unk_47(void);                                                    // 47
    virtual void Unk_48(void);                                                    // 48
    virtual void Unk_49(void);                                                    // 49
    virtual void Unk_4A(void);                                                    // 4A
    virtual void Unk_4B(void);                                                    // 4B
    virtual void Unk_4C(void);                                                    // 4C
    virtual void Unk_4D(void);                                                    // 4D
    virtual void Unk_4E(void);                                                    // 4E
    virtual void Unk_4F(void);                                                    // 4F
    virtual void Unk_50(void);                                                    // 50
    virtual void Unk_51(void);                                                    // 51
    virtual void Unk_52(void);                                                    // 52
    virtual void RunScript(GRefCountNTSImpl* a_script);                           // 53
    virtual void RunEvent(const GFxEventId* a_event);                             // 54
    virtual void CallFunction(const GASFunctionRef* a_function, const GASValueArray* a_arguments);  // 55
    virtual void CallNativeFunction(NativeFunction a_function, const GASValueArray* a_arguments);  // 56
    virtual void Unk_57(void);                                                    // 57

    GFxCharacterHandle* GetCharacterHandle();  // callee at 0xd31c90

    // The name; a character without one has the name of the movie's empty string.
    const GASString& GetName()
    {
        if (handle) {
            return handle->name;
        }
        GFxCharacterHandle* created = GetCharacterHandle();
        if (created) {
            return created->name;
        }
        return FindEnvironment()->stringContext.globalContext->GetBuiltin(0);
    }

    std::uint64_t       unk0B0;       // 0B0
    std::uint64_t       unk0B8;       // 0B8
    std::uint64_t       unk0C0;       // 0C0
    GFxMovieDef*        movieDef;     // 0C8
    GFxCharacterHandle* handle;       // 0D0
    std::uint64_t       unk0D8;       // 0D8
    std::uint64_t       unk0E0;       // 0E0
    std::uint32_t       buttonFlags;  // 0E8
    std::uint32_t       unk0EC;       // 0EC
    std::uint64_t       unk0F0;       // 0F0
    std::uint64_t       unk0F8;       // 0F8
    std::uint64_t       unk100;       // 100
    std::uint64_t       unk108;       // 108
};
static_assert(offsetof(GFxASCharacter, unk0B0) == 0xB0, "GFxASCharacter::unk0B0 offset");
static_assert(sizeof(GFxASCharacter) == 0x110, "GFxASCharacter size");
