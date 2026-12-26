// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the singleton base follows the merged unit bsaudio/BSMusicManager_11b5050 (MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x660a60 InterfaceStrings::~InterfaceStrings
// Adapted bodies: BSTSingletonSDM::~BSTSingletonSDM, from the merged unit bsaudio/BSMusicManager_11b5050 (MIT).
#include "InterfaceStrings_660a60.h"

// Releases the strings, last one first; the singleton base then clears the pointer to the instance.
InterfaceStrings::~InterfaceStrings()
{
}
