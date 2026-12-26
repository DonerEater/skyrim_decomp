// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12e0e20 Submit12e0e20
// Adapted bodies: none.
#include "FreeFunction_12e0e20.h"

// Check service readiness and either report failure or forward the request descriptor.
ServiceResult12e0e20 Submit12e0e20(
    std::uint64_t a_arg1,
    std::uint64_t a_arg2,
    std::uint64_t a_arg3,
    std::uint64_t a_arg4,
    ResponseFactory12e0e20* a_factory)
{
    if (!IsServiceReady12e0e20())
    {
        return Response12e0e20::Fail(ServiceError12e0e20::kNotReady, a_factory->Create());
    }

    RequestDesc12e0e20 desc;
    desc.unk00 = a_arg1;
    desc.unk08 = a_arg2;
    desc.unk10 = a_arg3;
    desc.unk18 = a_arg4;
    return Function12ef760(&desc, a_factory);
}
