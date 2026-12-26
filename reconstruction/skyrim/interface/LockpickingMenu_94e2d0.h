// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LockpickingMenu, LockpickingMenu::Function94e2d0, Model_94e2d0, Calleecee410, Callee9350a0, Calleecc9dd0, Callee98abb0, Callee95f580, Callee98adc0, Callee98caa0, Callee20c650, g_val20baf5c_94e2d0, g_val20baf58_94e2d0, g_val20baf50_94e2d0, g_sceneMgr_94e2d0, g_menuMgr_94e2d0, g_blurMgr_94e2d0, kModeName_94e2d0, unk00, unk30, unk48, unk50, unk58, unk100, unk104, unk11F, unk28: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Model_94e2d0
{
    std::uint8_t unk00[0x28];  // 00
    void*        unk28;        // 28
};
static_assert(offsetof(Model_94e2d0, unk28) == 0x28, "Model_94e2d0::unk28 offset");

extern std::uint32_t g_val20baf5c_94e2d0;   // data at 0x20baf5c
extern std::uint32_t g_val20baf58_94e2d0;   // data at 0x20baf58
extern std::uint32_t g_val20baf50_94e2d0;   // data at 0x20baf50
extern void*         g_sceneMgr_94e2d0;     // data at 0x3230a00
extern void*         g_menuMgr_94e2d0;      // data at 0x31dfd78
extern void*         g_blurMgr_94e2d0;      // data at 0x3230018
extern const char    kModeName_94e2d0[];    // data at 0x196f478

void Calleecee410(std::uint32_t a_id, float a_val);          // callee at 0xcee410
void Callee9350a0(const char* a_name);                       // callee at 0x9350a0
void Calleecc9dd0(void* a_sound);                            // callee at 0xcc9dd0
void Callee98abb0(void* a_mgr, void* a_obj);                 // callee at 0x98abb0
void Callee95f580(void* a_mgr, void* a_arg);                 // callee at 0x95f580
void Callee98adc0(void* a_mgr, std::uint32_t a_arg);         // callee at 0x98adc0
void Callee98caa0(void* a_mgr);                              // callee at 0x98caa0
void Callee20c650(Model_94e2d0* a_model);                    // callee at 0x20c650

class LockpickingMenu
{
public:
    void Function94e2d0();  // compared: 0x94e2d0

    std::uint8_t  unk00[0x30];   // 000
    std::uint8_t  unk30[0x18];   // 030
    Model_94e2d0* unk48;         // 048
    Model_94e2d0* unk50;         // 050
    std::uint8_t  unk58[0xA8];   // 058
    std::uint32_t unk100;        // 100
    std::uint8_t  unk104[0x1B];  // 104
    std::uint8_t  unk11F;        // 11F
};
static_assert(offsetof(LockpickingMenu, unk30) == 0x30, "LockpickingMenu::unk30 offset");
static_assert(offsetof(LockpickingMenu, unk48) == 0x48, "LockpickingMenu::unk48 offset");
static_assert(offsetof(LockpickingMenu, unk50) == 0x50, "LockpickingMenu::unk50 offset");
static_assert(offsetof(LockpickingMenu, unk100) == 0x100, "LockpickingMenu::unk100 offset");
static_assert(offsetof(LockpickingMenu, unk11F) == 0x11F, "LockpickingMenu::unk11F offset");
