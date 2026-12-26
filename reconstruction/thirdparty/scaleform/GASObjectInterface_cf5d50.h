// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and its first virtual slots follow the community declaration; placeholder names.
// GASObjectInterface, GASObjectInterface::~GASObjectInterface, GASObjectInterface::GASObjectInterface_01, GASObjectInterface::GASObjectInterface_02, GASObjectInterface::GASObjectInterface_03, GASObjectInterface::GASObjectInterface_04, GASObjectInterface::GASObjectInterface_05, GASObjectInterface::GASObjectInterface_06, GASObjectInterface::GASObjectInterface_07, GASObjectInterface::GASObjectInterface_08, GASObjectInterface::GASObjectInterface_09, GASObjectInterface::GASObjectInterface_0A: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetConstructor, ReadMember, FunctionRef_cf5d50, function, localFrame, flags, Value_cf5d50, type, unk01, ToFunction_d0df40, Release_d0be30, StringContext_cf5d50, GlobalContext_cf5d50, unk00, constructorName, context, String_cf5d50, node, stringContext, name, value, environment: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct String_cf5d50
{
    void* node;  // 00
};

struct GlobalContext_cf5d50
{
    std::uint8_t unk00[0x290];      // 000
    String_cf5d50 constructorName;  // 290
};

struct StringContext_cf5d50
{
    GlobalContext_cf5d50* context;  // 00
};

// A callable reference: the function object, its captured frame and ownership flags.
struct FunctionRef_cf5d50
{
    FunctionRef_cf5d50() : flags(0)
    {
        function = nullptr;
        localFrame = nullptr;
    }

    void* function;    // 00
    void* localFrame;  // 08
    std::uint8_t flags;  // 10
};

// A script value; a new value is undefined.
struct Value_cf5d50
{
    Value_cf5d50() : type(0) {}
    ~Value_cf5d50() { Release_d0be30(); }

    FunctionRef_cf5d50 ToFunction_d0df40(void* environment) const;
    void Release_d0be30();

    std::uint8_t type;        // 00
    std::uint8_t unk01[0x1F];  // 01
};

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();             // 00
    virtual void GASObjectInterface_01(void);  // 01
    virtual void GASObjectInterface_02(void);  // 02
    virtual void GASObjectInterface_03(void);  // 03
    virtual void GASObjectInterface_04(void);  // 04
    virtual void GASObjectInterface_05(void);  // 05
    virtual void GASObjectInterface_06(void);  // 06
    virtual void GASObjectInterface_07(void);  // 07
    virtual void GASObjectInterface_08(void);  // 08
    virtual void GASObjectInterface_09(void);  // 09
    virtual void GASObjectInterface_0A(void);  // 0A
    virtual bool ReadMember(StringContext_cf5d50* stringContext, const String_cf5d50& name, Value_cf5d50* value);  // 0B

    FunctionRef_cf5d50 GetConstructor(StringContext_cf5d50* stringContext);  // compared: 0xcf5d50
};
