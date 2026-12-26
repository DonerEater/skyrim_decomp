// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa24c80 Functiona24c80
// Adapted bodies: none.
#include "FreeFunction_a24c80.h"

// Looks up a string-typed game setting by name, logs a VM error on missing or mismatched type, packs the resulting string, and returns it to the VM stack.
bool Functiona24c80(VM_a24c80* vm, std::uint32_t stackId, void* unused, const Arg_a24c80* arg)
{
    (void)unused;
    // literal: OBSERVED; empty string
    const char* result = "";
    const char* const name = arg->name00;
    Setting_a24c80* const setting = GetSettingMgr_1499e0()->Find_36d960(name);
    if (setting != nullptr && setting->name10->GetType_fc25d0() == 6) {
        result = setting->strVal08;
    } else {
        char buf[0x400];
        if (setting != nullptr) {
            Format_118990(buf, sizeof(buf), g_fmtWrongType_a24c80, name, g_typeName_a24c80);
        } else {
            Format_118990(buf, sizeof(buf), g_fmtNotFound_a24c80, name);
        }
        vm->LogError10(buf, stackId, 2u);
    }

    vm->ReturnValue158(stackId, PackString_a24c80(FixedStr_a24c80(result)));
    return true;
}
