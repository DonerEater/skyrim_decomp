// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd7fd70 GFxMovieDefImpl::GetExporterInfo
// CI hash: 0xd7fd70 ?GetExporterInfo@GFxMovieDefImpl@@QEBAPEBUGFxExporterInfo@@XZ
// Adapted bodies: none
#include "GFxMovieDefImpl_d7fd70.h"

// Returns the exporter record of the loaded movie, or null when the first field of the record is zero.
const GFxExporterInfo* GFxMovieDefImpl::GetExporterInfo() const
{
    const GFxMovieDataDef::LoadTaskData* const loaded = bindTaskData->movieDataResource->loadTaskData;
    if (loaded->exporterInfo.unk00 != 0) {
        return &loaded->exporterInfo;
    }
    return nullptr;
}
