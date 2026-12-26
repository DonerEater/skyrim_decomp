// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HazardFinder7ed530, Update, HazardData7ed530, HazardQuery7ed530, HazardSearch7ed530, Visit7eefd0, Function7edef0, a_query, a_search, actor, count, data, found, g_player31df300, handle, limit, query, search, target, unk00, unk08, Hazard, TESForm, Actor, ActorHandle, ActorPointer2676c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor : public TESForm, public BSHandleRefObject
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer2676c0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

extern Actor* g_player31df300;  // data at 0x31df300

class Hazard
{
public:
    void Function7edef0();  // callee at 0x7edef0
};

struct HazardData7ed530
{
    std::uint8_t  unk00[0x80];  // 00
    std::uint32_t limit;        // 80
};
static_assert(offsetof(HazardData7ed530, limit) == 0x80, "HazardData7ed530::limit offset");

struct HazardQuery7ed530
{
    HazardData7ed530*  data;         // 00
    std::uint8_t       unk08[0x30];  // 08
    const ActorHandle* target;       // 38
};
static_assert(offsetof(HazardQuery7ed530, target) == 0x38, "HazardQuery7ed530::target offset");

// What the walk at 0x7eefd0 gets and fills in.
struct HazardSearch7ed530
{
    const HazardQuery7ed530* query;  // 00
    Hazard*                  found;  // 08
    std::uint32_t            count;  // 10
};

class HazardFinder7ed530
{
public:
    // For the player: walks with a search, and calls 0x7edef0 on what it gives when its count has reached the limit.
    void Update(const HazardQuery7ed530* a_query);  // compared: 0x7ed530

    void Visit7eefd0(HazardSearch7ed530* a_search);  // callee at 0x7eefd0, declared only
};
