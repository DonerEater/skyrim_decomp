// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function599890, Text_599890, Record_599890, Target_599890, g_manager_599890, Lookup_599890, HandleActive_599890, Start_599890, SetFlags_599890, QueryState_599890, OnReady_599890, OnError_599890, IsActive_599890: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Text_599890
{
    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Text_599890) == 0x10, "Text_599890 size");

struct Record_599890
{
    Record_599890(const Record_599890& a_other);
    ~Record_599890();

    std::uint32_t kind;    // 00
    std::uint32_t flags;   // 04
    Text_599890   first;   // 08
    Text_599890   second;  // 18
};
static_assert(sizeof(Record_599890) == 0x28, "Record_599890 size");

class Target_599890
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool IsReady();
};

extern void* g_manager_599890;

Target_599890* Lookup_599890(const Record_599890* a_record);
std::int64_t HandleActive_599890(Record_599890 a_record);
std::int64_t Start_599890(const Record_599890* a_record, std::uint32_t a_arg1, std::uint32_t a_arg2);
void SetFlags_599890(const Record_599890* a_record, bool a_flag1, bool a_flag2);
std::uint32_t QueryState_599890(void* a_manager, std::int64_t a_handle);
void OnReady_599890(Record_599890 a_record, std::int64_t a_handle);
void OnError_599890(Record_599890 a_record, std::int32_t a_error);

std::int64_t Function599890(Record_599890 a_record);  // compared: 0x599890
