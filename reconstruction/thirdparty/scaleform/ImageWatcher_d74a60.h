// Source exposure: mixed (community declarations, CrashLogger PDB names and Fallout 4 sibling locations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSharedImage: from the included header, labelled there
// ImageWatcher_d74a60, ImageListener_d74a60, Source_d74a60, Callback, Remove, OnChange, source, a_callback, a_listener: GUESS(low)
#pragma once

#include <cstddef>

#include "GFxSharedImage_d74ab0.h"

class ImageWatcher_d74a60;

// Calls a function for each listener.
struct Source_d74a60
{
    using Callback = void (*)(ImageWatcher_d74a60*);

    bool Remove(Callback a_callback, ImageWatcher_d74a60* a_listener);  // callee at 0xd76530
};

class ImageListener_d74a60
{
public:
    virtual ~ImageListener_d74a60() {}
};

// guess: a shared image that is told when its source changes.
class ImageWatcher_d74a60 : public GFxSharedImage, public ImageListener_d74a60
{
public:
    ~ImageWatcher_d74a60() override;  // compared: 0xd74a60

    static void OnChange(ImageWatcher_d74a60* a_listener);  // callee at 0xd75f10

    Source_d74a60* source;  // 20
};
static_assert(offsetof(ImageWatcher_d74a60, source) == 0x20, "ImageWatcher_d74a60::source offset");
