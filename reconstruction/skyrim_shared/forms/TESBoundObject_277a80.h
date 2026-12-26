// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original compact projection of community layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a view that holds the storage of its bases TESForm and TESObject itself; the class in bsscript/Actor_6c5220.h derives from both and lacks this method and the table slots after those of a form
// TESBoundObject::BOUND_DATA, TESBoundObject::BOUND_DATA::boundMin, TESBoundObject::BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNPShortPoint3::NiNPShortPoint3: GUESS(low); ordinary coordinate constructor
// TESBoundObject::Function277a80: GUESS(low); neutral RVA name
// TESBoundObject::IsMarker, TESBoundObject::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of its bases TESObject and TESForm there, held by the view itself here
// Unk_00 to Unk_41, TESBoundObject::unk08, TESBoundObject::unk14: GUESS(low); table slots and members named by their offset
#pragma once
#include <cstdint>
#include <cstddef>
struct NiNPShortPoint3 {
    NiNPShortPoint3(int16_t xValue, int16_t yValue, int16_t zValue) : x(xValue), y(yValue), z(zValue) {}
    int16_t x, y, z;
};
class TESBoundObject {
public:
    struct BOUND_DATA { NiNPShortPoint3 boundMin, boundMax; };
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
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual bool IsMarker();  // 42
    float Function277a80();
    uint32_t unk08[2];     // 08
    uint32_t formFlags;    // 10
    uint32_t unk14[3];     // 14
    BOUND_DATA boundData;  // 20
};
static_assert(offsetof(TESBoundObject, formFlags) == 0x10, "form flags offset");
static_assert(offsetof(TESBoundObject, boundData) == 0x20, "bound data offset");
static_assert(offsetof(TESBoundObject::BOUND_DATA, boundMax) == 6, "maximum bound offset");
