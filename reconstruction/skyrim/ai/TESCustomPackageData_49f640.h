// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESCustomPackageData_49f640, SetUp, items: GUESS(low) STANDIN
// PackageItemType_49f640, Create_4508f0, PackageItem_49f640, CopyFrom, GetType, flags, Slot00, Slot01, Slot02, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10: GUESS(low) STANDIN
// PackageItemOwner_49f640, PackageTargetItem_49f640, target, PackageTarget_49f640, Reset_4a5bd0, SetHandle_4a5c90: GUESS(low) STANDIN
// PackageRef_49f640, GetHandle_2f60c0, RefHandle_49f640, handle, PackageItemList_49f640, Clear_44c300, Add_44bf20: GUESS(low) STANDIN
// g_targetItemType_31e91d8, g_flagItemType_31e91a0, a_ref, a_source, a_item, a_index, a_value, a_handle, kFlag: GUESS(low)
#pragma once

#include <cstdint>

class PackageItem_49f640;

// Describes one kind of package item and makes new ones.
class PackageItemType_49f640
{
public:
    PackageItem_49f640* Create_4508f0();
};

extern PackageItemType_49f640 g_targetItemType_31e91d8;
extern PackageItemType_49f640 g_flagItemType_31e91a0;

// One item of a package's data list.
class PackageItem_49f640
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void CopyFrom(const PackageItem_49f640* a_item);  // 03
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual PackageItemType_49f640* GetType() const;  // 0B

    std::uint64_t flags;  // 08
};

// The handle a target keeps for the reference it names.
struct RefHandle_49f640
{
    std::uint32_t handle;  // 00
};

// The reference a package is about.
struct PackageRef_49f640
{
    RefHandle_49f640 GetHandle_2f60c0();
};

// What a target item points at.
struct PackageTarget_49f640
{
    void Reset_4a5bd0(std::int32_t a_value);
    void SetHandle_4a5c90(const RefHandle_49f640& a_handle);
};

// The other interface in front of the item part.
class PackageItemOwner_49f640
{
public:
    virtual ~PackageItemOwner_49f640();  // 00
};

// An item that names a target.
class PackageTargetItem_49f640 : public PackageItemOwner_49f640, public PackageItem_49f640
{
public:
    PackageTarget_49f640* target;  // 18
};

// The package's list of data items, kept by position.
struct PackageItemList_49f640
{
    void Clear_44c300();
    void Add_44bf20(PackageItem_49f640* a_item, std::uint8_t a_index);
};

struct TESCustomPackageData_49f640
{
    void SetUp(PackageRef_49f640* a_ref, const PackageTargetItem_49f640& a_source);  // compared: 0x49f640

    std::uint8_t unk00[0x8];
    PackageItemList_49f640 items;  // 08
};
