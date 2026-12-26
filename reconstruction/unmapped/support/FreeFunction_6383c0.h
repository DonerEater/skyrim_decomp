// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SaveObj_6383c0, Form_6383c0, FormVtbl_6383c0, SaveBufBase_6383c0, SaveBuf_6383c0, SaveMgr_6383c0, Mgr_6383c0, g_saveMgr_6383c0, g_fmt_6383c0, Log_614100, Function6383c0, Save_2fc3e0, unk00, getSaveObj160, unk168, getName190, vtable00, unk08, formId14, unk18, type1A, Init_6397e0, unk28, form28, unk30, GetFlag_623460, Write_638800: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveBuf_6383c0;
struct Form_6383c0;

struct SaveObj_6383c0
{
    void Save_2fc3e0(SaveBuf_6383c0* a_buf);  // callee: 0x2fc3e0
};

struct FormVtbl_6383c0
{
    void* unk00[44];
    SaveObj_6383c0* (*getSaveObj160)(Form_6383c0* a_self);
    void* unk168[5];
    const char* (*getName190)(Form_6383c0* a_self);
};
static_assert(offsetof(FormVtbl_6383c0, getSaveObj160) == 0x160, "FormVtbl_6383c0::getSaveObj160");
static_assert(offsetof(FormVtbl_6383c0, getName190) == 0x190, "FormVtbl_6383c0::getName190");

struct Form_6383c0
{
    const FormVtbl_6383c0* vtable00;
    std::uint8_t           unk08[0xC];
    std::uint32_t          formId14;
    std::uint8_t           unk18[0x2];
    std::uint8_t           type1A;
};
static_assert(offsetof(Form_6383c0, formId14) == 0x14, "Form_6383c0::formId14");
static_assert(offsetof(Form_6383c0, type1A) == 0x1A, "Form_6383c0::type1A");

struct SaveBufBase_6383c0
{
    ~SaveBufBase_6383c0();  // callee: 0x639920

    std::uint8_t unk00[0x28];
};
static_assert(sizeof(SaveBufBase_6383c0) == 0x28, "SaveBufBase_6383c0 size");

struct SaveBuf_6383c0 : SaveBufBase_6383c0
{
    SaveBuf_6383c0();  // callee: 0x639590

    void Init_6397e0(std::uint32_t a_formId, std::uint32_t a_flags, std::uint32_t a_type, bool a_flag);  // callee: 0x6397e0

    Form_6383c0* form28;
    std::uint8_t unk30[0x8];
};
static_assert(offsetof(SaveBuf_6383c0, form28) == 0x28, "SaveBuf_6383c0::form28");
static_assert(sizeof(SaveBuf_6383c0) == 0x38, "SaveBuf_6383c0 size");

struct SaveMgr_6383c0
{
    bool GetFlag_623460();  // callee: 0x623460
};

struct Mgr_6383c0
{
    void Write_638800(SaveBuf_6383c0* a_buf);  // callee: 0x638800
};

extern SaveMgr_6383c0* g_saveMgr_6383c0;
extern const char      g_fmt_6383c0[];

void Log_614100(const char* a_fmt, ...);  // callee: 0x614100

void Function6383c0(Mgr_6383c0* a_self, Form_6383c0* a_form);  // compared: 0x6383c0
