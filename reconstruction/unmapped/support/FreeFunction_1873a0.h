// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1873a0: GUESS(low)
#pragma once

#include <cstdint>

struct LoadBuf_1873a0;
struct Alias_1873a0;

class TESForm
{
public:
    virtual ~TESForm();
};

class TESQuest : public TESForm
{
};

struct Record_1873a0
{
    TESQuest*     quest00;  // 00
    Alias_1873a0* alias08;  // 08
    void*         val10;    // 10
};

struct MapEntry_1873a0
{
    Alias_1873a0*    key00;   // 00
    void*            val08;   // 08
    MapEntry_1873a0* next10;  // 10
};

struct AliasMap_1873a0
{
    std::uint32_t    unk00;       // 00
    std::uint32_t    capacity04;  // 04
    std::uint64_t    unk08;       // 08
    MapEntry_1873a0* sentinel10;  // 10
    std::uint64_t    unk18;       // 18
    MapEntry_1873a0* entries20;   // 20
};

extern thread_local std::uint32_t g_memContext_tls_0x768;
extern AliasMap_1873a0            g_aliasMap_1873a0;

void          ReadFormID_1873a0(LoadBuf_1873a0* a_buf, std::uint32_t* a_outFormId);
TESForm*      LookupFormByID_1873a0(std::uint32_t a_formId);
void          LoadDataEndian_1873a0(LoadBuf_1873a0* a_buf, void* a_dst, std::uint32_t a_size, std::uint32_t a_elemSize);
Alias_1873a0* GetAlias_1873a0(TESQuest* a_quest, std::uint32_t a_aliasId);
void          HashPointer_1873a0(std::uint32_t* a_outHash, Alias_1873a0* a_key);

void Function1873a0(Record_1873a0* a_self, LoadBuf_1873a0* a_buf);  // compared: 0x1873a0
