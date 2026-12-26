// Source exposure: mixed (community headers (CommonLibSSE-NG); CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu: EXE_RTTI
// LocalMapCamera, MapCamera: EXE_RTTI STANDIN; views of the classes in skyrim/camera/LocalMapCamera_248060.h and MapCamera_996a00.h with the methods used here
// LocalMapCamera::maxExtent, LocalMapCamera::minExtent, LocalMapCamera::defaultState, LocalMapCamera::camera, LocalMapCamera::zRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapCamera::unk60: CRASHLOGGER_PDB(59818@2026.10.24)
// MapCamera::unk64, MapCamera::unk68: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMenu::playerMarkerPosition, MapMenu::camera, MapMenu::controlsReady, MapMenu::unk30530, MapMenu::unk3058D: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting, Setting::~Setting, Setting::data, Setting::Data, Setting::Data::b, Setting::Data::f, Setting::Data::i, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMenu::Function99ec70, MapMenu::unk00000, MapMenu::localMapCamera, MapMenu::localMapShown, MapMenu::unk3045D, MapMenu::unk30470, MapMenu::unk30368, MapMenu::unk3058E, MapMenu::unk3058F: GUESS(low); the last two are one 16-bit member in the CrashLogger layout, but the function reads the second byte alone
// LocalMapCamera::Function2480e0, LocalMapCamera::unk00, LocalMapCamera::unk64, MapCamera::Function996a00, MapCamera::Function997010, MapCamera::unk00, MapCamera::unk28, MapCamera::unk30, a_target, a_time, moved, g_mapMoveTimeSetting20bc540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A named value of the settings file.
class Setting
{
public:
    union Data
    {
        bool         b;
        std::int32_t i;
        float        f;
    };

    virtual ~Setting();  // 00

    Data        data;  // 08
    const char* name;  // 10
};

// How long the world map's camera takes to move to a place.
extern Setting g_mapMoveTimeSetting20bc540;  // data at 0x20bc540

class NiCamera;

class LocalMapCamera
{
public:
    void Function2480e0();  // callee at 0x2480e0

    std::uint64_t unk00[7];      // 00
    NiPoint3      maxExtent;     // 38
    NiPoint3      minExtent;     // 44
    void*         defaultState;  // 50
    NiCamera*     camera;        // 58
    float         zRotation;     // 60
    std::uint32_t unk64;         // 64
};
static_assert(sizeof(LocalMapCamera) == 0x68, "LocalMapCamera size");

class MapCamera
{
public:
    bool Function996a00() const;                                    // callee at 0x996a00
    void Function997010(const NiPoint3& a_target, float a_time);  // callee at 0x997010

    std::uint64_t unk00[5];  // 00
    std::uint64_t unk28;     // 28
    std::uint64_t unk30[6];  // 30
    std::uint32_t unk60;     // 60
    std::uint32_t unk64;     // 64
    std::uint64_t unk68[5];  // 68
};
static_assert(sizeof(MapCamera) == 0x90, "MapCamera size");

class MapMenu
{
public:
    bool Function99ec70();  // compared: 0x99ec70

    std::uint8_t   unk00000[0x30300];     // 00000
    LocalMapCamera localMapCamera;        // 30300
    std::uint8_t   unk30368[0xF4];        // 30368
    bool           localMapShown;         // 3045C
    std::uint8_t   unk3045D[0x07];        // 3045D
    NiPoint3       playerMarkerPosition;  // 30464
    std::uint8_t   unk30470[0x30];        // 30470
    MapCamera      camera;                // 304A0
    std::uint8_t   unk30530[0x5C];        // 30530
    bool           controlsReady;         // 3058C
    bool           unk3058D;              // 3058D
    bool           unk3058E;              // 3058E
    bool           unk3058F;              // 3058F
};
static_assert(offsetof(MapMenu, localMapCamera) == 0x30300, "localMapCamera offset");
static_assert(offsetof(MapMenu, localMapShown) == 0x3045C, "localMapShown offset");
static_assert(offsetof(MapMenu, playerMarkerPosition) == 0x30464, "playerMarkerPosition offset");
static_assert(offsetof(MapMenu, camera) == 0x304A0, "camera offset");
static_assert(offsetof(MapMenu, unk3058F) == 0x3058F, "unk3058F offset");
