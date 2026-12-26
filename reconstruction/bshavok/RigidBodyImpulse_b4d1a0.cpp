// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb4d1a0 RigidBodyImpulse_b4d1a0::ApplyPointImpulse
// Adapted bodies: none
#include "RigidBodyImpulse_b4d1a0.h"

// Applies a point impulse immediately, or defers it when the owning world is locked.
void RigidBodyImpulse_b4d1a0::ApplyPointImpulse(const __m128& a_impulse, const __m128& a_point)
{
    if (world && world->lockCount != 0) {
        DeferredOp_b4d1a0 op;
        op.opCode = 0x1D;
        op.body = this;
        MemoryRouter_b4d1a0* router =
            static_cast<MemoryRouter_b4d1a0*>(g_tlsGetValue_b4d1a0(g_tlsIndex_b4d1a0));
        op.data = static_cast<VecPair_b4d1a0*>(
            router->tempAlloc->BlockAlloc(static_cast<std::int32_t>(sizeof(VecPair_b4d1a0))));
        op.data->point = a_point;
        op.data->impulse = a_impulse;
        world->QueueOperation(&op);
        return;
    }

    Activate();
    motion.ApplyPointImpulse(a_impulse, a_point);
}
