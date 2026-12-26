// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Ref_267b10, Self_267b10, Obj_267b10, Ctx_267b10, ref08, flags10, g_ref_267b10, CheckA_267b10, CheckB_267b10, GetMode_267b10, Function267b10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Ref_267b10;
struct Obj_267b10;
struct Ctx_267b10;

struct Self_267b10
{
    std::uint8_t unk00[0x08];
    Ref_267b10* ref08;
    std::uint8_t flags10;
};

static_assert(offsetof(Self_267b10, ref08) == 0x08, "layout");
static_assert(offsetof(Self_267b10, flags10) == 0x10, "layout");

extern Ref_267b10* g_ref_267b10;

bool CheckA_267b10(Self_267b10* a_self, Obj_267b10* a_obj, bool a_flag1, bool a_flag2);
bool CheckB_267b10(
    Obj_267b10* a_obj,
    Ref_267b10* a_ref,
    std::uint32_t a_arg3,
    std::uint32_t a_arg4,
    std::uint32_t a_arg5,
    std::uint32_t* a_out);
std::int32_t GetMode_267b10(Self_267b10* a_self, Ctx_267b10* a_ctx);

bool Function267b10(Self_267b10* a_self, Obj_267b10* a_obj, Ctx_267b10* a_ctx, bool* a_outFlag);
