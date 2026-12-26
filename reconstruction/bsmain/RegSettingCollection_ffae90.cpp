// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RegSettingCollection_ffae90::ReadSetting.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffae90 RegSettingCollection_ffae90::ReadSetting
// CI hash: 0xffae90 ?ReadSetting@RegSettingCollection_ffae90@@UEAA_NAEAVSetting_ffae90@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cf7800.cpp:1
// Adapted bodies: RegSettingCollection_ffae90::ReadSetting.
#include "RegSettingCollection_ffae90.h"

// Reads a setting's value from the registry. The key is opened for this if it is not open yet, and closed again.
bool RegSettingCollection_ffae90::ReadSetting(Setting_ffae90& a_setting)
{
    bool        ok = false;
    const char* name = a_setting.name;
    if (name) {
        const bool wasClosed = !handle;
        if (wasClosed) {
            OpenHandle(false);
        }
        if (handle) {
            std::uint32_t size = a_setting.DataSize();
            std::uint32_t storedType;
            switch (Setting_ffae90::DataType(a_setting.name)) {
            case Setting_ffae90::Type::kBool:
                storedType = kRegBinary;
                break;
            case Setting_ffae90::Type::kString:
                storedType = kRegSz;
                break;
            default:
                storedType = kRegDword;
                break;
            }

            char          textName[kMaxName];
            char          text[kMaxText];
            std::uint8_t* data = reinterpret_cast<std::uint8_t*>(&a_setting.value);
            if (storedType == kRegSz) {
                // A text is stored under a name with a small letter in front.
                strcpy_s(textName, kMaxName, name);
                textName[0] = 's';
                name = textName;
                text[0] = '\0';
                size = kMaxText;
                data = reinterpret_cast<std::uint8_t*>(text);
            }

            ok = RegQueryValueExA(handle, name, nullptr, &storedType, data, &size) == 0;
            if (ok && storedType == kRegSz) {
                a_setting.SetStringValue(text);
            }
        }
        if (wasClosed) {
            CloseHandle();
        }
    }
    return ok;
}
