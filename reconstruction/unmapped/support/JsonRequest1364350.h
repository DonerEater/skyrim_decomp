// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: written from the pinned image listing; the three JSON steps follow RefreshSessionRequest1413ff0 in unmapped/support/RefreshSessionRequest1413ff0.h.
// SPDX-License-Identifier: CC0-1.0
// JsonRequest1364350, Input1364350, Input1364560, unk00, unk08, unk10, unk18, a_source, a_input, a_callback: GUESS(low) STANDIN; two constructors store the same table, so they are taken for overloads of one class
// g_path1af73d0, g_path1af73b8, g_part1af73e8, g_name1af7738, g_name18eee68, g_name1af7748: GUESS(low); texts of the image, declared only
// WebRequest, RequestCallback, Reply13642a0, Holder1305930, MakePath13633d0, Owner13d2900: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "JsonRequest13633d0.h"
#include "Owner13d2900_13d2900.h"

extern const char g_path1af73d0[];  // external: 0x1af73d0
extern const char g_path1af73b8[];  // external: 0x1af73b8
extern const char g_part1af73e8[];  // external: 0x1af73e8
extern const char g_name1af7738[];  // external: 0x1af7738
extern const char g_name18eee68[];  // external: 0x18eee68
extern const char g_name1af7748[];  // external: 0x1af7748

// What the first constructor sends.
struct Input1364350
{
    const char*   unk00;  // 00; the middle part of the path
    std::uint64_t unk08;  // 08; picks a text for the body
    const char*   unk10;  // 10; a value in the body
    const char*   unk18;  // 18; a value in the body
};
static_assert(offsetof(Input1364350, unk18) == 0x18, "Input1364350::unk18 offset");

// What the second constructor sends.
struct Input1364560
{
    const char*   unk00;  // 00; the middle part of the path
    std::uint64_t unk08;  // 08; picks a text for the body
    const char*   unk10;  // 10; a value in the body
    const char*   unk18;  // 18; a value in the body
};
static_assert(offsetof(Input1364560, unk18) == 0x18, "Input1364560::unk18 offset");

// A web request with a JSON body that holds three texts.
class JsonRequest1364350 : public WebRequest<Reply13642a0>
{
public:
    // The two differ in the first part of the path.
    JsonRequest1364350(std::shared_ptr<Holder1305930> a_source, const Input1364350& a_input,
        RequestCallback<Reply13642a0>&& a_callback);  // compared: 0x1364350
    JsonRequest1364350(std::shared_ptr<Holder1305930> a_source, const Input1364560& a_input,
        RequestCallback<Reply13642a0>&& a_callback);  // compared: 0x1364560
    ~JsonRequest1364350() override;
};
static_assert(sizeof(JsonRequest1364350) == 0x23040, "JsonRequest1364350 size");
