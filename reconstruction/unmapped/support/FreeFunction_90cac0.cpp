// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x90cac0 KeyBinding_90cac0::KeyBinding_90cac0
// Adapted bodies: none.
#include "FreeFunction_90cac0.h"

#include <cstring>

// Constructs a key binding record, parsing modifier prefixes and resolving the input device and key code.
KeyBinding_90cac0::KeyBinding_90cac0(const char* a_keyName, const char* a_label, bool a_flag) :
    keyName(a_keyName),
    label(a_label),
    keyCode(-1),
    modifiers(0),
    flag(a_flag)
{
    for (int i = 0; i < 3; ++i) {
        if (_strnicmp(a_keyName, g_modifierPrefixes_90cac0[i], std::strlen(g_modifierPrefixes_90cac0[i])) == 0) {
            modifiers |= (1 << i);
            a_keyName += std::strlen(g_modifierPrefixes_90cac0[i]);
        }
    }
    for (std::uint32_t device = 0; device < 6u; ++device) {
        if (keyCode != -1) {
            break;
        }
        keyCode = GetInputKey_cf9740(g_inputMgr_90cac0, device, FixedStr_90cac0(a_keyName));
        deviceType = (keyCode != -1) ? device : 7u;
    }
}
