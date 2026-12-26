// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GiftMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// TestGiftValBit, GiftMovieVTable, GiftMovie, GiftMenuBase, GiftGfxValue, GiftSubA, GiftSubB, GiftArray58, g_giftMenuMgr, g_giftMenuName, g_giftMenuRoot, g_giftPropName, g_giftInitStr, g_giftBlurMgr, LoadGiftScaleform, GetGiftMember, ReleaseGiftValue, InitGiftHook, IncrementGiftBlur: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestGiftValBit(std::uint32_t a_type, std::uint32_t a_bit)
{
    return ((a_type >> a_bit) & 1u) != 0u;
}

struct GiftMovie;

struct GiftMovieVTable
{
    std::uint8_t unk00[0x88];
    void (*getVar88)(GiftMovie*, void*, const char*);
};

static_assert(offsetof(GiftMovieVTable, getVar88) == 0x88, "layout");

struct GiftMovie
{
    const GiftMovieVTable* vtable00;
};

class GiftMenuBase
{
public:
    std::uint8_t unk08[0x08];
    GiftMovie* movie10;
    std::uint8_t unk18;
    std::uint8_t unk19[0x03];
    std::uint32_t flags1C;
    std::uint32_t depth20;
    std::uint8_t unk24[0x0C];

    GiftMenuBase();
    virtual ~GiftMenuBase();
};

static_assert(offsetof(GiftMenuBase, movie10) == 0x10, "layout");
static_assert(offsetof(GiftMenuBase, flags1C) == 0x1C, "layout");
static_assert(offsetof(GiftMenuBase, depth20) == 0x20, "layout");
static_assert(sizeof(GiftMenuBase) == 0x30, "layout");

struct GiftGfxValue;

bool GetGiftMember(void* a_iface, void* a_data, const char* a_name, GiftGfxValue* a_out, bool a_isDisplayObj);
void ReleaseGiftValue(void* a_iface, GiftGfxValue* a_val, void* a_data);

struct GiftGfxValue
{
    void* iface00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    void* data10;

    GiftGfxValue()
        : iface00(nullptr)
        , type08(0u)
    {
    }

    // noexcept: the target's exception data has a terminate state covering this call.
    void ReleaseManaged() noexcept
    {
        if (TestGiftValBit(type08, 6u)) {
            ReleaseGiftValue(iface00, this, data10);
        }
    }

    ~GiftGfxValue()
    {
        ReleaseManaged();
    }

    bool GetMember(const char* a_name, GiftGfxValue* a_out) const
    {
        return GetGiftMember(iface00, data10, a_name, a_out, (type08 & 0x8Fu) == 8u);
    }
};

static_assert(offsetof(GiftGfxValue, type08) == 0x08, "layout");
static_assert(offsetof(GiftGfxValue, data10) == 0x10, "layout");
static_assert(sizeof(GiftGfxValue) == 0x18, "layout");

struct GiftSubA
{
    std::uint8_t unk00[0x10];

    GiftSubA();
    ~GiftSubA();
};

static_assert(sizeof(GiftSubA) == 0x10, "layout");

struct GiftSubB
{
    std::uint8_t unk00[0x08];

    GiftSubB();
};

static_assert(sizeof(GiftSubB) == 0x08, "layout");

struct GiftArray58
{
    GiftSubA subA00;
    GiftSubB subB10;

    GiftArray58()
        : subA00()
        , subB10()
    {
    }

    ~GiftArray58();
};

static_assert(sizeof(GiftArray58) == 0x18, "layout");

extern void* g_giftMenuMgr;
extern const char g_giftMenuName[];
extern const char g_giftMenuRoot[];
extern const char g_giftPropName[];
extern const char g_giftInitStr[];
extern void* g_giftBlurMgr;

bool LoadGiftScaleform(
    void* a_mgr,
    GiftMenuBase* a_menu,
    GiftMovie** a_outMovie,
    const char* a_name,
    std::uint32_t a_scaleMode,
    float a_alpha);
void InitGiftHook(const char* a_name);
void IncrementGiftBlur(void* a_mgr);

class GiftMenu : public GiftMenuBase
{
public:
    GiftGfxValue root30;
    void* ptr48;
    void* ptr50;
    GiftArray58 array58;
    void* ptr70;
    bool flag78;
    std::uint8_t unk79[0x07];

    GiftMenu();
};

static_assert(offsetof(GiftMenu, root30) == 0x30, "layout");
static_assert(offsetof(GiftMenu, ptr48) == 0x48, "layout");
static_assert(offsetof(GiftMenu, ptr50) == 0x50, "layout");
static_assert(offsetof(GiftMenu, array58) == 0x58, "layout");
static_assert(offsetof(GiftMenu, ptr70) == 0x70, "layout");
static_assert(offsetof(GiftMenu, flag78) == 0x78, "layout");
static_assert(sizeof(GiftMenu) == 0x80, "layout");
