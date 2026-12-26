// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Node_7f5c70, Light_7f5c70, Config_7f5c70, ShadowScene_7f5c70, ModeHolder_7f5c70, Owner_7f5c70: GUESS(low)
// g_shadowScene_7f5c70, g_modeHolder_7f5c70, g_timeMult_7f5c70: GUESS(low)
// UpdateBase_7f5c70, EnableNode_7f5c70, DisableNode_7f5c70, Function7f5c70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Node_7f5c70
{
public:
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void* GetSubNode();

    std::uint8_t unk08[0xEC];  // 08
    std::uint32_t flagsF4;     // F4
};
static_assert(offsetof(Node_7f5c70, flagsF4) == 0xF4, "flagsF4 offset");

struct Light_7f5c70
{
    std::uint8_t unk00[0x134];  // 00
    float fade134;              // 134
};
static_assert(offsetof(Light_7f5c70, fade134) == 0x134, "fade134 offset");

struct Config_7f5c70
{
    std::uint8_t unk00[0xC0];  // 00
    float defaultDurationC0;   // C0
};
static_assert(offsetof(Config_7f5c70, defaultDurationC0) == 0xC0, "defaultDurationC0 offset");

struct ShadowScene_7f5c70
{
    void* FindLight(Light_7f5c70* a_light);
    void AddLight(Light_7f5c70* a_light, bool a_flag);
};

struct ModeHolder_7f5c70
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint32_t mode20;  // 20
};
static_assert(offsetof(ModeHolder_7f5c70, mode20) == 0x20, "mode20 offset");

struct Owner_7f5c70
{
    bool active00;            // 00
    bool applied01;           // 01
    bool useLight02;          // 02
    float timer04;            // 04
    float duration08;         // 08
    Node_7f5c70* node10;      // 10
    std::uint64_t unk18;      // 18
    Light_7f5c70* light20;    // 20
    Config_7f5c70* config28;  // 28
};
static_assert(offsetof(Owner_7f5c70, timer04) == 0x04, "timer04 offset");
static_assert(offsetof(Owner_7f5c70, node10) == 0x10, "node10 offset");
static_assert(offsetof(Owner_7f5c70, light20) == 0x20, "light20 offset");
static_assert(offsetof(Owner_7f5c70, config28) == 0x28, "config28 offset");

extern ShadowScene_7f5c70* g_shadowScene_7f5c70;
extern ModeHolder_7f5c70* g_modeHolder_7f5c70;
extern float g_timeMult_7f5c70;

void UpdateBase_7f5c70(Owner_7f5c70* a_self, void* a_param);
void EnableNode_7f5c70(void* a_subNode);
void DisableNode_7f5c70(void* a_subNode);
void Function7f5c70(Owner_7f5c70* a_self, float a_dt, void* a_param);  // compared: 0x7f5c70
