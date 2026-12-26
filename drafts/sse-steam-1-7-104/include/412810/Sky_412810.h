// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names and layout, community headers, the executable's run-time type information; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. TES::GetSingleton in the header follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TES.cpp:12 (MIT); that body was not opened.
// Sky, Sky::UpdateWeather, Sky::currentClimate, Sky::currentWeather, Sky::lastWeather, Sky::defaultWeather, Sky::overrideWeather, Sky::region: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::clouds, Sky::precip, Sky::currentGameHour, Sky::lastWeatherUpdate, Sky::currentWeatherPct, Sky::mode, Sky::flags, Sky::Mode, kInterior: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::kFastTravel, Sky::kReleaseWeatherOverride: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESWeather, TESClimate, TESClimate::weatherList, TESClimate::timing, Timing, Timing::volatility, TESRegion, TESRegion::SelectWeather, TESRegion::UsesWeather: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegion::SetCurrentWeather, TESWeatherList, TESWeatherList::UsesWeather, TESObjectCELL, TES, BGSSaveLoadGame, BGSSaveLoadGame::globalFlags, gBGSSaveLoadGame, GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::LookupByID, TESWeather::data, TESDataHandler, TESDataHandler::regionList, TESRegionList, BSSimpleList, TES::interiorCell, TES::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, Setting::data, Setting::name, Data, f, GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerRegionState: EXE_RTTI
// TESDataHandler::singleton: GUESS(low); the static member name other merged units bind for this global
// Sky::Flag, Sky::kWeatherChanged, Sky::kWeatherFlag2, Sky::kAccelerate, Sky::kInTransition, Sky::accelerateStartPct, Sky::kDefaultWeatherID: GUESS(low)
// Sky::GetHoursSinceWeatherUpdate, SetFlagBits, Sky::Function4190c0, Sky::Function415660: GUESS(low)
// TESClimate::GetWeatherHoldHours, TESWeather::GetTransitionHours, TESWeather::WeatherData, WeatherData::transDelta, TESWeatherList::PickWeather, TESObjectCELL::GetInteriorRegion: GUESS(low)
// PlayerRegionState::region, g_playerRegionState21a36f0, RandomSource1ea850, RandomSource1ea850::Get, GetRandomFraction, IsBitSet, BGSSaveLoadGame::IsLoadingGame: GUESS(low)
// Clouds, Precipitation: EXE_RTTI
// Clouds::Function40cce0, Precipitation::DetachGeometry: GUESS(low); as the merged Sky_4154c0, Clouds_40bef0 and Precipitation_40f3c0 units name them
// Clouds::refreshPending: GUESS(low); a byte the function sets after the clouds callee
// g_weatherTransMax209e700, g_weatherTransMin209e718, g_weatherTransAccel209e730, g_tes32303b8, TES::GetInteriorCell: GUESS(low)
// Sky::unk00, Sky::unk70, Sky::unk90, Sky::unkA8, Sky::unk1C0, TESForm::unk08, TESWeather::unk20, TESClimate::unk20, TES::unk00, TESDataHandler::unk00, PlayerRegionState::unk08, Clouds::unk00, BGSSaveLoadGame::unk00: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// Tests one bit of a flag word given by value.
inline bool IsBitSet(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

// Sets or clears the bits of a mask in a flag word.
inline void SetFlagBits(std::uint32_t& word, std::uint32_t mask, bool on)
{
    word = on ? (word | mask) : (word & ~mask);
}

class TESForm

{
public:
    virtual ~TESForm();

    // callee at 0x1e5860, not compared here
    static TESForm* LookupByID(std::uint32_t formID);

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form base size");

class TESWeather : public TESForm
{
public:
    struct WeatherData
    {
        std::uint8_t unk00[0x3];
        // 03
        std::uint8_t transDelta;
    };

    // Hours a transition into this weather takes.
    float GetTransitionHours() const;

    // 20
    std::uint8_t unk20[0x664 - 0x20];
    // 664
    WeatherData data;
};
static_assert(offsetof(TESWeather, data) == 0x664, "weather data offset");

class TESWeatherList
{
public:
    // callees at 0x30a3c0 and 0x30a580, not compared here
    TESWeather* PickWeather() const;
    bool UsesWeather(TESWeather* weather) const;

    // 00
    void* item;
    // 08
    TESWeatherList* next;
};

class TESClimate : public TESForm
{
public:
    struct Timing
    {
        std::uint8_t unk00[0x4];
        // 04
        std::uint8_t volatility;
        std::uint8_t unk05[0x3];
    };

    // Hours a weather of this climate is kept before another one is chosen.
    float GetWeatherHoldHours() const
    {
        return (255 - timing.volatility) * 22 / 255.0f + 1.0f;
    }

    // 20
    std::uint8_t unk20[0x28];
    // 48
    TESWeatherList weatherList;
    std::uint8_t unk58[0x20];
    // 78
    Timing timing;
};
static_assert(offsetof(TESClimate, weatherList) == 0x48, "climate weather list offset");
static_assert(offsetof(TESClimate, timing) == 0x78, "climate timing offset");

class TESRegion
{
public:
    // callees at 0x24f8a0, 0x24f8e0 and 0x24f820, not compared here
    TESWeather* SelectWeather();
    bool UsesWeather(TESWeather* weather) const;
    void SetCurrentWeather(TESWeather* weather);
};

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T item;
        Node* next;
    };

    // 00
    Node head;
};

