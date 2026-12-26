// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiond06360, KeyInterface_d06360, Key_d06360, Resource_d06360, Value_d06360, Entry_d06360, Table_d06360, TableOwner_d06360: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_d06360;

struct KeyInterface_d06360
{
    virtual ~KeyInterface_d06360();
    virtual void        Slot01();
    virtual void        Release(void* a_data);
    virtual void        Slot03();
    virtual std::size_t Hash(void* a_data);
    virtual bool        Equals(void* a_data, const Key_d06360* a_other);
};

struct Key_d06360
{
    ~Key_d06360()
    {
        if (iface00 != nullptr) {
            iface00->Release(data08);
        }
    }

    inline std::size_t Hash() const
    {
        return iface00 != nullptr ? iface00->Hash(data08) : 0;
    }

    inline bool operator==(const Key_d06360& a_other) const
    {
        if (iface00 != nullptr && a_other.iface00 != nullptr) {
            return iface00->Equals(data08, &a_other);
        }
        return false;
    }

    KeyInterface_d06360* iface00;
    void*                data08;
};

struct Resource_d06360
{
    virtual ~Resource_d06360();
    virtual Key_d06360 GetKey();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    Key_d06360    key28;
};

struct Value_d06360
{
    inline bool Matches(const Key_d06360& a_key) const
    {
        if (kind10 == 0) {
            return item18->GetKey() == a_key;
        }
        return item18->key28 == a_key;
    }

    std::int32_t     kind10;
    Resource_d06360* item18;
};

struct Entry_d06360
{
    std::int64_t next00;
    std::size_t  hash08;
    Value_d06360 value10;
};

struct Table_d06360
{
    std::uint64_t entryCount00;
    std::size_t   sizeMask08;
    Entry_d06360  entries10[1];
};

struct TableOwner_d06360
{
    Table_d06360* table00;
};

Value_d06360* Functiond06360(TableOwner_d06360* a_self, const Key_d06360& a_key);  // compared: 0xd06360
