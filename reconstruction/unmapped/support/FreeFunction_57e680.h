// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57e680, Str57e680, Payload57e680, NotifyMgr57e680, SetStr57e680, Invoke57e680, ReleasePayload57e680, g_stateA_57e680, g_mgr_57e680, g_str_57e680, g_stateB_57e680, g_ctxA_57e680, g_ctxB_57e680, g_label_57e680, data00, objInterface00, type08, str10, IsManaged: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str57e680
{
    const char* data00;
    std::uint8_t unk08[0x08];
};
static_assert(offsetof(Str57e680, data00) == 0x00, "Str57e680::data00 offset");
static_assert(sizeof(Str57e680) == 0x10, "Str57e680 size");

struct Payload57e680;

// Releases a managed Payload57e680 through its interface pointer.
extern void ReleasePayload57e680(void* a_iface, Payload57e680* a_payload, const char* a_value);

struct Payload57e680
{
    void* objInterface00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    const char* str10;

    // Constructs a string-typed Payload57e680 referencing a_text.
    explicit Payload57e680(const char* a_text) : objInterface00(nullptr), type08(4u), str10(a_text) {}

    // Returns true when bit 6 of type08 indicates managed payload storage.
    bool IsManaged() const
    {
        return (type08 & 0x40u) != 0u;
    }

    // Releases managed payload storage when bit 6 of type08 is set.
    ~Payload57e680()
    {
        if (IsManaged()) {
            ReleasePayload57e680(objInterface00, this, str10);
        }
    }
};
static_assert(offsetof(Payload57e680, objInterface00) == 0x00, "Payload57e680::objInterface00 offset");
static_assert(offsetof(Payload57e680, type08) == 0x08, "Payload57e680::type08 offset");
static_assert(offsetof(Payload57e680, str10) == 0x10, "Payload57e680::str10 offset");
static_assert(sizeof(Payload57e680) == 0x18, "Payload57e680 size");

// Global state flags, manager handles, string storage, and label used during dispatch.
extern std::uint32_t g_stateA_57e680;
extern void* g_mgr_57e680;
extern Str57e680 g_str_57e680;
extern std::uint32_t g_stateB_57e680;
extern void* g_ctxA_57e680;
extern void* g_ctxB_57e680;
extern const char g_label_57e680[];

// Notifies a_mgr with boolean flag a_flag.
extern void NotifyMgr57e680(void* a_mgr, bool a_flag);

// Assigns a_text to a_str with optional length a_len.
extern void SetStr57e680(Str57e680* a_str, const char* a_text, std::uint32_t a_len);

// Dispatches a_label with payload array a_args of length a_argCount and mode flag a_isMode8.
extern void Invoke57e680(
    void* a_ctxA,
    void* a_ctxB,
    void* a_result,
    const char* a_label,
    const Payload57e680* a_args,
    std::uint64_t a_argCount,
    bool a_isMode8);

// Updates the global string with a_text and dispatches Invoke57e680 when g_stateA_57e680 meets threshold.
void Function57e680(void* a_unused, const char* a_text);
