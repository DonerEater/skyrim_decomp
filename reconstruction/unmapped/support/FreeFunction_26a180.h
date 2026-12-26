// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function26a180.
// Function26a180, kFlag_26a180: GUESS(low); our own names
// StyleForm_26a180, DebugTextOutput_26a180, StyleSetting_26a180, GetEditorID, Print, Break, flags, name, get, style, column, lines, format: GUESS(low); in classes named here, identity unproven
// g_value_207aa50, g_table_207a9b0, g_value_207aa54, g_table_207aa60, g_value_207aa58, g_table_207aae0, g_value_207aa5c, g_table_207ab20, g_value_207abb0, g_table_207ab30, g_nameFormat_1810710, g_heading_1810728, g_settingFormat_1810738, g_heading_1810744, g_flagFormat_1810768, g_flagSet_1810750, g_flagClear_1810758, g_heading_1810780, g_heading_1810790, unk08, unk98, Unk_00 to Unk_31: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// output, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
#pragma once

#include <cstdint>

// What the code uses of DebugTextOutput: its table up to the last slot that is called.
class DebugTextOutput_26a180
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Break(int column, int lines);  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Print(int column, int lines, const char* format, ...);  // 06
};

// What the code uses of StyleForm: flags; the unknown members only keep the places.
class StyleForm_26a180
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual const char* GetEditorID();  // 32

    std::uint64_t unk08[18];  // 08
    std::uint32_t unk98;      // 98
    std::uint8_t  flags;      // 9C
};

// What the code uses of StyleSetting: name and get.
struct StyleSetting_26a180
{
    const char* name;                       // 00
    float (*get)(StyleForm_26a180* style);  // 08
};
static_assert(sizeof(StyleSetting_26a180) == 0x10, "StyleSetting_26a180 size");

constexpr std::uint8_t kFlag_26a180 = 1;

extern StyleSetting_26a180 g_table_207a9b0[];  // address 0x207a9b0
extern std::uint32_t       g_value_207aa50;    // address 0x207aa50
extern StyleSetting_26a180 g_table_207aa60[];  // address 0x207aa60
extern std::uint32_t       g_value_207aa54;    // address 0x207aa54
extern StyleSetting_26a180 g_table_207aae0[];  // address 0x207aae0
extern std::uint32_t       g_value_207aa58;    // address 0x207aa58
extern StyleSetting_26a180 g_table_207ab20[];  // address 0x207ab20
extern std::uint32_t       g_value_207aa5c;    // address 0x207aa5c
extern StyleSetting_26a180 g_table_207ab30[];  // address 0x207ab30
extern std::uint32_t       g_value_207abb0;    // address 0x207abb0

extern const char g_nameFormat_1810710[];  // address 0x1810710
extern const char g_heading_1810728[];  // address 0x1810728
extern const char g_settingFormat_1810738[];  // address 0x1810738
extern const char g_heading_1810744[];  // address 0x1810744
extern const char g_flagFormat_1810768[];  // address 0x1810768
extern const char g_flagSet_1810750[];  // address 0x1810750
extern const char g_flagClear_1810758[];  // address 0x1810758
extern const char g_heading_1810780[];  // address 0x1810780
extern const char g_heading_1810790[];  // address 0x1810790

// Writes the style to the debug text output.
void Function26a180(StyleForm_26a180* style, DebugTextOutput_26a180* output);
