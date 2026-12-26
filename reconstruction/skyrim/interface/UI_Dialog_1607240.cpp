// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the solved UI_Dialog_1607f20; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1607240 UI_Dialog::Function1607240
// Adapted bodies: none
#include "UI_Dialog_1607240.h"

#include <utility>

// guess: handles one button press, which is taken back so that it counts once: activates the selected element, moves the selection up or down
// within the list, or asks for the dialog to close when it may be closed.
void UI_Dialog::Function1607240(InputState1607240* input)
{
    if (std::exchange(input->activatePressed, false)) {
        if (field80 >= 0 && static_cast<std::size_t>(field80) < elements.size()) {
            UI_element* element = elements[field80];
            if (element) {
                static_cast<UI_button2*>(element)->Press();
            }
        }
    } else if (std::exchange(input->previousPressed, false)) {
        const std::int32_t previous = field80 - 1;
        Function1607460(previous > 0 ? previous : 0);
    } else if (std::exchange(input->nextPressed, false)) {
        const std::int32_t next = field80 + 1;
        const std::int32_t last = static_cast<std::int32_t>(elements.size()) - 1;
        Function1607460(next < last ? next : last);
    } else if (std::exchange(input->closePressed, false)) {
        if (fieldA0) {
            field58 = true;
        }
    }
}
