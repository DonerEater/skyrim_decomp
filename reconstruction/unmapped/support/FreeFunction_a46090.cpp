// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0xa46090 Functiona46090
// Adapted bodies: none
#include "FreeFunction_a46090.h"

struct MarkerVisitor_a46090
{
    bool IsReservedByActor(std::uint32_t a_marker) const
    {
        RefHandle_a46090 handle;
        ActorHandlePtr_a46090 actor(*reserved->GetActorHandle(&handle, a_marker));
        return actor.ptr00 != nullptr;
    }

    VisitResult_a46090 operator()(std::uint32_t a_marker)
    {
        inUse = inUse || ref->IsMarkerInUse(a_marker, true);
        if (!inUse && reserved) {
            inUse = IsReservedByActor(a_marker);
        }
        return inUse ? kStop_a46090 : kContinue_a46090;
    }

    Ref_a46090* ref;
    ExtraReserved_a46090* reserved;
    bool inUse;
};

// Checks whether any valid marker on a furniture reference is currently occupied
// or, unless a_ignoreReserved is set, reserved by a live actor reference.
bool Functiona46090(void* a_vm, std::uint32_t a_stackId, Ref_a46090* a_ref, bool a_ignoreReserved)
{
    (void)a_vm;
    (void)a_stackId;

    bool inUse = false;
    if (a_ref->IsFurniture()) {
        Furniture_a46090* furn = a_ref->base40;
        ReadLockGuard_a46090 guard(a_ref->extra70.lock18);
        ExtraReserved_a46090* reserved = a_ignoreReserved ? nullptr : a_ref->extra70.GetByType(0x7E);

        MarkerVisitor_a46090 visitor{ a_ref, reserved, false };
        furn->ForEachMarker(visitor);
        inUse = visitor.inUse;
    }
    return inUse;
}
