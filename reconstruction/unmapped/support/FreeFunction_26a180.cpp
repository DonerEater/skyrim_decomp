// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function26a180.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x26a180 Function26a180
// CI hash: 0x26a180 ?Function26a180@@YAXPEAVStyleForm_26a180@@PEAVDebugTextOutput_26a180@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_f_o2.cpp:305
// Adapted bodies: Function26a180, from src/f4staging/f4blk_140300000_f_o2.cpp (0x14030f3e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_26a180.h"

// Writes the name of the style, the values of its settings in groups and its flag to the debug text output.
void Function26a180(StyleForm_26a180* style, DebugTextOutput_26a180* output)
{
    output->Print(0, 1, g_nameFormat_1810710, style->GetEditorID());
    output->Break(0, 1);
    output->Break(2, 2);
    output->Break(1, 2);
    output->Print(0, 1, g_heading_1810728);
    for (std::uint32_t i = 0; i < g_value_207aa50; ++i) {
        output->Print(0, 1, g_settingFormat_1810738, g_table_207a9b0[i].name, g_table_207a9b0[i].get(style));
    }
    output->Break(0, 1);
    output->Print(0, 1, g_heading_1810744);
    for (std::uint32_t i = 0; i < g_value_207aa54; ++i) {
        output->Print(0, 1, g_settingFormat_1810738, g_table_207aa60[i].name, g_table_207aa60[i].get(style));
    }
    output->Break(0, 1);
    output->Print(2, 1, g_flagFormat_1810768, (style->flags & kFlag_26a180) ? g_flagSet_1810750 : g_flagClear_1810758);
    for (std::uint32_t i = 0; i < g_value_207aa58; ++i) {
        output->Print(2, 1, g_settingFormat_1810738, g_table_207aae0[i].name, g_table_207aae0[i].get(style));
    }
    output->Break(2, 1);
    output->Print(2, 1, g_heading_1810780);
    for (std::uint32_t i = 0; i < g_value_207aa5c; ++i) {
        output->Print(2, 1, g_settingFormat_1810738, g_table_207ab20[i].name, g_table_207ab20[i].get(style));
    }
    output->Break(2, 1);
    output->Print(2, 1, g_heading_1810790);
    for (std::uint32_t i = 0; i < g_value_207abb0; ++i) {
        output->Print(2, 1, g_settingFormat_1810738, g_table_207ab30[i].name, g_table_207ab30[i].get(style));
    }
    output->Break(2, 1);
}
