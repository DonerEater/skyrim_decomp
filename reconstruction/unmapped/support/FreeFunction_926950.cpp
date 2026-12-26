// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x926950 Function926950
// CI hash: 0x926950 ?Function926950@@YAXAEBUArgs926950@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_926950.h"


// Selects the item with the number that the movie passes; a negative number selects nothing. Another item than before
// plays the focus sound.
void Function926950(const Args926950& a_args)
{
    if (a_args.argCount > 0) {
        Menu926950* menu = a_args.menu;
        menu->hasSelection = a_args.args[0].GetNumber() >= 0.0;
        if (a_args.args[0].GetNumber() >= 0.0) {
            std::uint32_t lastIndex = menu->itemCount - 1;
            std::uint32_t index = static_cast<std::uint32_t>(a_args.args[0].GetNumber());
            index = lastIndex < index ? lastIndex : index;
            if (index != menu->selectedIndex) {
                PlaySound9920a0(kFocusSound1971dc0);
            }
            menu->selectedIndex = index;
        }
        menu->Update928890();
    }
}
