// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RegSettingCollection_ffae90::ReadSetting, Setting_ffae90, DataSize, DataType, SetStringValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Type, kBool, kString, Unk01, Unk02, Unk03, OpenHandle, CloseHandle, subKey, handle, unk118, value, name, data, storedType, size, kRegSz, kRegBinary, kRegDword, kMaxName, kMaxText, a_setting, a_write, a_value, a_name: GUESS(low); members, parameters and constants
// strcpy_s: LIBRARY(C runtime); the checked copy
// RegQueryValueExA, a_dest, a_destSize, a_src, a_key, a_valueName, a_reserved, a_data, a_dataSize: Windows API name with own parameter names
// textName, text, ok, wasClosed: GUESS(low); locals
// RegSettingCollection_ffae90::ReadSetting: CrashLogger names it RegSettingCollection::ReadSetting; the suffix marks this unit's own view of the class
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) int __cdecl strcpy_s(char* a_dest, std::size_t a_destSize, const char* a_src);
__declspec(dllimport) long __stdcall RegQueryValueExA(void* a_key, const char* a_valueName, std::uint32_t* a_reserved, std::uint32_t* a_type, std::uint8_t* a_data,
    std::uint32_t* a_dataSize);
}

// The kinds of value a registry key holds.
constexpr std::uint32_t kRegSz = 1;
constexpr std::uint32_t kRegBinary = 3;
constexpr std::uint32_t kRegDword = 4;

// The longest name and the longest text that are read.
constexpr std::size_t kMaxName = 0x40;
constexpr std::size_t kMaxText = 0x104;

// A named value; the first letter of the name tells its type.
class Setting_ffae90
{
public:
    enum class Type : std::uint32_t
    {
        kBool = 0,
        kString = 6
    };

    virtual ~Setting_ffae90();

    std::uint32_t DataSize() const;                 // callee at 0xfc2530
    static Type   DataType(const char* a_name);     // callee at 0xfc25d0
    void          SetStringValue(const char* a_value);  // callee at 0xfc2390

    std::uint64_t value;  // 08
    const char*   name;   // 10
};
static_assert(sizeof(Setting_ffae90) == 0x18, "Setting_ffae90 size");

// The settings that are kept in the registry.
class RegSettingCollection_ffae90
{
public:
    virtual ~RegSettingCollection_ffae90();            // 00
    virtual void Unk01();                       // 01
    virtual void Unk02();                       // 02
    virtual void Unk03();                       // 03
    virtual bool ReadSetting(Setting_ffae90& a_setting);  // 04, compared: 0xffae90
    virtual bool OpenHandle(bool a_write);      // 05
    virtual bool CloseHandle();                 // 06

    char          subKey[kMaxText];  // 008 the path of the key, as long as a Windows path
    void*         handle;         // 110
    std::uint64_t unk118[2];      // 118
};
static_assert(sizeof(RegSettingCollection_ffae90) == 0x128, "RegSettingCollection_ffae90 size");
