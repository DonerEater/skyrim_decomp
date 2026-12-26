// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// PointObject_daf120, ScriptObject_daf120, ScriptInterface_daf120, ScriptContext_daf120, ScriptEnvironment_daf120, ScriptString_daf120, StringNode_daf120, Point_daf120, x, y, GetMember, GetPoint, kNumber, lengthName, context, node, type, number, a_environment, a_name, a_value, a_point, a_number, a_other, ObjectSlot00, ObjectSlot01, InterfaceSlot01, InterfaceSlot02, InterfaceSlot03, unk00, unk000, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct StringNode_daf120;

// A script string; equal strings share one node.
struct ScriptString_daf120
{
    bool operator==(const ScriptString_daf120& a_other) const { return node == a_other.node; }

    StringNode_daf120* node;  // 00
};

struct ScriptContext_daf120
{
    std::uint8_t        unk000[0x4F0];  // 000
    ScriptString_daf120 lengthName;     // 4F0
};
static_assert(offsetof(ScriptContext_daf120, lengthName) == 0x4F0, "ScriptContext_daf120::lengthName offset");

struct ScriptEnvironment_daf120
{
    std::uint8_t          unk00[0xF0];  // 00
    ScriptContext_daf120* context;      // F0
};
static_assert(offsetof(ScriptEnvironment_daf120, context) == 0xF0, "ScriptEnvironment_daf120::context offset");

// A script value.
class GASValue
{
public:
    static constexpr std::uint8_t kNumber = 3;

    explicit GASValue(double a_number) : type(kNumber), number(a_number) {}
    ~GASValue();                                // callee at 0xd0be30
    GASValue& operator=(const GASValue& a_other);  // callee at 0xd0be80

    std::uint8_t  type;    // 00
    double        number;  // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

struct Point_daf120
{
    double x;  // 00
    double y;  // 08
};

// The two bases of every script object. The merged GASObject.h has them as GRefCountBaseGC and GASObjectInterface, with the same
// slots; there the member lookup returns nothing, but the function compared here returns whether it found the member.
class ScriptObject_daf120
{
public:
    virtual void ObjectSlot00();     // 00
    virtual void ObjectSlot01();     // 01
    virtual ~ScriptObject_daf120();  // 02

    std::uint64_t unk08[3];  // 08
};
class ScriptInterface_daf120
{
public:
    virtual ~ScriptInterface_daf120();  // 00
    virtual void InterfaceSlot01();     // 01
    virtual void InterfaceSlot02();     // 02
    virtual void InterfaceSlot03();     // 03
    // 04, callee at 0xd12890
    virtual bool GetMember(ScriptEnvironment_daf120* a_environment, const ScriptString_daf120& a_name, GASValue* a_value);

    std::uint64_t unk08[2];  // 08
};

// The script object of a point.
class PointObject_daf120 : public ScriptObject_daf120, public ScriptInterface_daf120
{
public:
    bool GetMember(ScriptEnvironment_daf120* a_environment, const ScriptString_daf120& a_name, GASValue* a_value) override;  // compared: 0xdaf120

    void GetPoint(ScriptEnvironment_daf120* a_environment, Point_daf120* a_point);  // callee at 0xdaf2a0
};
