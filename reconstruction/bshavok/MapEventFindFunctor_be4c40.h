// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapEventFindFunctor: EXE_RTTI
// a_name, events: GUESS(low)
// MapEventFindFunctor: the image keeps the class in an unnamed namespace; here it is declared outside of one, so that this header can declare it
#pragma once

#include "bshavok/FindEventFunctor_bda0f0.h"

// Finds events in a map from event name to event number.
class MapEventFindFunctor : public BSSynchronizedClipGeneratorUtils::FindEventFunctor
{
public:
    ~MapEventFindFunctor() override;                       // 00
    std::int32_t operator()(const char* a_name) override;  // 01, compared: 0xbe4c40

    const BSTHashMap<BSFixedString, std::int32_t>* events;  // 08
};
