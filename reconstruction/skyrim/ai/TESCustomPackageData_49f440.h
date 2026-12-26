// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESCustomPackageData_49f440, Function49f440, objects, unk00, a_ref, a_first, a_second, Ref_49f440, GetHandle_2f60c0, Handle_49f440, value: GUESS(low) STANDIN
// ObjectList_49f440, Clear_44c300, Set_44bf20, data, unk08, count, a_object, a_index: GUESS(low) STANDIN
// PackageObject_49f440, Unk00, Unk01, Unk02, CopyFrom, flags, kFlag02, LocationBase_49f440, Location_49f440, target, Target_49f440, SetType_4a5bd0, SetHandle_4a5c90, type, unk01, handle, a_type, a_handle: GUESS(low) STANDIN
// TypeName_49f440, Create_4508f0, g_name_31e91d8, g_name_31e91a0, a_name, Source_49f440, SourceData_49f440, GetTypeName, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, a_data: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The handle that names a reference.
struct Handle_49f440
{
    std::uint32_t value;  // 00
};

struct Ref_49f440
{
    Handle_49f440 GetHandle_2f60c0();
};

struct TypeName_49f440
{
    const char* data;  // 00
};

extern const TypeName_49f440 g_name_31e91d8;
extern const TypeName_49f440 g_name_31e91a0;

class SourceData_49f440
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual const TypeName_49f440* GetTypeName() const;  // 0B
};

struct Source_49f440
{
    std::uint8_t unk00[0x8];  // 00
    SourceData_49f440 data;   // 08
};

class PackageObject_49f440
{
public:
    static constexpr std::uint64_t kFlag02 = 0x2;

    virtual void Unk00();                                      // 00
    virtual void Unk01();                                      // 01
    virtual void Unk02();                                      // 02
    virtual void CopyFrom(const SourceData_49f440* a_data);    // 03

    std::uint64_t flags;  // 08
};

// Creates an object of the named type.
PackageObject_49f440* Create_4508f0(const TypeName_49f440* a_name);

struct Target_49f440
{
    void SetType_4a5bd0(std::uint32_t a_type);
    void SetHandle_4a5c90(const Handle_49f440& a_handle);

    std::uint8_t type;        // 00
    std::uint8_t unk01[0x7];  // 01
    Handle_49f440 handle;     // 08
};

class LocationBase_49f440
{
public:
    virtual void Unk00();  // 00
};

class Location_49f440 : public LocationBase_49f440, public PackageObject_49f440
{
public:
    Target_49f440* target;  // 18
};

struct ObjectList_49f440
{
    void Clear_44c300();
    void Set_44bf20(PackageObject_49f440* a_object, std::uint8_t a_index);

    PackageObject_49f440** data;  // 00
    std::uint64_t unk08;          // 08
    std::uint16_t count;          // 10
};

struct TESCustomPackageData_49f440
{
    void Function49f440(Ref_49f440* a_ref, Source_49f440* a_first, Source_49f440* a_second);

    std::uint8_t unk00[0x8];    // 00
    ObjectList_49f440 objects;  // 08
};
