// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieView5b1170, ThumbstickEvent5b1170, IMenu5b1170, MenuEventHandler_5b1170, ModManagerMenu_5b1170: GUESS(low) STANDIN
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, a_method, a_result, a_arguments, a_count, unk00, x, y, unk08, view, unk18, a_event, SetNumber, a_value, a_number, arguments, g_rightStickMethod18f4c38: GUESS(low)
// Invoke: GUESS(low); named after the function in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// ProcessThumbstick: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bsscaleform/GFxValue.h"

#include <cstdint>

extern const char g_rightStickMethod18f4c38[];  // data at 0x18f4c38, the name of the script method

class GFxMovieView5b1170
{
public:
    virtual ~GFxMovieView5b1170();                                                                                      // 00
    virtual void Unk_01();                                                                                              // 01
    virtual void Unk_02();                                                                                              // 02
    virtual void Unk_03();                                                                                              // 03
    virtual void Unk_04();                                                                                              // 04
    virtual void Unk_05();                                                                                              // 05
    virtual void Unk_06();                                                                                              // 06
    virtual void Unk_07();                                                                                              // 07
    virtual void Unk_08();                                                                                              // 08
    virtual void Unk_09();                                                                                              // 09
    virtual void Unk_0A();                                                                                              // 0A
    virtual void Unk_0B();                                                                                              // 0B
    virtual void Unk_0C();                                                                                              // 0C
    virtual void Unk_0D();                                                                                              // 0D
    virtual void Unk_0E();                                                                                              // 0E
    virtual void Unk_0F();                                                                                              // 0F
    virtual void Unk_10();                                                                                              // 10
    virtual void Unk_11();                                                                                              // 11
    virtual void Unk_12();                                                                                              // 12
    virtual void Unk_13();                                                                                              // 13
    virtual void Unk_14();                                                                                              // 14
    virtual void Unk_15();                                                                                              // 15
    virtual void Unk_16();                                                                                              // 16
    virtual bool Invoke(const char* a_method, GFxValue* a_result, const GFxValue* a_arguments, std::uint32_t a_count);  // 17
};

class ThumbstickEvent5b1170
{
public:
    std::uint8_t unk00[0x28];  // 00
    float x;                   // 28
    float y;                   // 2C
};

class IMenu5b1170
{
public:
    virtual ~IMenu5b1170();  // 00

    std::uint64_t unk08;       // 08
    GFxMovieView5b1170* view;  // 10
    std::uint8_t unk18[0x18];  // 18
};

class MenuEventHandler_5b1170
{
public:
    virtual ~MenuEventHandler_5b1170();                              // 00
    virtual void Unk_01();                                           // 01
    virtual void Unk_02();                                           // 02
    virtual void Unk_03();                                           // 03
    virtual void Unk_04();                                           // 04
    virtual bool ProcessThumbstick(ThumbstickEvent5b1170* a_event);  // 05; the community header has it at 03, but the table of the menu in this build has the function at 05
};

class ModManagerMenu_5b1170 : public IMenu5b1170, public MenuEventHandler_5b1170
{
public:
    bool ProcessThumbstick(ThumbstickEvent5b1170* a_event) override;
};

// guess: puts a number in a value of the menu; what it held before is given back first.
inline void SetNumber(GFxValue& a_value, float a_number)
{
    if (a_value.IsManaged()) {
        a_value.objectInterface->ObjectRelease(&a_value, a_value.value);
        a_value.objectInterface = nullptr;
    }
    a_value.type = GFxValue::kNumber;
    a_value.number = a_number;
}
