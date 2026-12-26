// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12e0d30, Callback_12e0d30, CallbackPtr_12e0d30, Proxy_12e0d30, Payload_12e0d30, Params_12e0d30, IsReady_12e0d30, FailRequest_12e0d30, SendRequest_12e0d30, kNotReady_12e0d30: GUESS(low)
// Range_12e0d30, first, second, slot0, slot1, slot2, Clone, object, release, unk00, unk08, unk10, unk20, session, target, content, payload: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CallbackPtr_12e0d30;

// Receives the outcome of a request.
class Callback_12e0d30
{
public:
    virtual void                slot0();
    virtual void                slot1();
    virtual void                slot2();
    virtual CallbackPtr_12e0d30 Clone() const;
};

// An object and the function that releases it.
struct CallbackPtr_12e0d30
{
    CallbackPtr_12e0d30(CallbackPtr_12e0d30&& a_other);

    ~CallbackPtr_12e0d30()
    {
        if (release) {
            release(object);
        }
    }

    Callback_12e0d30* object;                      // 00
    void (*release)(Callback_12e0d30* a_object);  // 08
};

// Stands for a request that was started.
struct Proxy_12e0d30
{
    Proxy_12e0d30(const Proxy_12e0d30& a_other);
    ~Proxy_12e0d30();

    std::uint8_t unk00[0x28];  // 00
};

// Two pointers that start out null.
struct Range_12e0d30
{
    Range_12e0d30() : first(nullptr), second(nullptr) {}

    void* first;   // 00
    void* second;  // 08
};

// The body of a request.
struct Payload_12e0d30
{
    Payload_12e0d30() {}
    ~Payload_12e0d30();  // external: 0x1293bc0

    Range_12e0d30 unk00;           // 00
    Range_12e0d30 unk10;           // 10
    char          unk20[0x20400];  // 20; not initialized
};

struct Params_12e0d30
{
    const void*     session = nullptr;  // 00
    const void*     unk08 = nullptr;    // 08
    const void*     target = nullptr;   // 10
    const void*     content = nullptr;  // 18
    Payload_12e0d30 payload;            // 20
};
static_assert(offsetof(Params_12e0d30, payload) == 0x20, "payload offset");
static_assert(sizeof(Params_12e0d30) == 0x20440, "Params_12e0d30 size");

// The result of a request that was made before the service was ready.
constexpr std::uint64_t kNotReady_12e0d30 = 0x1000000000006;

bool          IsReady_12e0d30();                                                                     // external: 0x12fce70
Proxy_12e0d30 FailRequest_12e0d30(std::uint64_t a_result, CallbackPtr_12e0d30&& a_callback);         // external: 0x12db1b0
Proxy_12e0d30 SendRequest_12e0d30(const Params_12e0d30& a_params, const Callback_12e0d30& a_callback);  // external: 0x12ef760

Proxy_12e0d30 Function12e0d30(const void* a_session, const void* a_target, const void* a_content, const Callback_12e0d30& a_callback);  // compared: 0x12e0d30
