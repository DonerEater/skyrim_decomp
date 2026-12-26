// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from skyrim/camera/BGSCameraPath_317040.h of pull request 4298 at cd256d2f7d, same contributor (MIT), which writes the same two flags the other way round.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: from declarations/TESForm.h, labelled there
// BGSCameraPath: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no table or caller names the owner, but the function lies among the camera path functions and the two flags sit where the library puts the path data. The merged skyrim/camera/BGSCameraPath.h declares neither this function nor the single flags.
// PATH_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flags are written here as single bits
// BGSCameraPath::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PATH_DATA::zoomDisable, PATH_DATA::zoomShotList: GUESS(low); after the flags kZoomDisable and kZoomShotList of the library
// BGSCameraPath::Function317010, BGSCameraPath::unk20: GUESS(low); the second is the conditions and shots, which this function does not touch
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

// The flag byte of a camera path.
struct PATH_DATA
{
    std::uint8_t zoomDisable : 1;   // 00, bit 0
    std::uint8_t zoomShotList : 1;  // 00, bit 1
};
static_assert(sizeof(PATH_DATA) == 0x1, "PATH_DATA size");

class BGSCameraPath : public TESForm
{
public:
    void Function317010();  // compared: 0x317010

    std::uint8_t unk20[0x18];  // 20
    PATH_DATA    data;         // 38
};
static_assert(offsetof(BGSCameraPath, data) == 0x38, "BGSCameraPath::data offset");
