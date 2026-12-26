// Source exposure: mixed (a name from the CrashLogger map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UIMessageQueue, AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// PooledName116eb60, MenuMessageData116eb60, unk00, flag, value, MessageDataFactory116eb60, Create, typeName, InterfaceNames116eb60, messageData, a_menu, a_type, a_data, g_messageQueue21a05c0, g_interfaceNames21a05c8, kInterfaceMemory116eb60, Function116eb60, a_flag: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct PooledName116eb60;

// The data that goes with a menu message. The menus' own message types derive from it.
struct MenuMessageData116eb60
{
    std::uint8_t unk00[0x20];  // 00
    // What the message carries: 0x116eb60 stores a flag and 0x116ec00 a number in data from the same factory.
    union
    {
        bool          flag;   // 20
        std::uint32_t value;  // 20
    };
};
static_assert(offsetof(MenuMessageData116eb60, flag) == 0x20, "MenuMessageData116eb60::flag offset");
static_assert(offsetof(MenuMessageData116eb60, value) == 0x20, "MenuMessageData116eb60::value offset");

// Creates the message data of one kind by its name.
struct MessageDataFactory116eb60
{
    MenuMessageData116eb60* Create();  // callee at 0x62e6a0

    const char* typeName;  // 00
};

// The names the interface uses; only the one of this kind of message data is known here.
struct InterfaceNames116eb60
{
    std::uint8_t           unk00[0x48];
    MessageDataFactory116eb60 messageData;  // 48
};
static_assert(offsetof(InterfaceNames116eb60, messageData) == 0x48, "InterfaceNames116eb60::messageData offset");

class UIMessageQueue
{
public:
    void AddMessage(const PooledName116eb60& a_menu, std::uint32_t a_type, MenuMessageData116eb60* a_data);  // callee at 0x1b47f0
};

extern UIMessageQueue*       g_messageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceNames116eb60* g_interfaceNames21a05c8;  // data at 0x21a05c8

// The allocation context of the interface.
constexpr std::uint32_t kInterfaceMemory116eb60 = 0x46;

void Function116eb60(const PooledName116eb60& a_menu, std::uint32_t a_type, bool a_flag);  // compared: 0x116eb60
