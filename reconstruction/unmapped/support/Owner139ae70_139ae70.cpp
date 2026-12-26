// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x139ae70 Owner139ae70::Function139ae70
#include "Owner139ae70_139ae70.h"

// Locks the owner, performs one-time logging and shared-context shutdown, and releases the stored holder.
void Owner139ae70::Function139ae70()
{
    LockGuard139ae70 guard(&lock13C0);
    // Atomic byte exchange claims the one-time shutdown transition.
    if (!_InterlockedExchange8(&closed18, 1)) {
        if (!CheckA_128c360(g_channel139ae70, 0)) {
            if (CheckB_128c380() && GetLevel_128c340(g_channel139ae70) <= 0) {
                EmitA_12f8170(0, kStr_1b00610, source00->GetText_1308740());
            }
            if (CheckC_128c1a0(0, g_channel139ae70)) {
                EmitB_12f81e0(0, kStr_1b00610, source00->GetText_1308740());
            }
        }
        std::shared_ptr<Context139ae70> context = std::atomic_load(&context20);
        if (context) {
            context->Stop_139afd0();
        }
    }
    // NOTE: matches the merged holder teardown idiom (see CallableOwner14252e0::ReleaseHeld in MovedCallback14252e0.h):
    // DetachAndRelease() releases the held pointer and clears the fields, and cleanup's destructor invokes the
    // returned release callback a second time with nullptr.
    BaseHolder139ae70 cleanup(nullptr, holder08.DetachAndRelease());
}
