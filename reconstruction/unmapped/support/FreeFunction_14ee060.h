// Source exposure: mixed (pinned image listing; bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; uses AutoMemContext from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Function14ee060, ImageSpaceTexture_14ee060, ImageSpaceEffect_14ee060, RenderParam_14ee060, EffectManager_14ee060: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

struct ImageSpaceTexture_14ee060
{
    // Initializes an unbound image-space texture handle with default filter settings.
    inline ImageSpaceTexture_14ee060() :
        texture00(nullptr),
        index08(-1),
        field0C(0u),
        field10(0u),
        field14(0u),
        flag18(false)
    {
    }

    ~ImageSpaceTexture_14ee060();  // callee: 0x1554ed0

    void Init_1554f40(std::uint32_t a_id);  // callee: 0x1554f40

    void*        texture00;  // 00
    std::int32_t index08;    // 08
    std::int32_t field0C;    // 0C
    std::int32_t field10;    // 10
    std::int32_t field14;    // 14
    bool         flag18;     // 18
};
static_assert(offsetof(ImageSpaceTexture_14ee060, flag18) == 0x18, "ImageSpaceTexture_14ee060::flag18 offset");
static_assert(sizeof(ImageSpaceTexture_14ee060) == 0x20, "ImageSpaceTexture_14ee060 size");

struct RenderParam_14ee060
{
    std::uint64_t unk00;    // 00
    std::uint32_t field08;  // 08
};
static_assert(offsetof(RenderParam_14ee060, field08) == 0x8, "RenderParam_14ee060::field08 offset");

struct ImageSpaceEffect_14ee060
{
    virtual void Slot00();                                                // 00
    virtual void Render_08(void* a_target, RenderParam_14ee060* a_param); // 08

    void SetTexture_1554640(
        std::uint32_t a_slot, ImageSpaceTexture_14ee060* a_tex, std::uint32_t a_flags);  // callee: 0x1554640

    std::uint64_t unk08[16];  // 08
    bool          flag88;     // 88
};
static_assert(offsetof(ImageSpaceEffect_14ee060, flag88) == 0x88, "ImageSpaceEffect_14ee060::flag88 offset");

struct EffectManager_14ee060
{
    // Selects the active render target according to the alternate-target flag.
    inline void* const& GetTarget() const
    {
        return useAlt58 ? target50 : target48;
    }

    std::uint64_t              unk00[5];    // 00
    ImageSpaceEffect_14ee060** effects28;   // 28
    std::uint64_t              unk30[3];    // 30
    void*                      target48;    // 48
    void*                      target50;    // 50
    bool                       useAlt58;    // 58
};
static_assert(offsetof(EffectManager_14ee060, effects28) == 0x28, "EffectManager_14ee060::effects28 offset");
static_assert(offsetof(EffectManager_14ee060, target48) == 0x48, "EffectManager_14ee060::target48 offset");
static_assert(offsetof(EffectManager_14ee060, target50) == 0x50, "EffectManager_14ee060::target50 offset");
static_assert(offsetof(EffectManager_14ee060, useAlt58) == 0x58, "EffectManager_14ee060::useAlt58 offset");

void Function14ee060(EffectManager_14ee060* a_self, std::uint32_t a_effectIndex, std::uint32_t a_texIdA,
    std::uint32_t a_texIdB, RenderParam_14ee060* a_param);  // compared: 0x14ee060
