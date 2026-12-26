// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; uses shared community-aligned handle declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function71a600, FormBase_71a600, RefObj_71a600, SaveLoad_71a600, Context_71a600, g_dataHandler_71a600, g_saveLoad_71a600, CheckHandler_71a600, GetHandle_71a600, ClearMarker_71a600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct FormBase_71a600
{
    virtual ~FormBase_71a600();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_71a600) == 0x20, "FormBase_71a600 size");

struct RefObj_71a600 : public FormBase_71a600, public BSHandleRefObject
{
};

struct SaveLoad_71a600
{
    std::uint64_t unk00[104];
    std::uint32_t flags340;
};
static_assert(offsetof(SaveLoad_71a600, flags340) == 0x340, "SaveLoad_71a600::flags340");

struct Context_71a600
{
    std::uint64_t                  unk00[65];
    BSPointerHandle<RefObj_71a600> handle208;
    std::uint32_t                  unk20C;
    std::uint64_t                  unk210[26];
    std::uint32_t                  unk2E0;
    std::int32_t                   idx2E4;
    std::int32_t                   idx2E8;
};
static_assert(offsetof(Context_71a600, handle208) == 0x208, "Context_71a600::handle208");
static_assert(offsetof(Context_71a600, idx2E4) == 0x2E4, "Context_71a600::idx2E4");
static_assert(offsetof(Context_71a600, idx2E8) == 0x2E8, "Context_71a600::idx2E8");

extern void*          g_dataHandler_71a600;
extern SaveLoad_71a600* g_saveLoad_71a600;

bool                            CheckHandler_71a600(void* a_handler);
BSPointerHandle<RefObj_71a600>& GetHandle_71a600(void* a_self, BSPointerHandle<RefObj_71a600>& a_out);
void ClearMarker_71a600(RefObj_71a600* a_ref, std::int32_t a_index, std::uint32_t a_arg3, std::uint32_t a_arg4, bool a_flag);

void Function71a600(void* a_self, Context_71a600* a_ctx);  // compared: 0x71a600
