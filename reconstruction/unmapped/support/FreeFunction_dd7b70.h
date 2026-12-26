// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Matrix2D_dd7b70, MinFloat_dd7b70, MaxFloat_dd7b70, RectF_dd7b70, ButtonRecord_dd7b70, ButtonDef_dd7b70, ButtonCharacter_dd7b70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix2D_dd7b70;

// Returns the smaller of two floating-point coordinates.
inline float MinFloat_dd7b70(float a, float b);
inline float MinFloat_dd7b70(float a, float b)
{
    return (a < b) ? a : b;
}

// Returns the larger of two floating-point coordinates.
inline float MaxFloat_dd7b70(float a, float b);
inline float MaxFloat_dd7b70(float a, float b)
{
    return (a > b) ? a : b;
}

// Axis-aligned 2D floating-point bounding rectangle returned by value.
struct RectF_dd7b70 {
    RectF_dd7b70() = default;
    RectF_dd7b70(float l, float t, float r, float b) : x1(l), y1(t), x2(r), y2(b) {}
    RectF_dd7b70(const RectF_dd7b70& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}

    void Clear()
    {
        x1 = 0.0f;
        y1 = 0.0f;
        x2 = 0.0f;
        y2 = 0.0f;
    }

    bool IsNull() const
    {
        return x2 == x1 && y2 == y1;
    }

    RectF_dd7b70& operator=(const RectF_dd7b70& r)
    {
        x2 = r.x2;
        y2 = r.y2;
        x1 = r.x1;
        y1 = r.y1;
        return *this;
    }

    RectF_dd7b70 Union(const RectF_dd7b70& r) const
    {
        return RectF_dd7b70(
            MinFloat_dd7b70(r.x1, x1),
            MinFloat_dd7b70(r.y1, y1),
            MaxFloat_dd7b70(x2, r.x2),
            MaxFloat_dd7b70(y2, r.y2));
    }

    float x1;  // 0x00
    float y1;  // 0x04
    float x2;  // 0x08
    float y2;  // 0x0c
};
static_assert(sizeof(RectF_dd7b70) == 0x10, "RectF_dd7b70 size");

// 0x60-byte button state record holding state-mask bits at offset 0x5c.
struct ButtonRecord_dd7b70 {
    std::uint8_t unk00[0x5c];  // 0x00
    std::uint8_t flags5c;  // 0x5c
    std::uint8_t unk5d[3];  // 0x5d
};
static_assert(offsetof(ButtonRecord_dd7b70, flags5c) == 0x5c, "flags5c offset");
static_assert(sizeof(ButtonRecord_dd7b70) == 0x60, "ButtonRecord_dd7b70 size");

// Button definition owning the array of ButtonRecord_dd7b70 entries.
struct ButtonDef_dd7b70 {
    std::uint8_t unk00[0x28];  // 0x00
    ButtonRecord_dd7b70* records28;  // 0x28
    std::size_t recordCount30;  // 0x30
};
static_assert(offsetof(ButtonDef_dd7b70, records28) == 0x28, "records28 offset");
static_assert(offsetof(ButtonDef_dd7b70, recordCount30) == 0x30, "recordCount30 offset");

// Button character computing its bounding rectangle across records matching its current state.
class ButtonCharacter_dd7b70 {
public:
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void Vfn18();
    virtual void Vfn20();
    virtual void Vfn28();
    virtual void Vfn30();
    virtual void Vfn38();
    virtual void Vfn40();
    virtual void Vfn48();
    virtual void Vfn50();
    virtual void Vfn58();
    virtual void Vfn60();
    virtual void Vfn68();
    virtual void Vfn70();
    virtual void Vfn78();
    virtual void Vfn80();
    virtual void Vfn88();
    virtual void Vfn90();
    virtual void Vfn98();
    virtual void VfnA0();
    virtual void VfnA8();
    virtual void VfnB0();
    virtual void VfnB8();
    virtual void VfnC0();
    virtual void VfnC8();
    virtual void VfnD0();
    virtual void VfnD8();
    virtual void VfnE0();
    virtual void VfnE8();
    virtual void VfnF0();
    virtual void VfnF8();
    virtual void Vfn100();
    virtual void Vfn108();
    virtual void Vfn110();
    virtual void Vfn118();
    virtual void Vfn120();
    virtual void Vfn128();
    virtual void Vfn130();
    virtual void Vfn138();
    virtual void Vfn140();
    virtual void Vfn148();
    virtual void Vfn150();
    virtual void Vfn158();
    virtual void Vfn160();
    virtual void Vfn168();
    virtual void Vfn170();
    virtual void Vfn178();
    virtual void Vfn180();
    virtual void Vfn188();
    virtual void Vfn190();
    virtual void Vfn198();
    virtual void Vfn1A0();
    virtual void Vfn1A8();
    virtual void Vfn1B0();
    virtual void Vfn1B8();
    virtual void Vfn1C0();
    virtual void Vfn1C8();
    virtual void Vfn1D0();
    virtual void Vfn1D8();
    virtual void Vfn1E0();
    virtual void Vfn1E8();
    virtual void Vfn1F0();
    virtual void Vfn1F8();
    virtual void Vfn200();
    virtual void Vfn208();
    virtual void Vfn210();
    virtual void Vfn218();
    virtual void Vfn220();
    virtual void Vfn228();
    virtual void Vfn230();
    virtual void Vfn238();
    virtual void Vfn240();
    virtual void Vfn248();
    virtual void Vfn250();
    virtual void Vfn258();
    virtual void Vfn260();
    virtual void Vfn268();
    virtual void Vfn270();
    virtual void Vfn278();
    virtual void Vfn280();
    virtual void Vfn288();
    virtual void Vfn290();
    virtual void Vfn298();
    virtual void Vfn2A0();
    virtual void Vfn2A8();
    virtual void Vfn2B0();
    virtual void Vfn2B8();
    virtual const RectF_dd7b70& GetRecordBounds(RectF_dd7b70* outRect, const Matrix2D_dd7b70& matrix, std::uint32_t index) const;  // 0x2c0

    RectF_dd7b70 GetBounds(const Matrix2D_dd7b70& matrix) const;  // compared: 0xdd7b70

    std::uint8_t unk08[0x108];  // 0x008
    ButtonDef_dd7b70* def110;  // 0x110
    std::uint8_t unk118[0x28];  // 0x118
    std::int32_t state140;  // 0x140
};
static_assert(offsetof(ButtonCharacter_dd7b70, def110) == 0x110, "def110 offset");
static_assert(offsetof(ButtonCharacter_dd7b70, state140) == 0x140, "state140 offset");
