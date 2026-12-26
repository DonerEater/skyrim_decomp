// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1417d10 ScopedHandle_1417d10::~ScopedHandle_1417d10
// Adapted bodies: none
#include "FreeFunction_1417d10.h"

// Releases the owned payload through the owner's context according to its kind
// tag before clearing the payload pointer and releasing the shared owner.
ScopedHandle_1417d10::~ScopedHandle_1417d10()
{
    std::uint16_t k = kind;
    if (k != 0xFFFF) {
        void* p = payload;
        if (p != nullptr) {
            if (k != 0xFFFE) {
                std::uint16_t b = second;
                std::uint16_t a = first;
                Context_1417d10* ctx = GetContext_1417d10(owner.get());
                ReleaseTyped_1417d10(ctx, k, a, b, p);
            } else {
                Context_1417d10* ctx = GetContext_1417d10(owner.get());
                ReleaseSpecial_1417d10(ctx, p);
            }
            payload = nullptr;
        }
    }
}
