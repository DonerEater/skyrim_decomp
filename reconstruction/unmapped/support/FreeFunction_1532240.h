// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1532240, VolumeDescriptor_1532240, settings, Update_1532730, g_settingsOverridden_3435f45, g_settingsOverride_33d3ea8, kSettingCount_1532240, unk30, unk40, unk48, unk50, unk78, unk80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::uint32_t kSettingCount_1532240 = 12;

struct VolumeDescriptor_1532240
{
    void Update_1532730(void* a_first, void* a_second);  // external: 0x1532730

    float        settings[kSettingCount_1532240];  // 00
    std::uint8_t unk30[0x10];                      // 30
    void*        unk40;                            // 40
    void*        unk48;                            // 48
    std::uint8_t unk50[0x28];                      // 50
    void*        unk78;                            // 78
    void*        unk80;                            // 80
};
static_assert(offsetof(VolumeDescriptor_1532240, unk40) == 0x40, "VolumeDescriptor_1532240::unk40 offset");
static_assert(offsetof(VolumeDescriptor_1532240, unk78) == 0x78, "VolumeDescriptor_1532240::unk78 offset");

extern bool  g_settingsOverridden_3435f45;                       // external: 0x3435f45
extern float g_settingsOverride_33d3ea8[kSettingCount_1532240];  // external: 0x33d3ea8

void Function1532240(VolumeDescriptor_1532240* a_descriptor);  // compared: 0x1532240
