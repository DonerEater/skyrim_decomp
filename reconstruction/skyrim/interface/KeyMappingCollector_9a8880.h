// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the script value comes from skyrim/interface/GFxValue_9a8880.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyMappingCollector: GUESS(low) STANDIN; three words that the callers build on the stack while they walk the key mappings of one device; the original owner is unknown
// KeyMappingCollector::Function9a8880, KeyMappingCollector::movieView, KeyMappingCollector::device, KeyMappingCollector::entries: GUESS(low)
// a_eventID, a_buttonID, a_sortIndex: GUESS(low)
// g_inputDeviceManager3204b30, g_string18eecd4, g_string1988e70, g_string1988e80, g_string1988e90: GUESS(low)
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bscore/BSFixedString.h makes it a class and the merged header of the input devices a struct
// BSFixedString::HasValue: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in the merged unit bscore/BSFixedString.h
// BSFixedString::value: GUESS(low); CommonLibSSE-NG calls it _data
// BSInputDeviceManager, GFxValue, GFxMovieView: from bsinput/BSInputDeviceManager_cf96c0.h, skyrim/interface/GFxValue_9a8880.h and skyrim/interface/GFxMovieView_9a8880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsinput/BSInputDeviceManager_cf96c0.h"
#include "GFxMovieView_9a8880.h"
#include "GFxValue_9a8880.h"

// A pooled text.
struct BSFixedString
{
    // Starts without a text.
    BSFixedString() : value(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100

    int HasValue() const;  // callee at 0xeb1380

    const char* value;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

extern BSInputDeviceManager* g_inputDeviceManager3204b30;

extern const char g_string18eecd4[];  // external: 0x18eecd4
extern const char g_string1988e70[];  // external: 0x1988e70
extern const char g_string1988e80[];  // external: 0x1988e80
extern const char g_string1988e90[];  // external: 0x1988e90

// Collects the key mappings of one input device in a script array.
class KeyMappingCollector
{
public:
    // Appends one mapping when the device has a name for its button.
    void Function9a8880(const BSFixedString& a_eventID, std::int32_t a_buttonID, std::uint32_t a_sortIndex);  // compared: 0x9a8880

    GFxMovieView* movieView;  // 00
    std::int32_t  device;     // 08
    GFxValue*     entries;    // 10
};
static_assert(offsetof(KeyMappingCollector, device) == 0x08, "KeyMappingCollector::device offset");
static_assert(offsetof(KeyMappingCollector, entries) == 0x10, "KeyMappingCollector::entries offset");
