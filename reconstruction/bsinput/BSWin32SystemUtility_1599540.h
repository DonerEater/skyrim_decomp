// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the class name and the slot count follow the neighbouring matched 0x1599530 (reconstruction/bsinput/BSWin32SystemUtility_1599530.h).
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: EXE_RTTI
// CallSlot0E, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low)
#pragma once

// Services of the operating system; what the virtual functions do is not known here.
class BSWin32SystemUtility
{
public:
    virtual ~BSWin32SystemUtility();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();

    void CallSlot0E();  // compared: 0x1599540
};
