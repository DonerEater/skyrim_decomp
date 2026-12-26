// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: declarations; one helper is adapted from the cited sibling body, the others are original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScaleformManager::LoadMovieDef follows the loading step inside LoadMovie at momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142110ad0.cpp:248 (CC0-1.0); GetMovieFilename, InitMovieViewport and ClampAlpha are written from the pinned image listing
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxMovieDef.cpp:5 (MemoryParams::MemoryParams, the same three values; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142110ad0.cpp:248
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_1_o2.cpp:72 (the same step as BSScaleformManager::LoadMovieDef, as a method of its own with the same tests of the path; read for comparison; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_1_f2.cpp:92 resembles BSScaleformManager::InitMovieViewport (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSScaleformManager, BSScaleformManager::LoadMovie, BSScaleformManager::loader, BSScaleformManager::ScaleModeType, a_menu, a_viewOut, a_fileName, a_mode, a_backGroundAlpha, IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResource, GFxResource::AddRef, GFxMovieDef, GFxMovieDef::CreateInstance, a_memParams, a_initFirstFrame, GFxLoader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the slots agree with the listing
// HeapDesc, HeapDesc::flags, minAlign, granularity, reserve, threshold, HeapDesc::limit, heapID, arena, MemoryParams, desc, heapLimitMultiplier, maxCollectionRoots, framesBetweenCollections, a_memoryArena: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); nested there in GMemoryHeap and GFxMovieDef
// the 16-byte alignment of HeapDesc: OBSERVED
// GFxLoader::CreateMovie, BSScaleformFileOpener, BSScaleformFileOpener::ExistsIn, GFxResource::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformManager::GetMovieFilename, BSScaleformManager::InitMovieViewport: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FixedString260: declared in the included merged header bshavok/bhkRigidBody_10572a0.h
// g_screenWidth, g_screenHeight, a_url, a_flags, a_arena: GUESS(low); the names the merged units use
// BSScaleformManager::LoadMovieDef, Function116f2a0, Function116ef00, g_width33363cc, g_height33363d0, g_flag3336401, g_value20d6870, g_value20d6874, g_setting20d2f70, g_setting20d2f88, g_setting20d2fa0, g_setting20d2fb8, g_string1a9ac78, g_string1a9ac90, g_string1a9ac50, g_string1a9ac60: GUESS(low); named by address
// a_path, a_def, a_movie, a_arg1, a_arg2, kLoadFlags, kScaleformContext, kWideAspect, ClampAlpha, path, movieDef, view, value, loaded, result, frame, aspect, safeX, safeY, safeRect, viewport, unk00, unk04, unk10, unk4C, Unk_01 to Unk_17: GUESS(low)
// GPtr, GFxMovieView, GViewport, GRectF: from bsscaleform/GFxMovieView_907130.h; Setting: from bsmain/Setting_116fda0.h; GFxValue: from bsscaleform/GFxValue.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkRigidBody_10572a0.h"
#include "bsmain/Setting_116fda0.h"
#include "bsscaleform/GFxMovieView_907130.h"
#include "bsscaleform/GFxValue.h"

class IMenu;

extern Setting g_setting20d2f70;  // rva: 0x20d2f70
extern Setting g_setting20d2f88;  // rva: 0x20d2f88
extern Setting g_setting20d2fa0;  // rva: 0x20d2fa0
extern Setting g_setting20d2fb8;  // rva: 0x20d2fb8

extern std::uint32_t g_screenWidth;    // rva: 0x33363c4
extern std::uint32_t g_screenHeight;   // rva: 0x33363c8
extern std::uint32_t g_width33363cc;   // rva: 0x33363cc
extern std::uint32_t g_height33363d0;  // rva: 0x33363d0
extern bool          g_flag3336401;    // rva: 0x3336401
extern float         g_value20d6870;   // rva: 0x20d6870
extern float         g_value20d6874;   // rva: 0x20d6874

extern const char g_string1a9ac78[];  // rva: 0x1a9ac78
extern const char g_string1a9ac90[];  // rva: 0x1a9ac90
extern const char g_string1a9ac50[];  // rva: 0x1a9ac50
extern const char g_string1a9ac60[];  // rva: 0x1a9ac60

// The image keeps this description on a 16-byte boundary, here and in the function at 0xe57970; the community declaration says nothing about it.
struct alignas(16) HeapDesc
{
    // The heap a movie gets when nothing else is asked for; the arena is left to the owner.
    HeapDesc() :
        flags(0),
        minAlign(16),
        granularity(8 * 1024),
        reserve(8 * 1024),
        threshold(~std::uint64_t{ 0 }),
        limit(0),
        heapID(0)
    {}

    std::uint32_t flags;        // 00
    std::uint32_t unk04;        // 04
    std::uint64_t minAlign;     // 08
    std::uint64_t granularity;  // 10
    std::uint64_t reserve;      // 18
    std::uint64_t threshold;    // 20
    std::uint64_t limit;        // 28
    std::uint64_t heapID;       // 30
    std::uint64_t arena;        // 38
};
static_assert(sizeof(HeapDesc) == 0x40, "HeapDesc size");

struct MemoryParams
{
    // The default heap in the given arena.
    MemoryParams(std::uint64_t a_memoryArena = 0) :
        heapLimitMultiplier(0.25f),
        maxCollectionRoots(~std::uint32_t{ 0 }),
        framesBetweenCollections(~std::uint32_t{ 0 })
    {
        desc.arena = a_memoryArena;
    }

    HeapDesc      desc;                      // 00
    float         heapLimitMultiplier;       // 40
    std::uint32_t maxCollectionRoots;        // 44
    std::uint32_t framesBetweenCollections;  // 48
    std::uint32_t unk4C;                     // 4C
};
static_assert(sizeof(MemoryParams) == 0x50, "MemoryParams size");

// Keeps an alpha value between nothing and full.
inline float ClampAlpha(float a_alpha)
{
    if (a_alpha > 1.0f) {
        a_alpha = 1.0f;
    }
    if (a_alpha < 0.0f) {
        a_alpha = 0.0f;
    }
    return a_alpha;
}

class GFxResource
{
public:
    virtual ~GFxResource();  // 00

    int  AddRef();   // callee at 0xd077d0
    void Release();  // callee at 0xd07fb0
};

class GFxMovieDef : public GFxResource
{
public:
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual GFxMovieView* CreateInstance(const MemoryParams& a_memParams, bool a_initFirstFrame = true);  // 18
};

class GFxLoader
{
public:
    GFxMovieDef* CreateMovie(const char* a_url, std::uint32_t a_flags, std::uint64_t a_arena);  // callee at 0xdf2c10
};

// Partial view: the base class GFxFileOpenerBase is left out.
class BSScaleformFileOpener
{
public:
    static bool ExistsIn(const char* a_path);  // callee at 0x1174660
};

// guess: tells the menu which movie it has
void Function116f2a0(IMenu* a_arg1, GFxMovieView* a_arg2);  // callee at 0x116f2a0
// guess: gives the movie to the menu's last set-up step
void Function116ef00(IMenu* a_arg1, GFxMovieView* a_arg2);  // callee at 0x116ef00

class BSScaleformManager
{
public:
    using ScaleModeType = GFxMovieView::ScaleModeType;

    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, ScaleModeType a_mode, float a_backGroundAlpha);  // compared: 0x116fda0

    // Finds the file of a movie under one of two folders.
    static bool GetMovieFilename(const char* a_fileName, FixedString260& a_path)
    {
        a_path.Format(g_string1a9ac78, a_fileName);
        if (BSScaleformFileOpener::ExistsIn(a_path.c_str())) {
            return true;
        }
        a_path.Format(g_string1a9ac90, a_fileName);
        return BSScaleformFileOpener::ExistsIn(a_path.c_str());
    }

    // Loads the definition of a movie from its file. The cited Fallout 4 loader has a method for this step, with the same tests.
    bool LoadMovieDef(GPtr<GFxMovieDef>& a_def, const char* a_path)
    {
        bool              loaded = false;
        GPtr<GFxMovieDef> movieDef;
        if (a_path && *a_path) {
            movieDef = loader->CreateMovie(a_path, kLoadFlags, 0);
            if (movieDef) {
                loaded = true;
                a_def = movieDef;
            }
        }
        return loaded;
    }

    // Fits a movie into the screen and gives it the safe rectangle for the screen's shape.
    static void InitMovieViewport(GFxMovieView& a_movie)
    {
        const GRectF       frame = a_movie.GetVisibleFrameRect();
        const std::int32_t width = g_width33363cc;
        std::int32_t       height = g_height33363d0;
        std::int32_t       top = 0;
        if (g_flag3336401) {
            height = static_cast<std::int32_t>((g_value20d6870 - g_value20d6874) * static_cast<float>(height));
            top = (g_height33363d0 - height) / 2;
        }

        const float  aspect = static_cast<float>(g_screenWidth) / static_cast<float>(g_screenHeight);
        const float  safeX = aspect > kWideAspect ? g_setting20d2f70.GetFloat() : g_setting20d2fa0.GetFloat();
        const float  safeY = aspect > kWideAspect ? g_setting20d2f88.GetFloat() : g_setting20d2fb8.GetFloat();
        const GRectF safeRect(safeX, safeY, frame.right - frame.left - safeX, frame.bottom - frame.top - safeY);
        a_movie.SetSafeRect(safeRect);

        const GViewport viewport(width, height, 0, top, width, height);
        a_movie.SetViewport(viewport);
    }

    static constexpr std::uint32_t kLoadFlags = 0x82;
    static constexpr float         kWideAspect = 4.0f / 3.0f;

    std::uint64_t unk00;      // 00
    GFxLoader*    loader;     // 08
    std::uint64_t unk10[6];   // 10
};
static_assert(sizeof(BSScaleformManager) == 0x40, "BSScaleformManager size");