class TESRegionList : public BSSimpleList<TESRegion*>
{
public:
    virtual ~TESRegionList();
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    std::uint8_t unk00[0xD00];
    // D00
    TESRegionList* regionList;
};
static_assert(offsetof(TESDataHandler, regionList) == 0xD00, "region list offset");

class TESObjectCELL
{
public:
    // callee at 0x2bf310, not compared here
    TESRegion* GetInteriorRegion();
};

class TES;
extern TES* g_tes32303b8;

class TES
{
public:
    static TES* GetSingleton() { return g_tes32303b8; }
    TESObjectCELL* GetInteriorCell() const { return interiorCell; }

    std::uint8_t unk00[0xC0];
    // C0
    TESObjectCELL* interiorCell;
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "the interior cell pointer is at C0");

class PlayerRegionState
{
public:
    virtual ~PlayerRegionState();

    // 08
    std::uint8_t unk08[0x40];
    // 48
    TESRegion* region;
};
static_assert(offsetof(PlayerRegionState, region) == 0x48, "player region offset");

extern PlayerRegionState* g_playerRegionState21a36f0;

class BGSSaveLoadGame
{
public:
    // Set while a saved game is being loaded.
    bool IsLoadingGame() const { return IsBitSet(globalFlags, 1); }

    std::uint8_t unk00[0x340];
    // 340
    std::uint32_t globalFlags;
};
static_assert(offsetof(BGSSaveLoadGame, globalFlags) == 0x340, "global flags offset");

extern BGSSaveLoadGame* gBGSSaveLoadGame;

// The random number source returned by the function-local singleton at 0x1ea850.
class RandomSource1ea850
{
public:
    // callees at 0x1ea850 and 0xce44e0, not compared here
    static RandomSource1ea850* Get();
    std::uint32_t GetRandomNumber(std::uint32_t range);

    // A uniform random value in [0, 1).
    float GetRandomFraction() { return GetRandomNumber(0xFFFFFFFF) / 4294967296.0f; }
};

class Setting
{
public:
    union Data
    {
        float         f;
        std::uint32_t u;
    };

    virtual ~Setting();

    float GetFloat() const { return data.f; }

    // 08
    Data data;
    // 10
    const char* name;
};

// Game settings for the longest and shortest weather transition and the transition speed-up.
extern Setting g_weatherTransMax209e700;
extern Setting g_weatherTransMin209e718;
extern Setting g_weatherTransAccel209e730;

inline float TESWeather::GetTransitionHours() const
{
    const float transMin = g_weatherTransMin209e718.GetFloat();
    return data.transDelta / 255.0f * (g_weatherTransMax209e700.GetFloat() - transMin) + transMin;
}

class Clouds
{
public:
    // callee at 0x40cce0, not compared here
    void Function40cce0();

    std::uint8_t unk00[0x513];
    // 513
    bool refreshPending;
};

class Precipitation
{
public:
    // callee at 0x40f3c0, not compared here
    void DetachGeometry();
};

class Sky
{
public:
    enum class Mode : std::uint32_t
    {
        kNone = 0,
        kInterior,
        kSkyDomeOnly,
        kFull
    };

    enum Flag : std::uint32_t
    {
        kWeatherChanged = 1 << 0,
        kWeatherFlag2 = 1 << 1,
        kAccelerate = 1 << 3,
        kFastTravel = 1 << 4,
        kReleaseWeatherOverride = 1 << 21,
        kInTransition = 1 << 22
    };

    static constexpr std::uint32_t kDefaultWeatherID = 0x15E;


    // Chooses the weather for the current region and climate and advances the transition into it.
    void UpdateWeather();  // compared: 0x412810

    // callees at 0x4190c0 and 0x415660, not compared here
    void Function4190c0();
    void Function415660();

    // Game hours since the weather was last chosen, across midnight.
    float GetHoursSinceWeatherUpdate() const
    {
        return (currentGameHour < lastWeatherUpdate ? 24 : 0) + currentGameHour - lastWeatherUpdate;
    }

    std::uint8_t unk00[0x40];
    // 040
    TESClimate* currentClimate;
    // 048
    TESWeather* currentWeather;
    // 050
    TESWeather* lastWeather;
    // 058
    TESWeather* defaultWeather;
    // 060
    TESWeather* overrideWeather;
    // 068
    TESRegion* region;
    std::uint8_t unk70[0x18];
    // 088
    Clouds* clouds;
    std::uint8_t unk90[0x10];
    // 0A0
    Precipitation* precip;
    std::uint8_t unkA8[0x1B0 - 0xA8];
    // 1B0
    float currentGameHour;
    // 1B4
    float lastWeatherUpdate;
    // 1B8
    float currentWeatherPct;
    // 1BC
    Mode mode;
    std::uint8_t unk1C0[0x18];
    // 1D8
    float accelerateStartPct;
    // 1DC
    std::uint32_t flags;
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "climate offset");
static_assert(offsetof(Sky, clouds) == 0x88, "clouds offset");
static_assert(offsetof(Sky, precip) == 0xA0, "precipitation offset");
static_assert(offsetof(Sky, currentGameHour) == 0x1B0, "game hour offset");
static_assert(offsetof(Sky, mode) == 0x1BC, "sky mode offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "sky flags offset");
