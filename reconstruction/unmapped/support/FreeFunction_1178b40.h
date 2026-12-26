// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1178b40, RefObj_1178b40, RefPtr_1178b40, Metrics_1178b40, Layout_1178b40, g_initialized_1178b40, g_scaleformMgr_1178b40, g_sampleText_1178b40, g_lineHeight_1178b40, g_flag_1178b40, g_offsetA_1178b40, g_totalHeight_1178b40, g_margin_1178b40, GetScaleformObj_1178b40, Measure_1178b40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_1178b40
{
    void Release();
};

struct RefPtr_1178b40
{
    inline RefPtr_1178b40()
        : obj(nullptr)
    {
    }

    inline ~RefPtr_1178b40()
    {
        if (obj != nullptr)
        {
            obj->Release();
        }
    }

    RefObj_1178b40* obj;  // 00
};
static_assert(sizeof(RefPtr_1178b40) == 0x08, "RefPtr_1178b40 size");

struct Metrics_1178b40
{
    float width;   // 00
    float height;  // 04
};
static_assert(offsetof(Metrics_1178b40, height) == 0x04, "Metrics_1178b40::height offset");

struct Layout_1178b40
{
    std::uint8_t unk00[0x40];  // 00
    std::int32_t lineHeight40; // 40
    std::int32_t vals44[3];    // 44
    std::int32_t val50;        // 50
    std::int32_t val54;        // 54
    std::int32_t val58;        // 58
};
static_assert(offsetof(Layout_1178b40, lineHeight40) == 0x40, "Layout_1178b40::lineHeight40 offset");
static_assert(offsetof(Layout_1178b40, val58) == 0x58, "Layout_1178b40::val58 offset");

extern bool g_initialized_1178b40;
extern void* g_scaleformMgr_1178b40;
extern const char g_sampleText_1178b40[];
extern float g_lineHeight_1178b40;
extern bool g_flag_1178b40;
extern std::int32_t g_offsetA_1178b40;
extern std::int32_t g_totalHeight_1178b40;
extern std::int32_t g_margin_1178b40;

void GetScaleformObj_1178b40(void* a_mgr, RefPtr_1178b40* a_out);
void Measure_1178b40(RefObj_1178b40* a_obj, Metrics_1178b40* a_out, const char* a_text, float a_scale, void* a_extra);

void Function1178b40(Layout_1178b40* a_self);  // compared: 0x1178b40
