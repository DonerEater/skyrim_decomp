// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1408460, FreeFn_1408460, JsonBufBase_1408460, JsonSub_1408460, JsonValue_1408460, InlineKey_1408460, MapEntry_1408460, MapStorage_1408460, Map_1408460, SerializeItem_1408460, g_allocGuard3356368, g_freeFn3356370: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

using FreeFn_1408460 = void (*)(void*);

extern void*          g_allocGuard3356368;  // 0x3356368
extern FreeFn_1408460 g_freeFn3356370;      // 0x3356370

struct JsonBufBase_1408460
{
    // Releases the overflow buffer via the global allocator hook when allocated.
    ~JsonBufBase_1408460()
    {
        if (buf00 != nullptr && g_allocGuard3356368 != nullptr && g_freeFn3356370 != nullptr) {
            g_freeFn3356370(buf00);
        }
    }

    void* buf00;             // 0000
    char  inlineBuf[0x1018]; // 0008
};
static_assert(sizeof(JsonBufBase_1408460) == 0x1020, "JsonBufBase_1408460 size");

struct JsonSub_1408460
{
    ~JsonSub_1408460();  // compared callee: 0x1389b60

    void*         ptr00;    // 00
    void*         ptr08;    // 08
    std::uint64_t field10;  // 10
    std::uint64_t field18;  // 18
    std::uint64_t field20;  // 20
    std::uint64_t field28;  // 28
    std::uint64_t field30;  // 30
    std::uint64_t field38;  // 38
    std::uint64_t field40;  // 40
    std::uint64_t field48;  // 48
};
static_assert(sizeof(JsonSub_1408460) == 0x50, "JsonSub_1408460 size");

struct JsonValue_1408460 : public JsonBufBase_1408460
{
    JsonValue_1408460();                                                // compared callee: 0x12ffec0
    JsonValue_1408460(const JsonValue_1408460&);                        // declared only

    void BeginObject();                                           // compared callee: 0x1301070
    void AddField(const char* a_key, JsonValue_1408460&& a_val);  // compared callee: 0x1300650
    void EndObject();                                             // compared callee: 0x13010b0

    JsonSub_1408460 sub1020;  // 1020
};
static_assert(offsetof(JsonValue_1408460, sub1020) == 0x1020, "JsonValue_1408460::sub1020 offset");
static_assert(sizeof(JsonValue_1408460) == 0x1070, "JsonValue_1408460 size");

struct InlineKey_1408460
{
    // Returns the heap key buffer when allocated, otherwise the inline buffer.
    const char* CStr() const
    {
        return static_cast<std::size_t>(heapCapEnd - heapBegin) > 0 ? heapBegin : inlineBuf;
    }

    const char* heapBegin;       // 00
    const char* heapEnd;         // 08
    const char* heapCapEnd;      // 10
    std::size_t length;          // 18
    char        inlineBuf[0x20]; // 20
};
static_assert(sizeof(InlineKey_1408460) == 0x40, "InlineKey_1408460 size");

struct MapEntry_1408460
{
    InlineKey_1408460 key;      // 00
    const void*       value40;  // 40
    std::uint64_t     unk48;    // 48
};
static_assert(offsetof(MapEntry_1408460, value40) == 0x40, "MapEntry_1408460::value40 offset");
static_assert(sizeof(MapEntry_1408460) == 0x50, "MapEntry_1408460 size");

struct MapStorage_1408460
{
    // Returns entry a_index from heap or inline storage, falling back to inlineEntries[0] if out of range.
    const MapEntry_1408460& operator[](std::size_t a_index) const
    {
        if (a_index < count) {
            if (heapBegin != heapEnd) {
                return heapBegin[a_index];
            }
            return inlineEntries[a_index];
        }
        return inlineEntries[0];
    }

    const MapEntry_1408460* heapBegin;         // 00
    const MapEntry_1408460* heapEnd;           // 08
    const MapEntry_1408460* heapCapEnd;        // 10
    std::size_t             count;             // 18
    MapEntry_1408460        inlineEntries[1];  // 20
};
static_assert(offsetof(MapStorage_1408460, count) == 0x18, "MapStorage_1408460::count offset");
static_assert(offsetof(MapStorage_1408460, inlineEntries) == 0x20, "MapStorage_1408460::inlineEntries offset");

struct Map_1408460
{
    std::uint8_t       gap00[0x10];  // 00
    MapStorage_1408460 entries10;    // 10
};
static_assert(offsetof(Map_1408460, entries10) == 0x10, "Map_1408460::entries10 offset");

JsonValue_1408460 SerializeItem_1408460(const void* a_item);  // compared callee: 0x1407e40

// Serializes every key-value entry in a_map into a JSON object value and returns it by value.
JsonValue_1408460 Function1408460(const Map_1408460* a_map);  // compared: 0x1408460
