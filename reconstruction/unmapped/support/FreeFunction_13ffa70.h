// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Reader_13ffa70, Out_13ffa70: GUESS(low) STANDIN
// Function13ffa70, Callback_1401aa0, ReadFieldA_13ee540, ReadFieldB_13ed4a0, ReadFieldBool_1447b10: GUESS(low)
// g_keyA_13ffa70, g_keyB_13ffa70, g_keyC_13ffa70, g_keyD_13ffa70: GUESS(low)
// Reader_13ffa70::Slot0, Reader_13ffa70::arg1, Reader_13ffa70::errOut, Reader_13ffa70::arg4: GUESS(low)
// Out_13ffa70::unk00, Out_13ffa70::field48, Out_13ffa70::flag50, Out_13ffa70::flag51: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Reader_13ffa70
{
public:
    Reader_13ffa70(void* a1, void** err, void* a4)
        : arg1(a1)
        , errOut(err)
        , arg4(a4)
    {}

    virtual void Slot0();  // 00

    void*  arg1;    // 08
    void** errOut;  // 10
    void*  arg4;    // 18
};
static_assert(sizeof(Reader_13ffa70) == 0x20, "Reader_13ffa70 size");

struct Out_13ffa70
{
    std::uint8_t unk00[0x48];  // 00
    std::uint64_t field48;     // 48
    bool          flag50;      // 50
    bool          flag51;      // 51
};
static_assert(offsetof(Out_13ffa70, field48) == 0x48, "Out_13ffa70::field48 offset");
static_assert(offsetof(Out_13ffa70, flag50) == 0x50, "Out_13ffa70::flag50 offset");
static_assert(offsetof(Out_13ffa70, flag51) == 0x51, "Out_13ffa70::flag51 offset");

extern const char g_keyA_13ffa70[];
extern const char g_keyB_13ffa70[];
extern const char g_keyC_13ffa70[];
extern const char g_keyD_13ffa70[];

void Callback_1401aa0();  // external callee: 0x1401aa0

bool ReadFieldA_13ee540(Reader_13ffa70* reader, const char* key, Out_13ffa70* out, void* extra, bool required);             // external callee: 0x13ee540
bool ReadFieldB_13ed4a0(Reader_13ffa70* reader, const char* key, void (*cb)(), std::uint64_t* outField, bool required);     // external callee: 0x13ed4a0
bool ReadFieldBool_1447b10(Reader_13ffa70* reader, const char* key, bool* outFlag, void* extra, bool required);             // external callee: 0x1447b10

void Function13ffa70(void* arg1, Out_13ffa70* out, void** errOut, void* arg4);  // compared: 0x13ffa70
