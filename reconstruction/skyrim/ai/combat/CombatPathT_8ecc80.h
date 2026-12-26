// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing and its class tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of CombatPathT, after f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_3_o2.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:276
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSWorldLocation, BGSWorldLocation::pos, BGSWorldLocation::cellOrWorldSpace, CombatPathT::GetObjectType, CombatPathT::SaveGame, BSTTuple: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPathRequest, CombatPathRequest::pathingRequest, CombatPathDestination, CombatPathT, CombatPathT::Slot*, Request, Destination, a_destination, a_request, a_buffer, a_radius, a_speed, a_location, a_locations, a_weights, a_actor, a_ref: GUESS(low)
// CombatPathT::LoadGame, CombatPathT::GetRequest, CombatPathT::CreateRequest, CombatPathUtilities, CombatPathUtilities::CreatePath, BSScrapArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

#include "../../../bscore/BSTSmartPointer_739a40.h"
#include "../../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "CombatPath_8ecc80.h"

class TESForm;

// A point and the cell or world space it lies in.
struct BGSWorldLocation
{
    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// The destination half of a combat path.
class CombatPathDestination
{
};

// A combat path made of its request and destination halves, which are bases of it.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Starts the path of an actor to a destination.
    CombatPathT(Actor* a_actor, const Destination& a_destination) : CombatPath(a_actor), Request(), Destination(a_destination) {}
    // Starts the path of an actor with a request to a destination.
    CombatPathT(Actor* a_actor, const Request& a_request, const Destination& a_destination) :
        CombatPath(a_actor), Request(a_request), Destination(a_destination)
    {
    }

    ~CombatPathT() override;                           // 00
    unsigned GetObjectType() override;                 // 02
    void     SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 03
    void     LoadGame(BGSLoadGameBuffer* a_buffer) override;  // 04
    CombatPathingRequest* GetRequest() override;       // 05
    void     Slot06() override;                        // 06
    void     Slot07() override;                        // 07
    void     Slot08() override;                        // 08
    bool     Slot09() override;                        // 09
    void     Slot0A() override;                        // 0A
    void     Slot0B() override;                        // 0B
    CombatPathingRequest* CreateRequest() override;    // 0C
};

// Makes the paths of fighting actors.
class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* a_actor, TESObjectREFR* a_ref, float a_radius, std::uint32_t a_speed);  // compared: 0x8ecc80
    static CombatPath* CreatePath(Actor* a_actor, const BGSWorldLocation& a_location, float a_radius, std::uint32_t a_speed);  // callee at 0x8ecad0
    static CombatPath* CreatePath(Actor* a_actor, const BSScrapArray<BSTTuple<BGSWorldLocation, float>>& a_locations,
        const BSScrapArray<float>& a_weights, std::uint32_t a_speed);  // compared: 0x8ed100
};
