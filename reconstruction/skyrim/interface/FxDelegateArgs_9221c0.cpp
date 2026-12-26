// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9221c0 Menu9221c0::OnText
// CI hash: 0x9221c0 ?OnText@Menu9221c0@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none
#include "FxDelegateArgs_9221c0.h"

// Nothing happens without arguments. The first one tells whether the player confirmed the text, which is the second one.
// The menu takes a confirmed text that is present and that the filter accepts. Text input ends in every case.
void Menu9221c0::OnText(const FxDelegateArgs& a_params)
{
    if (a_params.argCount != 0) {
        Menu9221c0* menu = a_params.handler;
        if (a_params.args[0].GetBool() && a_params.argCount > 1 && g_filter369b060->Accepts(a_params.args[1].GetString())) {
            const char* entered = a_params.args[1].GetString();
            if (entered) {
                menu->text.Set(entered, 0);
                menu->Function926150(menu->unk1A0, 0, entered);
            }
        }
        g_input31a5690->SetTextInput(false);
        menu->Function928890();
    }
}
