// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing and community declarations, except the bodies named under Adapted bodies
// Adapted bodies: the FxResponseArgs constructor and destructors, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h and FxResponseArgsBase.h (MIT); the shared headers name theirs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_7_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:68 resembles NiQuaternion::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// RaceSexMenu::unk1A0, GFxMovieView, FxResponseArgsBase, FxResponseArgsBase::GetValues, FxResponseArgs, FxResponseArgs::GetValues, FxResponseArgs::_values, FxResponseArgs::_index, a_params, FxDelegate::Invoke2, a_movieView, a_methodName, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RaceSexMenu, IMenu, FxDelegate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// IMenu::uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion::Dot: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CameraPlace, CameraPlace::position, CameraPlace::rotation, CameraMove, CameraMove::Function9737c0, CameraMove::unk00, CameraMove::from, CameraMove::to, CameraMove::duration, CameraMove::startTime, CameraMove::finished, a_place: GUESS(low); that the places are the camera's is a guess; the merged skyrim/camera/RaceSexCamera_9678c0.h gives the same global and Function9737c0 a place with three angles; guess: the longer type fits better, because four numbers are multiplied here
// CameraTurn, CameraTurn::from, CameraTurn::to, CameraTurn::duration, Global219e5e0::Function4327b0, Function96ada0, RaceSexMenu::Function96b7d0: GUESS(low)
// Global219e5e0, g_global219e5e0: STANDIN GUESS(low); as in the merged unit gamebryo/nimain/NiAVObject_43d930.h
// g_cameraMove20bb890, g_cameraMoveTime20bb828, g_cameraPlace3258540, g_cameraPlace3258560, g_cameraTurn3258478, g_string1976e88, args, unk08, unk18, unk030: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiTransform_3508d0.h"
#include "../../bsscaleform/GFxValue_922000.h"
#include "../../bsmain/Setting_86b5d0.h"

class GFxMovieView;

// The arguments of a call into a menu movie.
class FxResponseArgsBase
{
public:
    // Nothing to release.
    virtual ~FxResponseArgsBase() {}                           // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // Only the response data, still undefined.
    FxResponseArgs() : _index(1) {}
    ~FxResponseArgs() override = default;                    // 00
    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

private:
    GFxValue      _values[SIZE + 1];  // 08
    std::uint32_t _index;             // 20
};
static_assert(sizeof(FxResponseArgs<0>) == 0x28, "empty argument list size");

// Partial view: the base and the members are left out; only a static function is used here.
class FxDelegate
{
public:
    static void Invoke2(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

// Where the menu's camera stands and how it is turned.
struct CameraPlace
{
    NiPoint3     position;  // 00
    NiQuaternion rotation;  // 0C
};
static_assert(sizeof(CameraPlace) == 0x1C, "camera place size");

// Moves the camera from one place to another in a set time.
class CameraMove
{
public:
    // guess: the place the camera has reached by now
    void Function9737c0(CameraPlace& a_place) const;  // callee at 0x9737c0

    std::uint32_t unk00;      // 00
    CameraPlace   from;       // 04
    CameraPlace   to;         // 20
    float         duration;   // 3C
    float         startTime;  // 40
    bool          finished;   // 44
};
static_assert(offsetof(CameraMove, to) == 0x20, "end place offset");
static_assert(offsetof(CameraMove, finished) == 0x44, "finished flag offset");

// guess: a turn between two places
struct CameraTurn
{
    const CameraPlace* from;      // 00
    const CameraPlace* to;        // 08
    float              duration;  // 10
};

struct Global219e5e0
{
    void Function4327b0();  // callee at 0x4327b0
};

extern CameraMove     g_cameraMove20bb890;      // data at 0x20bb890
extern CameraPlace    g_cameraPlace3258540;     // data at 0x3258540
extern CameraPlace    g_cameraPlace3258560;     // data at 0x3258560
extern CameraTurn     g_cameraTurn3258478;      // data at 0x3258478
extern Global219e5e0* g_global219e5e0;          // data at 0x219e5e0
extern const char     g_string1976e88[];        // rva: 0x1976e88

extern SettingT<INISettingCollection> g_cameraMoveTime20bb828;  // data at 0x20bb828

void Function96ada0();  // callee at 0x96ada0

// Partial view: the movie of the menu.
class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint8_t  unk08[0x8];   // 08
    GFxMovieView* uiMovie;      // 10
    std::uint8_t  unk18[0x18];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "menu size");

// Partial view: the second base and the other members are left out.
class RaceSexMenu : public IMenu
{
public:
    void Function96b7d0();               // compared: 0x96b7d0

    std::uint8_t unk030[0x170];  // 030
    bool         unk1A0;        // 1A0
};
static_assert(offsetof(RaceSexMenu, unk1A0) == 0x1A0, "flag offset");
