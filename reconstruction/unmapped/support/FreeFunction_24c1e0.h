// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x24c1e0.
// Point3_24c1e0, Matrix3_24c1e0, UpdateData_24c1e0, ChildObj_24c1e0, Node_24c1e0, Obj3D_24c1e0, Form_24c1e0, Self_24c1e0, g_zeroPoint_24c1e0, Function24c1e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point3_24c1e0 {
    bool operator==(const Point3_24c1e0& a_rhs) const
    {
        return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z;
    }
    bool operator!=(const Point3_24c1e0& a_rhs) const
    {
        return !(*this == a_rhs);
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(Point3_24c1e0) == 0x0C, "Point3_24c1e0 size");

extern Point3_24c1e0 g_zeroPoint_24c1e0;

struct Matrix3_24c1e0 {
    void SetEulerAngles(float a_x, float a_y, float a_z);

    float entry[3][3];
};
static_assert(sizeof(Matrix3_24c1e0) == 0x24, "Matrix3_24c1e0 size");

struct UpdateData_24c1e0 {
    float time00;
    std::uint32_t flags04;
};
static_assert(sizeof(UpdateData_24c1e0) == 0x08, "UpdateData_24c1e0 size");

struct ChildObj_24c1e0 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C() = 0;
    virtual void Slot0D() = 0;
    virtual void Slot0E() = 0;
    virtual void Slot0F() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1A() = 0;
    virtual void Slot1B() = 0;
    virtual void Slot1C() = 0;
    virtual void Slot1D() = 0;
    virtual void Slot1E() = 0;
    virtual void Slot1F() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2A() = 0;
    virtual void Slot2B() = 0;
    virtual void Slot2C() = 0;
    virtual void Slot2D() = 0;
    virtual void Slot2E() = 0;
    virtual void Slot2F() = 0;
    virtual void Update(UpdateData_24c1e0* a_data) = 0;  // 0x180

    std::uint8_t bytes08[0x40];
    Matrix3_24c1e0 rot48;
};
static_assert(offsetof(ChildObj_24c1e0, rot48) == 0x48, "ChildObj_24c1e0::rot48 offset");

struct Node_24c1e0 {
    std::uint8_t bytes00[0x118];
    ChildObj_24c1e0** children118;
    std::uint16_t cap120;
    std::uint16_t count122;
};
static_assert(offsetof(Node_24c1e0, children118) == 0x118, "Node_24c1e0::children118 offset");
static_assert(offsetof(Node_24c1e0, count122) == 0x122, "Node_24c1e0::count122 offset");

struct Obj3D_24c1e0 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual Node_24c1e0* AsNode() = 0;  // 0x18
};

struct Form_24c1e0 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C() = 0;
    virtual void Slot0D() = 0;
    virtual void Slot0E() = 0;
    virtual void Slot0F() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1A() = 0;
    virtual void Slot1B() = 0;
    virtual void Slot1C() = 0;
    virtual void Slot1D() = 0;
    virtual void Slot1E() = 0;
    virtual void Slot1F() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2A() = 0;
    virtual void Slot2B() = 0;
    virtual void Slot2C() = 0;
    virtual void Slot2D() = 0;
    virtual void Slot2E() = 0;
    virtual void Slot2F() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual void Slot3A() = 0;
    virtual void Slot3B() = 0;
    virtual void Slot3C() = 0;
    virtual void Slot3D() = 0;
    virtual void Slot3E() = 0;
    virtual void Slot3F() = 0;
    virtual void Slot40() = 0;
    virtual void Slot41() = 0;
    virtual void Slot42() = 0;
    virtual void Slot43() = 0;
    virtual void Slot44() = 0;
    virtual void Slot45() = 0;
    virtual void Slot46() = 0;
    virtual void Slot47() = 0;
    virtual void Slot48() = 0;
    virtual void Slot49() = 0;
    virtual void Slot4A() = 0;
    virtual void Slot4B() = 0;
    virtual void Slot4C() = 0;
    virtual void Slot4D() = 0;
    virtual void Slot4E() = 0;
    virtual void Slot4F() = 0;
    virtual void Slot50() = 0;
    virtual void Slot51() = 0;
    virtual void Slot52() = 0;
    virtual void Slot53() = 0;
    virtual void Slot54() = 0;
    virtual void Slot55() = 0;
    virtual void Slot56() = 0;
    virtual void Slot57() = 0;
    virtual void Slot58() = 0;
    virtual void Slot59() = 0;
    virtual void Slot5A() = 0;
    virtual void Slot5B() = 0;
    virtual void Slot5C() = 0;
    virtual void Slot5D() = 0;
    virtual void Slot5E() = 0;
    virtual void Slot5F() = 0;
    virtual void Slot60() = 0;
    virtual void Slot61() = 0;
    virtual void Slot62() = 0;
    virtual void Slot63() = 0;
    virtual void Slot64() = 0;
    virtual void Slot65() = 0;
    virtual void Slot66() = 0;
    virtual void Slot67() = 0;
    virtual void Slot68() = 0;
    virtual void Slot69() = 0;
    virtual void Slot6A() = 0;
    virtual void Slot6B() = 0;
    virtual void Slot6C() = 0;
    virtual void Slot6D() = 0;
    virtual void Slot6E() = 0;
    virtual void Slot6F() = 0;
    virtual Obj3D_24c1e0* Get3D() = 0;  // 0x380

    std::uint8_t bytes08[0x12];
    std::uint8_t formType1A;
};
static_assert(offsetof(Form_24c1e0, formType1A) == 0x1A, "Form_24c1e0::formType1A offset");

struct Self_24c1e0 {
    std::uint8_t bytes00[0x10];
    Point3_24c1e0 angles10;
};
static_assert(offsetof(Self_24c1e0, angles10) == 0x10, "Self_24c1e0::angles10 offset");

/// When a_self->angles10 is non-zero and a_form is an actor with a 3D node containing a first child, applies the Euler rotation matrix to that child and updates it.
void Function24c1e0(Self_24c1e0* a_self, Form_24c1e0* a_form);  // compared: 0x24c1e0
