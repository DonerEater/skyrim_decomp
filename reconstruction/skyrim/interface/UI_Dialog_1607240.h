// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the solved UI_Dialog_1607f20; the sources of the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Dialog: EXE_RTTI
// field58, field80, elements, fieldA0: GUESS(low); named as in the solved unit UI_Dialog_1607f20.h
// UI_Dialog::Function1607240, UI_Dialog::Function1607460, UI_Dialog::unk60, unk84, index, input: GUESS(low)
// InputState1607240, previousPressed, nextPressed, closePressed, activatePressed, unk000, unk039, unk04D, unk179, element, previous, next, last: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_button2.h"
#include "UI_element2.h"

// Partial view of the input a dialog is handed: only the four press flags it uses are named.
// guess: each flag is named after what the dialog does with the press.
struct InputState1607240
{
    std::uint8_t unk000[0x38];     // 000
    bool         previousPressed;  // 038
    std::uint8_t unk039[0x13];     // 039
    bool         nextPressed;      // 04C
    std::uint8_t unk04D[0x12B];    // 04D
    bool         closePressed;     // 178
    std::uint8_t unk179[0x13];     // 179
    bool         activatePressed;  // 18C
};
static_assert(offsetof(InputState1607240, nextPressed) == 0x4C, "nextPressed offset");
static_assert(offsetof(InputState1607240, closePressed) == 0x178, "closePressed offset");
static_assert(offsetof(InputState1607240, activatePressed) == 0x18C, "activatePressed offset");

class UI_Dialog : public UI_element2
{
public:
    ~UI_Dialog() override;                                   // 00
    virtual void Function1607240(InputState1607240* input);  // 0E, compared: 0x1607240
    void         Function1607460(std::int32_t index);        // callee at 0x1607460, declared only

    bool                     field58;     // 58
    std::uint64_t            unk60[0x4];  // 60
    std::int32_t             field80;     // 80
    std::uint32_t            unk84;       // 84
    std::vector<UI_element*> elements;    // 88
    bool                     fieldA0;     // A0
};
static_assert(offsetof(UI_Dialog, field58) == 0x58, "field58 offset");
static_assert(offsetof(UI_Dialog, elements) == 0x88, "elements offset");
static_assert(sizeof(UI_Dialog) == 0xA8, "UI_Dialog size");
