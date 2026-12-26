// Source exposure: mixed (this project's unit for 0x581740; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// InputManager_57f450, Owned_57f450, Menu_57f450: GUESS(low) STANDIN
// IsGamepadEnabled, g_inputManager3204b30, UpdateSample15bb780, a_seconds, SetGamepad15bb500, a_enabled, UpdateOwned591050, a_object, Advance, AdvanceMovie116ee30, unk00, unk08, movie, unk18, isPaused, object, size, i, clear: GUESS(low)
// g_vector3210e00, PlaySound, TextOf581740: from the included headers, labelled there
#pragma once

#include "FreeFunction_581740.h"

#include <cstdint>

class InputManager_57f450
{
public:
    bool IsGamepadEnabled();  // callee at 0xcf9840
};

struct Owned_57f450;

extern InputManager_57f450* g_inputManager3204b30;  // data at 0x3204b30

void UpdateSample15bb780(float a_seconds);     // callee at 0x15bb780
void SetGamepad15bb500(bool a_enabled);        // callee at 0x15bb500
void UpdateOwned591050(Owned_57f450* a_object);  // callee at 0x591050

// guess: a menu that shows a movie. A partial view.
class Menu_57f450
{
public:
    void Advance(float a_seconds);  // compared: 0x57f450

    // Gives the movie its time.
    void AdvanceMovie116ee30(float a_seconds);  // callee at 0x116ee30

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    void*         movie;     // 10
    std::uint64_t unk18[6];  // 18
    bool          isPaused;  // 48
    Owned_57f450* object;    // 50
};
