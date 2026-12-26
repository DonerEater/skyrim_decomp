// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedStr_1234f40, ObjA_1234f40, ObjB_1234f40, Vec3_1234f40, Vec4_1234f40, Info_1234f40, Ctx_1234f40, Mgr_1234f40, Visitor_1234f40, GetVal_1236cd0, g_mgr_1234f40, Function1234f40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct FixedStr_1234f40 {
    ~FixedStr_1234f40();

    const char* data00;
};

struct ObjA_1234f40 {
    ObjA_1234f40();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    FixedStr_1234f40 str58;
    std::uint64_t unk60;
    std::uint64_t unk68;
};
static_assert(sizeof(ObjA_1234f40) == 0x70, "ObjA_1234f40 size");
static_assert(offsetof(ObjA_1234f40, str58) == 0x58, "ObjA_1234f40 str58 offset");

struct ObjB_1234f40 {
    ObjB_1234f40();
    ~ObjB_1234f40();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
};
static_assert(sizeof(ObjB_1234f40) == 0x90, "ObjB_1234f40 size");

struct Vec3_1234f40 {
    Vec3_1234f40() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;
    float y;
    float z;
};

struct alignas(16) Vec4_1234f40 {
    Vec4_1234f40() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}

    float x;
    float y;
    float z;
    float w;
};

struct Info_1234f40 {
    Info_1234f40()
        : pos04(),
          vec10(),
          // Zero-initialize the second SIMD vector lane.
          vec20(_mm_setzero_ps()),
          vec30(),
          pos40()
    {}

    std::uint32_t unk00;
    Vec3_1234f40 pos04;
    Vec4_1234f40 vec10;
    __m128 vec20;
    Vec4_1234f40 vec30;
    Vec3_1234f40 pos40;
};
static_assert(sizeof(Info_1234f40) == 0x50, "Info_1234f40 size");
static_assert(offsetof(Info_1234f40, pos04) == 0x04, "Info_1234f40 pos04 offset");
static_assert(offsetof(Info_1234f40, vec10) == 0x10, "Info_1234f40 vec10 offset");
static_assert(offsetof(Info_1234f40, pos40) == 0x40, "Info_1234f40 pos40 offset");

struct Ctx_1234f40 {
    Ctx_1234f40(void* a0, void* a1, void* a2, void* a3, void* a4)
        : field00(a0), field08(a1), field10(a2), field18(a3), field20(a4)
    {}

    bool Step1_1236380(Info_1234f40* info);
    bool Step2_1236100(ObjA_1234f40* objA, ObjB_1234f40* objB);

    void* field00;
    void* field08;
    void* field10;
    void* field18;
    void* field20;
};

struct Mgr_1234f40 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t field28;
};
static_assert(offsetof(Mgr_1234f40, field28) == 0x28, "Mgr_1234f40 field28 offset");

struct Visitor_1234f40 {
    virtual void VFunc0();
    virtual bool VFunc1(Info_1234f40* info, void* val, ObjA_1234f40* objA);
    virtual void VFunc2();
    virtual void VFunc3(FixedStr_1234f40* str, ObjB_1234f40* objB, std::uint64_t* field28);
    virtual void VFunc4();
};

void* GetVal_1236cd0();

extern Mgr_1234f40* g_mgr_1234f40;

bool Function1234f40(
    void* arg1,
    Visitor_1234f40* visitor,
    void* arg3,
    void* arg4,
    void* arg5,
    void* arg6);  // compared: 0x1234f40
