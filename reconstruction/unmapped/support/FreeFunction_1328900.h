// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PropertyMap_1328900, MgrA_1328900, MgrB_1328900, CtxInner_1328900, CtxOuter_1328900, RequestInfo_1328900, g_key0_1328900, g_key1_1328900, g_key2_1328900, g_key3_1328900, g_key4_1328900, g_key5_1328900, g_key6_1328900, g_key7_1328900, g_key8_1328900, GetVal0_1328900, GetMgrA_1328900, Format_1328900, IsEmpty_1328900, ToString_1328900, GetMgrB_1328900, GetInt_1328900, GetCtx_1328900, Function1328900: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PropertyMap_1328900 {
    void Add(const char* a_key, const char* a_value);    // callee at 0x128ab20
    void Add(const char* a_key, std::uint32_t a_value);  // callee at 0x1327ae0
};

struct MgrA_1328900 {
    const char* GetVal1();   // callee at 0x12fc9f0
    std::uint32_t GetId();   // callee at 0x12fc9a0
};

struct MgrB_1328900 {
    const char* GetVal2();   // callee at 0x13d2850
};

struct CtxInner_1328900 {
    const char* GetSessionId() const
    {
        return static_cast<std::size_t>(ptrD9E0 - ptrD9D0) > 0 ? ptrD9D0 : bufD9F0;
    }

    std::uint8_t unk00[0xD9D0];  // 0x0000
    const char* ptrD9D0;         // 0xD9D0
    std::uint8_t unkD9D8[0x08];  // 0xD9D8
    const char* ptrD9E0;         // 0xD9E0
    std::uint8_t unkD9E8[0x08];  // 0xD9E8
    char bufD9F0[0x10];          // 0xD9F0
};
static_assert(offsetof(CtxInner_1328900, ptrD9D0) == 0xD9D0, "ptrD9D0 offset");
static_assert(offsetof(CtxInner_1328900, ptrD9E0) == 0xD9E0, "ptrD9E0 offset");
static_assert(offsetof(CtxInner_1328900, bufD9F0) == 0xD9F0, "bufD9F0 offset");

struct CtxOuter_1328900 {
    std::uint8_t unk00[0x1A70];  // 0x0000
    CtxInner_1328900* unk1A70;   // 0x1A70
};
static_assert(offsetof(CtxOuter_1328900, unk1A70) == 0x1A70, "unk1A70 offset");

struct RequestInfo_1328900 {
    const char* unk00;     // 0x00
    const void* unk08;     // 0x08
    const void* unk10;     // 0x10
    std::uint32_t unk18;   // 0x18
    MgrB_1328900* unk20;   // 0x20
};
static_assert(offsetof(RequestInfo_1328900, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(RequestInfo_1328900, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(RequestInfo_1328900, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(RequestInfo_1328900, unk20) == 0x20, "unk20 offset");

extern const char g_key0_1328900[];
extern const char g_key1_1328900[];
extern const char g_key2_1328900[];
extern const char g_key3_1328900[];
extern const char g_key4_1328900[];
extern const char g_key5_1328900[];
extern const char g_key6_1328900[];
extern const char g_key7_1328900[];
extern const char g_key8_1328900[];

const char* GetVal0_1328900();                     // callee at 0x1290ea0
MgrA_1328900* GetMgrA_1328900();                   // callee at 0x12fc810
const char* Format_1328900(const void* a_value);   // callee at 0x128efa0
bool IsEmpty_1328900(const char* a_str);           // callee at 0x128eed0
const char* ToString_1328900(std::uint32_t a_id);  // callee at 0x1382270
MgrB_1328900* GetMgrB_1328900();                   // callee at 0x12e28b0
std::uint32_t GetInt_1328900();                    // callee at 0x12f6200
CtxOuter_1328900* GetCtx_1328900();                // callee at 0x12fc5f0

// Populates a_out with standard metadata key/value entries from a_info and active runtime managers.
void Function1328900(const RequestInfo_1328900& a_info, PropertyMap_1328900& a_out);  // compared: 0x1328900
