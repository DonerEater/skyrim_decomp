// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1235300, FixedStr_1235300, Selection_1235300, IdleData_1235300, QueryInfo_1235300, Selector_1235300, PrepareInfo_1235300, GetFilter_1235300, CommitSelection_1235300: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_1235300
{
    ~FixedStr_1235300();  // compared callee: 0xeb1100

    const char* data00;  // 00
};
static_assert(sizeof(FixedStr_1235300) == 0x08, "FixedStr_1235300 size");

struct Selection_1235300
{
    Selection_1235300();  // compared callee: 0x11d25d0

    void*            unk00;   // 00
    void*            unk08;   // 08
    void*            unk10;   // 10
    void*            unk18;   // 18
    void*            unk20;   // 20
    void*            unk28;   // 28
    void*            unk30;   // 30
    void*            unk38;   // 38
    void*            unk40;   // 40
    std::uint64_t    unk48;   // 48
    std::uint64_t    unk50;   // 50
    FixedStr_1235300 name58;  // 58
    std::uint64_t    unk60;   // 60
};
static_assert(offsetof(Selection_1235300, name58) == 0x58, "Selection_1235300::name58 offset");
static_assert(sizeof(Selection_1235300) == 0x68, "Selection_1235300 size");

struct IdleData_1235300
{
    IdleData_1235300();   // compared callee: 0x1218830
    ~IdleData_1235300();  // compared callee: 0x1218890

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
};
static_assert(sizeof(IdleData_1235300) == 0x88, "IdleData_1235300 size");

struct alignas(16) QueryInfo_1235300
{
    QueryInfo_1235300() :
        unk04(0.0f),
        unk08(0.0f),
        unk0C(0.0f),
        unk10(0.0f),
        unk14(0.0f),
        unk18(0.0f),
        unk1C(0.0f),
        unk20(0.0f),
        unk24(0.0f),
        unk28(0.0f),
        unk2C(0.0f),
        unk30(0.0f),
        unk34(0.0f),
        unk38(0.0f),
        unk3C(0.0f),
        unk40(0.0f),
        unk44(0.0f),
        unk48(0.0f)
    {
    }

    std::uint32_t unk00;  // 00
    float         unk04;  // 04
    float         unk08;  // 08
    float         unk0C;  // 0C
    float         unk10;  // 10
    float         unk14;  // 14
    float         unk18;  // 18
    float         unk1C;  // 1C
    float         unk20;  // 20
    float         unk24;  // 24
    float         unk28;  // 28
    float         unk2C;  // 2C
    float         unk30;  // 30
    float         unk34;  // 34
    float         unk38;  // 38
    float         unk3C;  // 3C
    float         unk40;  // 40
    float         unk44;  // 44
    float         unk48;  // 48
    std::uint32_t unk4C;  // 4C
};
static_assert(sizeof(QueryInfo_1235300) == 0x50, "QueryInfo_1235300 size");

struct Selector_1235300
{
    virtual void Vfunc00() = 0;                                                                   // 00
    virtual bool Select(QueryInfo_1235300* a_info, void* a_filter, Selection_1235300* a_sel) = 0;  // 08
    virtual void Vfunc02() = 0;                                                                   // 10
    virtual void Dispatch(FixedStr_1235300* a_name, IdleData_1235300* a_data, void* a_arg3) = 0;  // 18
    virtual void OnMiss() = 0;                                                                    // 20
};

bool  PrepareInfo_1235300(void* a_owner, QueryInfo_1235300* a_info);                                   // compared callee: 0x1236380
void* GetFilter_1235300();                                                                             // compared callee: 0x1236cd0
bool  CommitSelection_1235300(void* a_owner, Selection_1235300* a_sel, IdleData_1235300* a_idleData);  // compared callee: 0x1236100

// Prepares query info, selects and commits an idle animation, and dispatches on success or notifies OnMiss on failure.
bool Function1235300(void* a_owner, Selector_1235300* a_selector, void* a_arg3);  // compared: 0x1235300
