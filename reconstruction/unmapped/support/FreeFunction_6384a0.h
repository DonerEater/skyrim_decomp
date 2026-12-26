// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimData6384a0, AnimData6384a0::SaveToBuffer, Form6384a0, Form6384a0::Slot01, Form6384a0::Slot02, Form6384a0::Slot03, Form6384a0::Slot04, Form6384a0::Slot05, Form6384a0::Slot06, Form6384a0::Slot07, Form6384a0::Slot08, Form6384a0::Slot09, Form6384a0::Slot10, Form6384a0::Slot11, Form6384a0::Slot12, Form6384a0::Slot13, Form6384a0::Slot14, Form6384a0::Slot15, Form6384a0::Slot16, Form6384a0::Slot17, Form6384a0::Slot18, Form6384a0::Slot19, Form6384a0::Slot20, Form6384a0::Slot21, Form6384a0::Slot22, Form6384a0::Slot23, Form6384a0::Slot24, Form6384a0::Slot25, Form6384a0::Slot26, Form6384a0::Slot27, Form6384a0::Slot28, Form6384a0::Slot29, Form6384a0::Slot30, Form6384a0::Slot31, Form6384a0::Slot32, Form6384a0::Slot33, Form6384a0::Slot34, Form6384a0::Slot35, Form6384a0::Slot36, Form6384a0::Slot37, Form6384a0::Slot38, Form6384a0::Slot39, Form6384a0::Slot40, Form6384a0::Slot41, Form6384a0::Slot42, Form6384a0::Slot43, Form6384a0::GetAnimData, Form6384a0::Slot45, Form6384a0::Slot46, Form6384a0::Slot47, Form6384a0::Slot48, Form6384a0::Slot49, Form6384a0::GetFormName, Form6384a0::header08, Form6384a0::formId, Form6384a0::flags18, Form6384a0::formType, SaveGameBuffer6384a0, SaveGameBuffer6384a0::storage, SaveFormBuffer6384a0, SaveFormBuffer6384a0::Init, SaveFormBuffer6384a0::form, SaveLoadManager6384a0, SaveLoadManager6384a0::GetSaveFlag, g_saveLoadManager_6384a0, SaveList6384a0, SaveList6384a0::AppendBuffer, g_missingAnimLogFormat_6384a0, LogSaveError_6384a0, Function6384a0, a_buffer, a_formId, a_version, a_formType, a_flag, a_format, a_name, a_list, a_form: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveFormBuffer6384a0;

struct AnimData6384a0
{
    void SaveToBuffer(SaveFormBuffer6384a0* a_buffer);  // compared callee: 0x2e1810
};

class Form6384a0
{
public:
    virtual ~Form6384a0();          // 00
    virtual void            Slot01();  // 01
    virtual void            Slot02();  // 02
    virtual void            Slot03();  // 03
    virtual void            Slot04();  // 04
    virtual void            Slot05();  // 05
    virtual void            Slot06();  // 06
    virtual void            Slot07();  // 07
    virtual void            Slot08();  // 08
    virtual void            Slot09();  // 09
    virtual void            Slot10();  // 10
    virtual void            Slot11();  // 11
    virtual void            Slot12();  // 12
    virtual void            Slot13();  // 13
    virtual void            Slot14();  // 14
    virtual void            Slot15();  // 15
    virtual void            Slot16();  // 16
    virtual void            Slot17();  // 17
    virtual void            Slot18();  // 18
    virtual void            Slot19();  // 19
    virtual void            Slot20();  // 20
    virtual void            Slot21();  // 21
    virtual void            Slot22();  // 22
    virtual void            Slot23();  // 23
    virtual void            Slot24();  // 24
    virtual void            Slot25();  // 25
    virtual void            Slot26();  // 26
    virtual void            Slot27();  // 27
    virtual void            Slot28();  // 28
    virtual void            Slot29();  // 29
    virtual void            Slot30();  // 30
    virtual void            Slot31();  // 31
    virtual void            Slot32();  // 32
    virtual void            Slot33();  // 33
    virtual void            Slot34();  // 34
    virtual void            Slot35();  // 35
    virtual void            Slot36();  // 36
    virtual void            Slot37();  // 37
    virtual void            Slot38();  // 38
    virtual void            Slot39();  // 39
    virtual void            Slot40();  // 40
    virtual void            Slot41();  // 41
    virtual void            Slot42();  // 42
    virtual void            Slot43();  // 43
    virtual AnimData6384a0* GetAnimData();  // 44 (+0x160)
    virtual void            Slot45();  // 45
    virtual void            Slot46();  // 46
    virtual void            Slot47();  // 47
    virtual void            Slot48();  // 48
    virtual void            Slot49();  // 49
    virtual const char*     GetFormName();  // 50 (+0x190)

    std::uint8_t  header08[0x0C];  // 08
    std::uint32_t formId;          // 14
    std::uint16_t flags18;         // 18
    std::uint8_t  formType;        // 1A
};
static_assert(offsetof(Form6384a0, formId) == 0x14, "Form6384a0::formId offset");
static_assert(offsetof(Form6384a0, formType) == 0x1A, "Form6384a0::formType offset");

struct SaveGameBuffer6384a0
{
    ~SaveGameBuffer6384a0();  // compared callee: 0x639920

    std::uint8_t storage[0x28];  // 00
};
static_assert(sizeof(SaveGameBuffer6384a0) == 0x28, "SaveGameBuffer6384a0 size");

struct SaveFormBuffer6384a0 : SaveGameBuffer6384a0
{
    SaveFormBuffer6384a0();  // compared callee: 0x639590

    void Init(std::uint32_t a_formId, std::uint32_t a_version, std::uint32_t a_formType, bool a_flag);  // compared callee: 0x6397e0

    Form6384a0* form;  // 28
};
static_assert(offsetof(SaveFormBuffer6384a0, form) == 0x28, "SaveFormBuffer6384a0::form offset");
static_assert(sizeof(SaveFormBuffer6384a0) == 0x30, "SaveFormBuffer6384a0 size");

struct SaveLoadManager6384a0
{
    bool GetSaveFlag();  // compared callee: 0x623460
};

extern SaveLoadManager6384a0* g_saveLoadManager_6384a0;  // 0x3223e60

struct SaveList6384a0
{
    void AppendBuffer(SaveFormBuffer6384a0* a_buffer);  // compared callee: 0x638800
};

extern const char g_missingAnimLogFormat_6384a0[];  // 0x190c2d0

void LogSaveError_6384a0(const char* a_format, const char* a_name, std::uint32_t a_formId);  // compared callee: 0x614100

void Function6384a0(SaveList6384a0* a_list, Form6384a0* a_form);  // compared: 0x6384a0
