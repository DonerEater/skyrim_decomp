// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkBipedOrientationController_10a07f0: EXE_RTTI STANDIN; the class bhkBipedOrientationController, for which there is no merged declaration
// CharacterController10a07f0, SetHeight, SelectShape, a_index, wantedState, currentState, kState2, defaultHeight, fullHeight, height, unk000, unk280, unk29C, heightState, Unk_00, a_controller, a_height: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the character controller that this function uses.
struct CharacterController10a07f0
{
    static constexpr std::uint32_t kState2 = 2;

    void SelectShape(std::int32_t a_index);  // callee at 0x10647b0, declared only

    std::uint8_t  unk000[0x278];  // 000
    std::uint32_t wantedState;    // 278
    std::uint32_t currentState;   // 27C
    std::uint8_t  unk280[0x10];   // 280
    float         defaultHeight;  // 290
    float         fullHeight;     // 294
    float         height;         // 298
    std::uint32_t unk29C;         // 29C
    std::uint32_t heightState;    // 2A0
};
static_assert(offsetof(CharacterController10a07f0, wantedState) == 0x278, "wantedState offset");
static_assert(offsetof(CharacterController10a07f0, defaultHeight) == 0x290, "defaultHeight offset");
static_assert(offsetof(CharacterController10a07f0, heightState) == 0x2A0, "heightState offset");

class bhkBipedOrientationController_10a07f0
{
public:
    virtual void Unk_00() = 0;                                                                // 00
    virtual void SetHeight(CharacterController10a07f0* a_controller, float a_height);  // 01, compared: 0x10a07f0
};
