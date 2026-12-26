// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15401b0, RefObj_15401b0, RefPtr_15401b0, Slot_15401b0, Owner_15401b0, g_texPathA_1b44e00, g_texPathB_1b44e20, GetTexture_14ec0a0, SetMode_1555120, SetFilter_1555130, SetTexture_1554fe0: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefObj_15401b0
{
public:
    virtual ~RefObj_15401b0();  // 00
    virtual void DeleteThis();  // 01

    // Increments the reference count atomically.
    void IncRef()
    {
        // Reference count is shared across threads.
        _InterlockedIncrement(&refCount08);
    }

    // Decrements the reference count atomically and deletes on zero.
    void DecRef()
    {
        // Reference count is shared across threads.
        const long count = _InterlockedDecrement(&refCount08);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(RefObj_15401b0, refCount08) == 0x08, "RefObj_15401b0 refCount08 offset");

class RefPtr_15401b0
{
public:
    // Initializes an empty smart pointer.
    RefPtr_15401b0() :
        ptr00(nullptr)
    {
    }

    // Releases any owned reference on destruction.
    ~RefPtr_15401b0()
    {
        if (ptr00 != nullptr) {
            ptr00->DecRef();
        }
    }

    // Assigns a raw target pointer, retaining the new target before releasing the old one.
    RefPtr_15401b0& operator=(RefObj_15401b0* a_rhs)
    {
        if (ptr00 != a_rhs) {
            RefObj_15401b0* const old = ptr00;
            if (a_rhs != nullptr) {
                a_rhs->IncRef();
            }
            ptr00 = a_rhs;
            if (old != nullptr) {
                old->DecRef();
            }
        }
        return *this;
    }

    // Returns the underlying raw pointer.
    RefObj_15401b0* get() const
    {
        return ptr00;
    }

private:
    RefObj_15401b0* ptr00;  // 00
};
static_assert(sizeof(RefPtr_15401b0) == 0x08, "RefPtr_15401b0 size");

struct Slot_15401b0
{
    RefObj_15401b0* tex00;    // 00
    std::uint64_t   unk08;    // 08
    std::uint64_t   unk10;    // 10
    std::uint64_t   unk18;    // 18
};
static_assert(sizeof(Slot_15401b0) == 0x20, "Slot_15401b0 size");

struct Owner_15401b0
{
    std::uint8_t   unk00[0x31];  // 00
    bool           ready31;      // 31
    RefPtr_15401b0 tex38;        // 38
    Slot_15401b0   slot40;       // 40
    RefPtr_15401b0 tex60;        // 60
    Slot_15401b0   slot68;       // 68
};
static_assert(offsetof(Owner_15401b0, ready31) == 0x31, "Owner_15401b0 ready31 offset");
static_assert(offsetof(Owner_15401b0, tex38) == 0x38, "Owner_15401b0 tex38 offset");
static_assert(offsetof(Owner_15401b0, slot40) == 0x40, "Owner_15401b0 slot40 offset");
static_assert(offsetof(Owner_15401b0, tex60) == 0x60, "Owner_15401b0 tex60 offset");
static_assert(offsetof(Owner_15401b0, slot68) == 0x68, "Owner_15401b0 slot68 offset");

extern const char g_texPathA_1b44e00[];  // 0x1b44e00
extern const char g_texPathB_1b44e20[];  // 0x1b44e20

void GetTexture_14ec0a0(const char* a_path, bool a_flag, RefPtr_15401b0& a_outTex, bool a_unused);  // callee at 0x14ec0a0
void SetMode_1555120(Slot_15401b0* a_slot, std::uint32_t a_mode);                                   // callee at 0x1555120
void SetFilter_1555130(Slot_15401b0* a_slot, std::uint32_t a_filter);                               // callee at 0x1555130
void SetTexture_1554fe0(Slot_15401b0* a_slot, RefObj_15401b0* a_tex);                               // callee at 0x1554fe0

void Function15401b0(Owner_15401b0* a_self);  // compared: 0x15401b0
