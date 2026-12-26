// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Phantom_ba0d80, Collidable_ba0d80, ManifoldEntry_ba0d80, Array_ba0d80, BasePrimary_ba0d80, BaseSecondary_ba0d80, PhantomListener_ba0d80, HkpObj_ba0d80, RemovePhantomListener, OnPhantomRemoved, IndexOf, RemoveAt, CopyQwords_ba0d80, unk00, ownerDelta, unk21, kind, collidable, unk38, unk08, manifolds, phantoms, data, size, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PhantomListener_ba0d80;

struct Phantom_ba0d80
{
    void RemovePhantomListener(PhantomListener_ba0d80* a_listener);
};

struct Collidable_ba0d80
{
    std::uint8_t unk00[0x20];  // 00
    std::int8_t  ownerDelta;   // 20
    std::uint8_t unk21[0x07];  // 21
    std::uint8_t kind;         // 28
};

struct ManifoldEntry_ba0d80
{
    std::uint64_t            unk00[6];    // 00
    const Collidable_ba0d80* collidable;  // 30
    std::uint64_t            unk38;       // 38
};
static_assert(sizeof(ManifoldEntry_ba0d80) == 0x40, "ManifoldEntry_ba0d80 size");

// Copies 64-bit words between non-overlapping array slots.
inline void CopyQwords_ba0d80(const void* a_src, void* a_dst, std::size_t a_count)
{
    const std::uint64_t* src = static_cast<const std::uint64_t*>(a_src);
    std::uint64_t*       dst = static_cast<std::uint64_t*>(a_dst);
    std::size_t          i = 0;
    do {
        dst[i] = src[i];
        ++i;
    } while (i < a_count);
}

template <typename T>
struct Array_ba0d80
{
    // Searches for a matching element in the array.
    inline std::int32_t IndexOf(const T& a_value) const
    {
        for (std::int32_t i = 0; i < size; ++i) {
            if (data[i] == a_value) {
                return i;
            }
        }
        return -1;
    }

    // Removes an entry by copying the last element into its slot.
    inline void RemoveAt(std::int32_t a_index)
    {
        --size;
        if (size != a_index) {
            const T* src = &data[size];
            T*       dst = &data[a_index];
            CopyQwords_ba0d80(src, dst, sizeof(T) / sizeof(std::uint64_t));
        }
    }

    T*           data;  // 00
    std::int32_t size;  // 08
    std::int32_t unk0C; // 0C
};

class BasePrimary_ba0d80
{
public:
    virtual ~BasePrimary_ba0d80();
    std::uint64_t unk08;  // 08
};

class BaseSecondary_ba0d80
{
public:
    virtual ~BaseSecondary_ba0d80();
};

class PhantomListener_ba0d80
{
public:
    virtual void OnPhantomRemoved(Phantom_ba0d80* a_phantom);
};

struct HkpObj_ba0d80 : BasePrimary_ba0d80, BaseSecondary_ba0d80, PhantomListener_ba0d80
{
    void OnPhantomRemoved(Phantom_ba0d80* a_phantom) override;

    Array_ba0d80<ManifoldEntry_ba0d80> manifolds;  // 20
    std::uint64_t                      unk30[2];   // 30
    Array_ba0d80<Phantom_ba0d80*>      phantoms;   // 40
};
static_assert(offsetof(HkpObj_ba0d80, manifolds) == 0x20, "HkpObj_ba0d80 manifolds offset");
static_assert(offsetof(HkpObj_ba0d80, phantoms) == 0x40, "HkpObj_ba0d80 phantoms offset");
