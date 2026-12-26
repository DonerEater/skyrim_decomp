// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function90bb40, LogString_90bb40, ConsoleLog_90bb40, ObjectInterface_90bb40, ScriptValue_90bb40, MovieView_90bb40: GUESS(low)
// ConsoleMenu_90bb40, g_consoleLog_90bb40, g_logFile_90bb40, g_emptyString_90bb40, g_format_90bb40, g_methodName_90bb40: GUESS(low)
// LogPrint_90bb40, ClearLog_90bb40, fflush, a_menu, a_file, a_fmt, a_text, a_val, a_data, a_method, a_res, a_args, a_num, a_log: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyString_90bb40[];  // rva: 0x1b58020
extern const char g_format_90bb40[];       // rva: 0x17f74c0
extern const char g_methodName_90bb40[];   // rva: 0x1970df0

extern "C" __declspec(dllimport) int fflush(void* a_file);  // rva: 0x17c9000

struct LogString_90bb40
{
    const char*   data;  // 00
    std::uint16_t size;  // 08

    const char* c_str() const { return data != nullptr ? data : g_emptyString_90bb40; }
};
static_assert(offsetof(LogString_90bb40, size) == 0x08, "size offset");

struct ConsoleLog_90bb40
{
    std::uint8_t     unk00[0x408];  // 000
    LogString_90bb40 buffer;        // 408
};
static_assert(offsetof(ConsoleLog_90bb40, buffer) == 0x408, "buffer offset");

struct ScriptValue_90bb40;

struct ObjectInterface_90bb40
{
    void ObjectRelease(ScriptValue_90bb40* a_val, const char* a_data);  // rva: 0xcf6890
};

struct ScriptValue_90bb40
{
    ObjectInterface_90bb40* objectInterface;  // 00
    std::uint32_t           type;             // 08
    const char*             stringValue;      // 10

    explicit ScriptValue_90bb40(const char* a_text) : objectInterface(nullptr), type(4u), stringValue(a_text) {}

    bool IsManaged() const { return (type & 0x40u) != 0; }

    ~ScriptValue_90bb40()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, stringValue);
        }
    }
};
static_assert(offsetof(ScriptValue_90bb40, type) == 0x08, "type offset");
static_assert(offsetof(ScriptValue_90bb40, stringValue) == 0x10, "stringValue offset");

struct MovieView_90bb40
{
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual void VFunc05() = 0;
    virtual void VFunc06() = 0;
    virtual void VFunc07() = 0;
    virtual void VFunc08() = 0;
    virtual void VFunc09() = 0;
    virtual void VFunc0A() = 0;
    virtual void VFunc0B() = 0;
    virtual void VFunc0C() = 0;
    virtual void VFunc0D() = 0;
    virtual void VFunc0E() = 0;
    virtual void VFunc0F() = 0;
    virtual void VFunc10() = 0;
    virtual void VFunc11() = 0;
    virtual void VFunc12() = 0;
    virtual void VFunc13() = 0;
    virtual void VFunc14() = 0;
    virtual void VFunc15() = 0;
    virtual void VFunc16() = 0;
    virtual bool Invoke(const char* a_method, void* a_res, const ScriptValue_90bb40* a_args, std::uint32_t a_num) = 0;  // 0xB8
};

struct ConsoleMenu_90bb40
{
    std::uint8_t      unk00[0x10];  // 00
    MovieView_90bb40* view;         // 10
};
static_assert(offsetof(ConsoleMenu_90bb40, view) == 0x10, "view offset");

extern ConsoleLog_90bb40* g_consoleLog_90bb40;  // rva: 0x31dfb70
extern void*              g_logFile_90bb40;     // rva: 0x3255e50

extern "C" void LogPrint_90bb40(void* a_file, const char* a_fmt, const char* a_text);  // rva: 0x90f160
extern void ClearLog_90bb40(ConsoleLog_90bb40* a_log);                                 // rva: 0x90d290

void Function90bb40(ConsoleMenu_90bb40* a_menu);  // compared: 0x90bb40
