// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function242ac0, Req_242ac0, Key_242ac0, Sub_242ac0, Manager_242ac0, field00, field04, field08, InitKey_242ac0, Lookup, Load, TryLoad, fields00, subD0, g_usePrimary_242ac0, g_mgr_242ac0, g_primaryId_242ac0, g_secondaryId_242ac0: GUESS(low)
#pragma once

#include <cstdint>

struct Req_242ac0
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
};

struct Key_242ac0;

void InitKey_242ac0(Key_242ac0* a_key, std::uint32_t a_id, std::uint32_t a_dirId);

struct Key_242ac0
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;

    Key_242ac0(std::uint32_t a_id, std::uint32_t a_dirId, std::uint32_t a_ext)
    {
        InitKey_242ac0(this, a_id, a_dirId);
        field08 = a_ext;
    }
};

struct Sub_242ac0
{
    std::uint64_t field00;

    bool Lookup(const Key_242ac0* a_key, void** a_outHandle, std::uint32_t a_flags);
    std::uint32_t Load(std::uint32_t a_flags, void* a_handle, void* a_outBuf, std::uint32_t* a_outSize);
};

struct Manager_242ac0
{
    std::uint64_t fields00[26];
    Sub_242ac0 subD0;

    std::uint32_t TryLoad(const Key_242ac0& a_key, void* a_outBuf)
    {
        void* handle = nullptr;
        std::uint32_t outSize;
        std::uint32_t status = 1;
        if (subD0.Lookup(&a_key, &handle, 0)) {
            status = subD0.Load(0, handle, a_outBuf, &outSize);
        }
        return status;
    }
};

extern bool g_usePrimary_242ac0;
extern Manager_242ac0* g_mgr_242ac0;
extern std::uint32_t g_primaryId_242ac0;
extern std::uint32_t g_secondaryId_242ac0;

std::uint32_t Function242ac0(const Req_242ac0* a_req, void* a_outBuf);  // compared: 0x242ac0
