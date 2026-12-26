// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/settings/xgamesetting.cpp:13
// 0x24ebc0 GameSettingCollection::ReadSetting
// Adapted bodies: GameSettingCollection::ReadSetting follows the cited sibling body (CC0-1.0)
#include "GameSettingCollection_24ebc0.h"

namespace
{
    constexpr std::uint32_t kChunkDATA = 0x41544144;
}

// Reads the DATA chunk of the open plugin file into the setting, as the type that the setting's name stands for.
bool GameSettingCollection::ReadSetting(Setting* a_setting)
{
    bool result = false;
    TESFile* file = static_cast<TESFile*>(handle);
    if (file) {
        file->SeekNextSubrecord();
        if (file->GetCurrentSubRecordType() == kChunkDATA) {
            switch (Setting::DataType(a_setting->name)) {
            case Setting::Type::kInt:
            case Setting::Type::kFloat:
                result = file->ReadDataEndian(a_setting->data.u);
                break;
            case Setting::Type::kString: {
                Unk20d030 text;
                text.Function20d450(file);
                a_setting->SetStringValue(text.data());
                result = true;
                break;
            }
            }
        }
    }
    return result;
}
