// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// GFxMovieDefImpl: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieDefImpl::GetExporterInfo, GFxMovieDefImpl::BindTaskData, GFxMovieDefImpl::bindTaskData, GFxMovieDefImpl::BindTaskData::movieDataResource, GFxMovieDataDef, GFxMovieDataDef::LoadTaskData, GFxMovieDataDef::loadTaskData, GFxExporterInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged GFxMovieDefImpl_d809a0.h views the same chain without the exporter record
// GFxMovieDataDef::LoadTaskData::exporterInfo, GFxExporterInfo::unk00, unk000, loaded: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// What the tool that made the movie wrote about itself.
struct GFxExporterInfo
{
    std::uint32_t unk00;  // 00
};

class GFxMovieDataDef
{
public:
    class LoadTaskData
    {
    public:
        std::uint8_t    unk000[0x78];  // 000
        GFxExporterInfo exporterInfo;  // 078
    };

    std::uint8_t  unk000[0x40];  // 00
    LoadTaskData* loadTaskData;  // 40
};
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, exporterInfo) == 0x78, "LoadTaskData::exporterInfo offset");
static_assert(offsetof(GFxMovieDataDef, loadTaskData) == 0x40, "GFxMovieDataDef::loadTaskData offset");

class GFxMovieDefImpl
{
public:
    class BindTaskData
    {
    public:
        std::uint8_t     unk000[0x18];       // 00
        GFxMovieDataDef* movieDataResource;  // 18
    };

    const GFxExporterInfo* GetExporterInfo() const;  // compared: 0xd7fd70

    std::uint8_t  unk000[0x38];  // 00
    BindTaskData* bindTaskData;  // 38
};
static_assert(offsetof(GFxMovieDefImpl::BindTaskData, movieDataResource) == 0x18, "BindTaskData::movieDataResource offset");
static_assert(offsetof(GFxMovieDefImpl, bindTaskData) == 0x38, "GFxMovieDefImpl::bindTaskData offset");
