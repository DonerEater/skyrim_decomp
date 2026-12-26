// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's RTTI; unmapped/support/FilterSideBar_143470.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x143470 (reconstruction/unmapped/support/FilterSideBar_143470.h, .cpp).
// Options: EXE_RTTI
// Options::~Options, ::widget, ::unk60, ::entries, ::unk80, ::rows, ::unkC0: GUESS(low)
// SideBarElementBase, SideBarWidget, ReleaseSideBarWidget: from unmapped/support/FilterSideBar_143470.h, labelled there
// FilterSideBar, FilterSideBar::~FilterSideBar: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included unmapped/support/FilterSideBar_143470.h
// Adapted bodies: adapted from this project's reconstruction of 0x143470 (reconstruction/unmapped/support/FilterSideBar_143470.cpp).
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FilterSideBar_143470.h"

class Options : public SideBarElementBase
{
public:
    ~Options() override;  // compared: 0x1378c0

    SideBarWidget*     widget;       // 58
    std::uint64_t      unk60;        // 60
    std::vector<void*> entries;      // 68
    std::uint8_t       unk80[0x28];  // 80
    std::vector<void*> rows;         // A8
    std::uint64_t      unkC0;        // C0
};
static_assert(offsetof(Options, rows) == 0xA8, "Options::rows offset");
static_assert(sizeof(Options) == 0xC8, "Options size");
