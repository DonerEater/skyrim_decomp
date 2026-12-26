// Source exposure: mixed (the pinned image listing; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HkObj_7f6f80, Node_7f6f80, FormBase_7f6f80, Ref_7f6f80, Host_7f6f80, g_logFormat_7f6f80, LogMismatch_7f6f80, Function7f6f80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct HkObj_7f6f80
{
    void AddReference();  // callee: 0xaa26b0
};

struct Node_7f6f80
{
    std::int16_t  GetCount();                        // callee: 0x223e00
    HkObj_7f6f80* GetBone(std::int32_t a_boneIdx);   // callee: 0x223e90
};

struct FormBase_7f6f80
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual const char* GetName();  // slot 0x32 (offset 0x190)
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void VFunc3C();
    virtual void VFunc3D();
    virtual void VFunc3E();
    virtual void VFunc3F();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual void VFunc4A();
    virtual void VFunc4B();
    virtual void VFunc4C();
    virtual void VFunc4D();
    virtual void VFunc4E();
    virtual void VFunc4F();
    virtual void VFunc50();
    virtual void VFunc51();
    virtual void VFunc52();
    virtual void VFunc53();
    virtual void VFunc54();
    virtual void VFunc55();
    virtual void VFunc56();
    virtual void VFunc57();
    virtual void VFunc58();
    virtual void VFunc59();
    virtual void VFunc5A();
    virtual void VFunc5B();
    virtual void VFunc5C();
    virtual void VFunc5D();
    virtual void VFunc5E();
    virtual void VFunc5F();
    virtual void VFunc60();
    virtual void VFunc61();
    virtual void VFunc62();
    virtual void VFunc63();
    virtual void VFunc64();
    virtual void VFunc65();
    virtual void VFunc66();
    virtual void VFunc67();
    virtual void VFunc68();
    virtual void VFunc69();
    virtual void VFunc6A();
    virtual void VFunc6B();
    virtual void VFunc6C();
    virtual void VFunc6D();
    virtual void VFunc6E();
    virtual void VFunc6F();
    virtual Node_7f6f80* Get3D();  // slot 0x70 (offset 0x380)

    std::uint8_t  unk08[0x0C];
    std::uint32_t formID;
    std::uint64_t unk18;
};
static_assert(offsetof(FormBase_7f6f80, formID) == 0x14, "FormBase_7f6f80::formID");
static_assert(sizeof(FormBase_7f6f80) == 0x20, "FormBase_7f6f80 size");

struct Ref_7f6f80 : public FormBase_7f6f80, public BSHandleRefObject
{
};

struct Host_7f6f80
{
    std::uint8_t                unk00[0x18];
    BSPointerHandle<Ref_7f6f80> handle;
    std::uint32_t               unk1C;
    HkObj_7f6f80*               node20;
    std::uint8_t                unk28[0x1C];
    std::int16_t                savedCount;
    std::int16_t                boneIndex;
};
static_assert(offsetof(Host_7f6f80, handle) == 0x18, "Host_7f6f80::handle");
static_assert(offsetof(Host_7f6f80, node20) == 0x20, "Host_7f6f80::node20");
static_assert(offsetof(Host_7f6f80, savedCount) == 0x44, "Host_7f6f80::savedCount");
static_assert(offsetof(Host_7f6f80, boneIndex) == 0x46, "Host_7f6f80::boneIndex");

extern const char g_logFormat_7f6f80[];  // data: 0x1943120

void LogMismatch_7f6f80(const char* a_fmt, const char* a_name, std::uint32_t a_formID, std::int32_t a_expected, std::int32_t a_actual);  // callee: 0x614100

void Function7f6f80(Host_7f6f80* a_host);  // compared: 0x7f6f80
