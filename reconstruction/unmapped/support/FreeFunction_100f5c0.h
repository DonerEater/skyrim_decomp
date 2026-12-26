// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x100f5c0 Function100f5c0
// Adapted bodies: none
// Function100f5c0, RequestDesc_100f5c0, TargetArg_100f5c0, GlobalSink_100f5c0, first_00, kind_04, third_08, extra_0c, handle_00, sub_08, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06, vfn_08, g_sink_3330190: GUESS(low) STANDIN
// CreateShaderResourceView, a_resource, a_desc, a_view, ID3D11Resource_100f980, ID3D11ShaderResourceView_100f980, D3D11_SHADER_RESOURCE_VIEW_DESC_100f980: GUESS(low)
#pragma once

#include <cstdint>

struct RequestDesc_100f5c0
{
    std::uint32_t first_00;
    std::uint32_t kind_04;
    std::uint32_t third_08;
    std::uint32_t extra_0c[2];
};

struct TargetArg_100f5c0
{
    void* handle_00;
    std::uint8_t sub_08;
};

class ID3D11Resource_100f980;
struct D3D11_SHADER_RESOURCE_VIEW_DESC_100f980;
class ID3D11ShaderResourceView_100f980;

struct GlobalSink_100f5c0
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void vfn_04();
    virtual void vfn_05();
    virtual void vfn_06();
    virtual long CreateShaderResourceView(ID3D11Resource_100f980* a_resource, const D3D11_SHADER_RESOURCE_VIEW_DESC_100f980* a_desc, ID3D11ShaderResourceView_100f980** a_view);  // 07
    virtual void vfn_08(void* a_handle, RequestDesc_100f5c0* a_desc, void* a_sub);
};

extern GlobalSink_100f5c0* g_sink_3330190;

void Function100f5c0(void* a_unused, TargetArg_100f5c0* a_target, std::uint32_t a_first, void* a_unused4, std::uint32_t a_third);
