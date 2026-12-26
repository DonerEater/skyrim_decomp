// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original; the body follows the pinned image listing
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BSWin32SaveDataSystemUtility: EXE_RTTI
// BSWin32SaveDataSystemUtility::GetSingleton, BSWin32SaveDataSystemUtility::CreateSaveDirectory, BSWin32SaveDataSystemUtility::PrepareFileSavePath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWin32SaveDataSystemUtility::Function159aad0: GUESS(low); name from the merged unit bsinput/BSWin32SaveDataSystemUtility_159aad0.h
// FixedString260 and its members: STANDIN GUESS(low); the string the merged unit bshavok/bhkRigidBody_10572a0.h names
// BGSSaveLoadFile and its members, FileName_630430 and its members, SaveFilePtr_614ac0 and its members, SaveCategory and its values, SavePrefix4, SavePrefix8 and their members, BGSSaveLoadManager::Function622390, BGSSaveLoadManager::currentPlayerIDLow, BGSSaveLoadManager::currentPlayerIDHigh, BSWin32SaveDataSystemUtility::Function159aba0, BSWin32SaveDataSystemUtility::Function159abe0, GetSaveNumber, g_savePrefix_1b51d00, g_autosavePrefix_1b51ce8, Slot01 to Slot07, unk00 to unkAB0: GUESS(low); placeholders and local names
#pragma once

#include <cstddef>
#include <cstdint>

#include <cstring>
#include <cstdlib>

// A string held in its own fixed buffer.
struct FixedString260
{
    FixedString260() : data(nullptr), size(0), capacity(0) {}
    ~FixedString260()
    {
        if (data) {
            data = nullptr;
        }
    }

    void        Format(const char* a_format, ...);  // callee at 0x1c9390, declared only
    const char* c_str() const { return data ? data : ""; }

    char          buffer[260];  // 000
    char*         data;         // 108
    std::uint16_t size;         // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(FixedString260) == 0x118, "FixedString260 size");

class FileName_630430
{
public:
    void Set(const char* a_string, std::uint32_t a_maxLength);  // callee at 0x630430, declared only

    std::uint8_t unk00[0x10];  // 00
};

class BGSSaveLoadFile
{
public:
    virtual ~BGSSaveLoadFile();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual bool Open(std::uint32_t a_unk1, std::uint32_t a_unk2);  // 08

    std::uint8_t    unk008[0x178];  // 008
    FileName_630430 unk180;         // 180
    std::uint8_t    unk190[0x920];  // 190
    FileName_630430 unkAB0;         // AB0
};
static_assert(offsetof(BGSSaveLoadFile, unk180) == 0x180, "BGSSaveLoadFile::unk180 offset");
static_assert(offsetof(BGSSaveLoadFile, unkAB0) == 0xAB0, "BGSSaveLoadFile::unkAB0 offset");

// The owner of an open save file.
class SaveFilePtr_614ac0
{
public:
    ~SaveFilePtr_614ac0();  // callee at 0x614ac0, declared only

    void reset()
    {
        BGSSaveLoadFile* const old = file;
        file = nullptr;
        delete old;
    }

    BGSSaveLoadFile* operator->() const { return file; }
    explicit operator bool() const { return file != nullptr; }

    BGSSaveLoadFile* file;  // 00
};

class BSWin32SaveDataSystemUtility
{
public:
    static BSWin32SaveDataSystemUtility* GetSingleton();  // callee at 0x159a8d0, declared only
    static bool                          Function159aba0(const char* a_name);  // callee at 0x159aba0, declared only
    static bool                          Function159abe0(const char* a_name);  // callee at 0x159abe0, declared only

    virtual ~BSWin32SaveDataSystemUtility();                                                                             // 00
    virtual bool         CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI);                                // 01
    virtual std::int32_t PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI);  // 02

    SaveFilePtr_614ac0 Function159aad0(const char* a_path, bool a_write);  // callee at 0x159aad0, declared only
};

enum class SaveCategory : std::uint32_t
{
    kUnk1 = 1,
    kAutoSave = 3,
    kQuickSave = 4
};

struct SavePrefix4
{
    char        text[8];  // 00
    std::size_t length;   // 08
};

struct SavePrefix8
{
    char        text[16];  // 00
    std::size_t length;    // 10
};

class BGSSaveLoadManager
{
public:
    SaveFilePtr_614ac0 Function622390(const char* a_name, bool a_write, SaveCategory a_category);  // compared: 0x622390

    std::uint8_t  unk00[0xD0];          // 00
    std::uint32_t currentPlayerIDLow;   // D0
    std::uint32_t currentPlayerIDHigh;  // D4
};
static_assert(offsetof(BGSSaveLoadManager, currentPlayerIDLow) == 0xD0, "BGSSaveLoadManager::currentPlayerIDLow offset");

extern SavePrefix4 g_savePrefix_1b51d00;      // data at 0x1b51d00
extern SavePrefix8 g_autosavePrefix_1b51ce8;  // data at 0x1b51ce8
