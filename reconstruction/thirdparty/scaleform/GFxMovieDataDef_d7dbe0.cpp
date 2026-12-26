// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd7dbe0 GFxMovieDataDef::LoadTaskData::SetMovieInfo
// CI hash: 0xd7dbe0 ?SetMovieInfo@LoadTaskData@GFxMovieDataDef@@QEAAXAEBUGFxMovieLoadInfo@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxMovieDataDef_d7dbe0.h"

// Takes over the values of the file's first part.
void GFxMovieDataDef::LoadTaskData::SetMovieInfo(const GFxMovieLoadInfo& a_info)
{
    movieInfo.totalBytes = a_info.totalBytes;
    movieInfo.version = a_info.version;
    movieInfo.frameRect.SetRect(a_info.frameRect.left, a_info.frameRect.top, a_info.frameRect.right, a_info.frameRect.bottom);
    movieInfo.frameRate = a_info.frameRate;
    movieInfo.frameCount = a_info.frameCount;
    movieInfo.swfFlags = a_info.swfFlags;
    movieInfo.exporter.Set(a_info.exporter.format, a_info.exporter.version, a_info.exporter.name, a_info.exporter.prefix, a_info.exporter.flags, nullptr);
    NotifyLoadStatus(kFileLoaded, frameLoading);
}
