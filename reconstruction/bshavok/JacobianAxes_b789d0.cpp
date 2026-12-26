// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb789d0 BuildAxes_b789d0
// Adapted bodies: none
#include "JacobianAxes_b789d0.h"

// Emits three cardinal-axis Jacobian rows and increments the row counter by three.
void BuildAxes_b789d0(
    void* /*a_unused0*/,
    void* /*a_unused1*/,
    void* /*a_unused2*/,
    void* /*a_unused3*/,
    JacobianAxes_b789d0* a_ctx,
    void* a_outA,
    void* a_outB)
{
    JacobianDesc_b789d0 desc;
    desc.v0 = a_ctx->v0;
    desc.v1 = a_ctx->v1;
    // Zero all four axis lanes before setting unit basis components.
    desc.axis.vec = _mm_setzero_ps();
    desc.axis.f[0] = 1.0f;
    EmitAxis_b789d0(&desc, a_outA, a_outB);

    desc.axis.f[0] = 0.0f;
    desc.axis.f[1] = 1.0f;
    EmitAxis_b789d0(&desc, a_outA, a_outB);

    desc.axis.f[1] = 0.0f;
    desc.axis.f[2] = 1.0f;
    EmitAxis_b789d0(&desc, a_outA, a_outB);

    a_ctx->rowCount += 3;
}
