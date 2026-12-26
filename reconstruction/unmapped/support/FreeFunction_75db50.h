// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Form75db50, Ref75db50, Process75db50, IsValid_75db50, Lookup_75db50, Prepare_75db50, Start_75db50, g_value_75db50, Function75db50: GUESS(low)
// NiPointer and BSHandleRefObject are the shared declarations in skyrim_shared/refs/BSPointerHandleLookup.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Ref75db50;

struct Process75db50;

class Form75db50
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3A();
    virtual void v3B();
    virtual void v3C();
    virtual void v3D();
    virtual void v3E();
    virtual void v3F();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4A();
    virtual void v4B();
    virtual void v4C();
    virtual void v4D();
    virtual void v4E();
    virtual void v4F();  // 4F

    std::uint8_t unk08[0x18];  // 08
};

class Ref75db50 : public Form75db50, public BSHandleRefObject
{
public:
    std::uint8_t   unk30[0xC8];  // 30
    Process75db50* process;      // F8
};
static_assert(offsetof(Ref75db50, process) == 0xF8, "Ref75db50::process offset");

extern bool IsValid_75db50(const std::uint32_t& a_handle);
extern bool Lookup_75db50(const std::uint32_t& a_handle, NiPointer<Ref75db50>& a_out);
extern void Prepare_75db50(Process75db50* a_process);
extern void Start_75db50(Process75db50* a_process, Ref75db50* a_ref, std::int32_t a_type, std::uint32_t a_value,
    void* a_data, void* a_extra, bool a_flag0, bool a_flag1, bool a_flag2, bool a_flag3);
extern void* g_value_75db50;

void Function75db50(const std::uint32_t& a_handle, std::uint32_t a_value);
