// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function96a1e0, TintState_96a1e0, TintMask_96a1e0, BaseNPC_96a1e0, Player_96a1e0, g_player_96a1e0, SliderEntry_96a1e0, CategoryData_96a1e0, SexArray_96a1e0, Menu_96a1e0, ArgValue_96a1e0, CallbackParams_96a1e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TintState_96a1e0
{
    TintState_96a1e0() : unk00(0.0f), unk04(0.0f), unk08(0.0f) {}

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
static_assert(sizeof(TintState_96a1e0) == 0x0C, "TintState_96a1e0 size");

struct TintMask_96a1e0;

struct BaseNPC_96a1e0
{
    void UpdateTint_3bfe40(TintState_96a1e0* a_state, TintMask_96a1e0* a_mask, bool a_flag1, bool a_flag2);  // callee at 0x3bfe40
};

struct Player_96a1e0
{
    TintMask_96a1e0* GetTintMask_75ceb0(std::uint32_t a_tintType, std::uint32_t a_index);  // callee at 0x75ceb0
    BaseNPC_96a1e0*  GetBaseNPC_69dcd0();                                                  // callee at 0x69dcd0
    void             ApplyTint_43d430(TintState_96a1e0* a_state);                          // callee at 0x43d430
};

extern Player_96a1e0* g_player_96a1e0;  // data at 0x3230778

struct SliderEntry_96a1e0
{
    std::uint8_t  unk00[0x124];    // 000
    std::uint32_t tintType124;     // 124
    std::uint64_t unk128;          // 128
    float         sliderValue130;  // 130
    std::uint32_t unk134;          // 134
};
static_assert(offsetof(SliderEntry_96a1e0, tintType124) == 0x124, "SliderEntry_96a1e0::tintType124 offset");
static_assert(offsetof(SliderEntry_96a1e0, sliderValue130) == 0x130, "SliderEntry_96a1e0::sliderValue130 offset");
static_assert(sizeof(SliderEntry_96a1e0) == 0x138, "SliderEntry_96a1e0 size");

struct CategoryData_96a1e0
{
    std::uint64_t       unk00;      // 00
    SliderEntry_96a1e0* sliders08;  // 08
    std::uint64_t       unk10;      // 10
    std::uint64_t       unk18;      // 18
    std::uint8_t        unk20;      // 20
    bool                dirty21;    // 21
    std::uint8_t        unk22[6];   // 22
};
static_assert(offsetof(CategoryData_96a1e0, sliders08) == 0x08, "CategoryData_96a1e0::sliders08 offset");
static_assert(offsetof(CategoryData_96a1e0, dirty21) == 0x21, "CategoryData_96a1e0::dirty21 offset");
static_assert(sizeof(CategoryData_96a1e0) == 0x28, "CategoryData_96a1e0 size");

struct SexArray_96a1e0
{
    CategoryData_96a1e0* categories00;  // 00
    std::uint64_t        unk08;         // 08
    std::uint64_t        unk10;         // 10
};
static_assert(sizeof(SexArray_96a1e0) == 0x18, "SexArray_96a1e0 size");

struct Menu_96a1e0
{
    void UpdateSlider_96c340(std::uint32_t a_sliderValue, std::uint32_t a_sliderIndex);  // callee at 0x96c340
    void Refresh_96be70();                                                               // callee at 0x96be70

    std::uint8_t    unk00[0x140];     // 000
    SexArray_96a1e0 sexArrays140[3];  // 140
    std::uint32_t   raceIndex188;     // 188
    std::uint32_t   unk18C;           // 18C
    std::uint64_t   unk190;           // 190
    std::uint32_t   sexIndex198;      // 198
};
static_assert(offsetof(Menu_96a1e0, sexArrays140) == 0x140, "Menu_96a1e0::sexArrays140 offset");
static_assert(offsetof(Menu_96a1e0, raceIndex188) == 0x188, "Menu_96a1e0::raceIndex188 offset");
static_assert(offsetof(Menu_96a1e0, sexIndex198) == 0x198, "Menu_96a1e0::sexIndex198 offset");

struct ArgValue_96a1e0
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    double        number10;  // 10
};
static_assert(sizeof(ArgValue_96a1e0) == 0x18, "ArgValue_96a1e0 size");

struct CallbackParams_96a1e0
{
    std::uint64_t    unk00;       // 00
    std::uint64_t    unk08;       // 08
    std::uint64_t    unk10;       // 10
    Menu_96a1e0*     menu18;      // 18
    std::uint64_t    unk20;       // 20
    ArgValue_96a1e0* args28;      // 28
    std::uint32_t    argCount30;  // 30
};
static_assert(offsetof(CallbackParams_96a1e0, menu18) == 0x18, "CallbackParams_96a1e0::menu18 offset");
static_assert(offsetof(CallbackParams_96a1e0, args28) == 0x28, "CallbackParams_96a1e0::args28 offset");
static_assert(offsetof(CallbackParams_96a1e0, argCount30) == 0x30, "CallbackParams_96a1e0::argCount30 offset");

void Function96a1e0(CallbackParams_96a1e0* a_params);  // compared: 0x96a1e0
