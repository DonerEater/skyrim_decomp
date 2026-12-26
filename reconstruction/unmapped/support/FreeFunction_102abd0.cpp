// Source exposure: mixed (sibling momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_f_o2.cpp, src/f4staging/f4blk_141d50000_0_o2.cpp, src/f4staging/f4blk_141d50000_1_o2.cpp; names from FreeFunction_1007b20.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x102abd0 Function102abd0
// CI hash: 0x102abd0 ?Function102abd0@@YAXXZ
// 0x102b120 Function102b120
// CI hash: 0x102b120 ?Function102b120@@YAXXZ
// 0x102b6c0 Function102b6c0
// CI hash: 0x102b6c0 ?Function102b6c0@@YAXXZ
// 0x102b910 Function102b910
// CI hash: 0x102b910 ?Function102b910@@YAXXZ
// 0x102bb40 Function102bb40
// CI hash: 0x102bb40 ?Function102bb40@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_f_o2.cpp:1152
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_0_o2.cpp:132
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_0_o2.cpp:780
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_1_o2.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_1_o2.cpp:203
// Adapted bodies: Function102abd0 from src/f4staging/f4blk_141d40000_f_o2.cpp (0x141d4fe40); Function102b120 from src/f4staging/f4blk_141d50000_0_o2.cpp (0x141d50340); Function102b6c0 from src/f4staging/f4blk_141d50000_0_o2.cpp (0x141d50eb0); Function102b910 from src/f4staging/f4blk_141d50000_1_o2.cpp (0x141d510d0); Function102bb40 from src/f4staging/f4blk_141d50000_1_o2.cpp (0x141d512b0); all of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_102abd0.h"

// Gives every render target the full write mask and switches blending off for all but the first.
static inline void SetDefaultTargets_102abd0(D3D11_BLEND_DESC& desc)
{
    desc.RenderTarget[0].RenderTargetWriteMask = 15;
    for (int i = 1; i < 8; ++i) {
        D3D11_RENDER_TARGET_BLEND_DESC& other = desc.RenderTarget[i];
        other.RenderTargetWriteMask = 15;
        other.BlendEnable = false;
        other.SrcBlend = D3D11_BLEND_ONE;
        other.SrcBlendAlpha = D3D11_BLEND_ONE;
        other.DestBlend = D3D11_BLEND_ZERO;
        other.DestBlendAlpha = D3D11_BLEND_ZERO;
    }
}

// Creates the blend states: per blend mode, alpha-to-coverage and write mask, one for one and one for three targets.
void Function102abd0()
{
    D3D11_BLEND_DESC desc;
    std::memset(&desc, 0, sizeof(desc));
    desc.IndependentBlendEnable = true;
    desc.RenderTarget[0].BlendOp = D3D11_BLEND_OP_ADD;
    desc.RenderTarget[0].BlendOpAlpha = D3D11_BLEND_OP_ADD;
    for (int i = 1; i < 8; ++i) {
        D3D11_RENDER_TARGET_BLEND_DESC& other = desc.RenderTarget[i];
        other.BlendEnable = false;
        other.SrcBlend = D3D11_BLEND_ONE;
        other.SrcBlendAlpha = D3D11_BLEND_ONE;
        other.DestBlend = D3D11_BLEND_ZERO;
        other.DestBlendAlpha = D3D11_BLEND_ZERO;
    }

    for (unsigned int mode = 0; mode < 7; ++mode) {
        D3D11_RENDER_TARGET_BLEND_DESC& target = desc.RenderTarget[0];
        switch (mode) {
        case 0:
            target.BlendEnable = false;
            target.SrcBlend = D3D11_BLEND_ONE;
            target.SrcBlendAlpha = D3D11_BLEND_ONE;
            target.DestBlend = D3D11_BLEND_ZERO;
            target.DestBlendAlpha = D3D11_BLEND_ZERO;
            break;
        case 1:
            target.SrcBlend = D3D11_BLEND_SRC_ALPHA;
            target.SrcBlendAlpha = D3D11_BLEND_SRC_ALPHA;
            target.BlendEnable = true;
            target.DestBlend = D3D11_BLEND_INV_SRC_ALPHA;
            target.DestBlendAlpha = D3D11_BLEND_INV_SRC_ALPHA;
            break;
        case 2:
            target.SrcBlend = D3D11_BLEND_SRC_ALPHA;
            target.SrcBlendAlpha = D3D11_BLEND_SRC_ALPHA;
            target.BlendEnable = true;
            target.DestBlend = D3D11_BLEND_ONE;
            target.DestBlendAlpha = D3D11_BLEND_ONE;
            break;
        case 3:
            target.SrcBlend = D3D11_BLEND_DEST_COLOR;
            target.SrcBlendAlpha = D3D11_BLEND_DEST_ALPHA;
            target.BlendEnable = true;
            target.DestBlend = D3D11_BLEND_INV_SRC_ALPHA;
            target.DestBlendAlpha = D3D11_BLEND_INV_SRC_ALPHA;
            break;
        case 4:
            target.BlendEnable = true;
            target.SrcBlend = D3D11_BLEND_DEST_COLOR;
            target.SrcBlendAlpha = D3D11_BLEND_ONE;
            target.DestBlend = D3D11_BLEND_ZERO;
            target.DestBlendAlpha = D3D11_BLEND_ZERO;
            break;
        case 5:
            target.SrcBlend = D3D11_BLEND_ONE;
            target.SrcBlendAlpha = D3D11_BLEND_ONE;
            target.BlendEnable = true;
            target.DestBlend = D3D11_BLEND_ONE;
            target.DestBlendAlpha = D3D11_BLEND_ONE;
            break;
        case 6:
            target.SrcBlend = D3D11_BLEND_ONE;
            target.SrcBlendAlpha = D3D11_BLEND_ONE;
            target.BlendEnable = true;
            target.DestBlend = D3D11_BLEND_INV_SRC_ALPHA;
            target.DestBlendAlpha = D3D11_BLEND_INV_SRC_ALPHA;
            break;
        default:
            if (IsDebuggerPresent() == 1)
                DebugBreak();
            break;
        }

        for (unsigned int alphaToCoverage = 0; alphaToCoverage < 2; ++alphaToCoverage) {
            switch (alphaToCoverage) {
            case 0:
                desc.AlphaToCoverageEnable = false;
                break;
            case 1:
                desc.AlphaToCoverageEnable = true;
                break;
            default:
                if (IsDebuggerPresent() == 1)
                    DebugBreak();
                break;
            }

            for (unsigned int writeMask = 0; writeMask < 13; ++writeMask) {
                SetDefaultTargets_102abd0(desc);
                switch (writeMask) {
                case 0:
                    desc.RenderTarget[0].RenderTargetWriteMask = 0;
                    break;
                case 1:
                    desc.RenderTarget[0].RenderTargetWriteMask = 7;
                    break;
                case 3:
                    desc.RenderTarget[0].RenderTargetWriteMask = 3;
                    break;
                case 4:
                    desc.RenderTarget[0].RenderTargetWriteMask = 12;
                    break;
                case 5:
                    desc.RenderTarget[0].RenderTargetWriteMask = 1;
                    break;
                case 6:
                    desc.RenderTarget[0].RenderTargetWriteMask = 2;
                    break;
                case 7:
                    desc.RenderTarget[0].RenderTargetWriteMask = 4;
                    break;
                case 8:
                    desc.RenderTarget[0].RenderTargetWriteMask = 8;
                    break;
                case 10:
                    desc.RenderTarget[1].RenderTargetWriteMask = 0;
                    break;
                case 11:
                    desc.RenderTarget[1].RenderTargetWriteMask = 0;
                    desc.RenderTarget[2].RenderTargetWriteMask = 0;
                    desc.RenderTarget[3].RenderTargetWriteMask = 0;
                    desc.RenderTarget[4].RenderTargetWriteMask = 0;
                    desc.RenderTarget[5].RenderTargetWriteMask = 0;
                    desc.RenderTarget[6].RenderTargetWriteMask = 0;
                    desc.RenderTarget[7].RenderTargetWriteMask = 0;
                    break;
                case 12:
                    desc.RenderTarget[2].RenderTargetWriteMask = 0;
                    desc.RenderTarget[3].RenderTargetWriteMask = 0;
                    desc.RenderTarget[4].RenderTargetWriteMask = 0;
                    desc.RenderTarget[5].RenderTargetWriteMask = 0;
                    desc.RenderTarget[6].RenderTargetWriteMask = 0;
                    desc.RenderTarget[7].RenderTargetWriteMask = 0;
                    break;
                case 9:
                    desc.RenderTarget[0].RenderTargetWriteMask = 4;
                    desc.RenderTarget[1].RenderTargetWriteMask = 7;
                    break;
                case 2:
                    break;
                default:
                    if (IsDebuggerPresent() == 1)
                        DebugBreak();
                    break;
                }

                static_cast<RendererData_102abd0*>(g_activeSub_1007b20)->device->CreateBlendState(&desc, &g_blendStates_3330e30[mode][alphaToCoverage][writeMask][0]);
                if (writeMask < 9 || writeMask > 12) {
                    desc.RenderTarget[1] = desc.RenderTarget[0];
                    desc.RenderTarget[2] = desc.RenderTarget[0];
                }
                static_cast<RendererData_102abd0*>(g_activeSub_1007b20)->device->CreateBlendState(&desc, &g_blendStates_3330e30[mode][alphaToCoverage][writeMask][1]);
            }
        }
    }
}

// Fills the table of depth-stencil states with one new state for each pair of depth mode and stencil mode.
void Function102b120()
{
    D3D11_DEPTH_STENCIL_DESC desc;
    desc.FrontFace.StencilFailOp = D3D11_STENCIL_OP_KEEP;
    desc.BackFace.StencilFailOp = D3D11_STENCIL_OP_KEEP;
    desc.FrontFace.StencilDepthFailOp = D3D11_STENCIL_OP_KEEP;
    desc.BackFace.StencilDepthFailOp = D3D11_STENCIL_OP_KEEP;

    for (unsigned int depthMode = 0; depthMode < 6; ++depthMode) {
        switch (depthMode) {
        case 0:
            desc.DepthEnable = false;
            desc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
            desc.DepthFunc = D3D11_COMPARISON_ALWAYS;
            break;
        case 1:
            desc.DepthEnable = true;
            desc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
            desc.DepthFunc = D3D11_COMPARISON_LESS_EQUAL;
            break;
        case 2:
            desc.DepthEnable = true;
            desc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ALL;
            desc.DepthFunc = D3D11_COMPARISON_ALWAYS;
            break;
        case 3:
            desc.DepthEnable = true;
            desc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ALL;
            desc.DepthFunc = D3D11_COMPARISON_LESS_EQUAL;
            break;
        case 4:
            desc.DepthEnable = true;
            desc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
            desc.DepthFunc = D3D11_COMPARISON_EQUAL;
            break;
        case 5:
            desc.DepthEnable = true;
            desc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
            desc.DepthFunc = D3D11_COMPARISON_GREATER_EQUAL;
            break;
        default:
            if (IsDebuggerPresent() == 1)
                DebugBreak();
            break;
        }

        for (unsigned int stencilMode = 0; stencilMode < 40; ++stencilMode) {
            desc.StencilReadMask = 0xff;
            switch (stencilMode) {
            case 0:
                desc.StencilEnable = false;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 1:
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 2:
                desc.StencilWriteMask = 0x01;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 3:
                desc.StencilWriteMask = 0x02;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 4:
                desc.StencilWriteMask = 0x04;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 5:
                desc.StencilWriteMask = 0x08;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 6:
                desc.StencilWriteMask = 0x10;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 7:
                desc.StencilWriteMask = 0x20;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 8:
                desc.StencilWriteMask = 0x40;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 9:
                desc.StencilWriteMask = 0x80;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 10:
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_ALWAYS;
                break;
            case 11:
                desc.StencilEnable = true;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_GREATER;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_GREATER;
                break;
            case 12:
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 13:
                desc.StencilReadMask = 0x01;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 14:
                desc.StencilReadMask = 0x02;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 15:
                desc.StencilReadMask = 0x04;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 16:
                desc.StencilReadMask = 0x08;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 17:
                desc.StencilReadMask = 0x10;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 18:
                desc.StencilReadMask = 0x20;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 19:
                desc.StencilReadMask = 0x40;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 20:
                desc.StencilReadMask = 0x80;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 21:
                desc.StencilReadMask = 0x02;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 22:
                desc.StencilReadMask = 0x04;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 23:
                desc.StencilReadMask = 0x08;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 24:
                desc.StencilReadMask = 0x10;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 25:
                desc.StencilReadMask = 0x20;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 26:
                desc.StencilReadMask = 0x40;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 27:
                desc.StencilReadMask = 0x80;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 28:
                desc.StencilEnable = true;
                desc.StencilReadMask = 0x01;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_NOT_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_NOT_EQUAL;
                break;
            case 29:
                desc.StencilWriteMask = 0xff;
                desc.StencilEnable = true;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_NOT_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_NOT_EQUAL;
                break;
            case 30:
                desc.StencilReadMask = 0x01;
                desc.StencilWriteMask = 0xff;
                desc.StencilEnable = true;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_KEEP;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_NOT_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_NOT_EQUAL;
                break;
            case 31:
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 32:
                desc.StencilReadMask = 0x02;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 33:
                desc.StencilReadMask = 0x04;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 34:
                desc.StencilReadMask = 0x08;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 35:
                desc.StencilReadMask = 0x10;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 36:
                desc.StencilReadMask = 0x20;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 37:
                desc.StencilReadMask = 0x40;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 38:
                desc.StencilReadMask = 0x80;
                desc.StencilWriteMask = 0xff;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_INCR;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            case 39:
                desc.StencilWriteMask = 0x00;
                desc.FrontFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.BackFace.StencilPassOp = D3D11_STENCIL_OP_REPLACE;
                desc.StencilEnable = true;
                desc.FrontFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                desc.BackFace.StencilFunc = D3D11_COMPARISON_EQUAL;
                break;
            default:
                if (IsDebuggerPresent() == 1)
                    DebugBreak();
                break;
            }

            static_cast<RendererData_102abd0*>(g_activeSub_1007b20)->device->CreateDepthStencilState(&desc, &g_depthStencilStates_3330230[depthMode][stencilMode]);
        }
    }
}

// Creates the rasterizer states: per fill mode, cull mode, depth bias and scissor.
void Function102b6c0()
{
    D3D11_RASTERIZER_DESC desc;
    desc.DepthBiasClamp = -100.0f;
    desc.MultisampleEnable = false;
    desc.DepthClipEnable = true;
    desc.FrontCounterClockwise = true;
    desc.SlopeScaledDepthBias = 0.0f;
    desc.AntialiasedLineEnable = false;

    for (unsigned int fill = 0; fill < 2; ++fill) {
        switch (fill) {
        case 0:
            desc.FillMode = D3D11_FILL_SOLID;
            break;
        case 1:
            desc.FillMode = D3D11_FILL_WIREFRAME;
            break;
        default:
            if (IsDebuggerPresent() == 1)
                DebugBreak();
            break;
        }
        for (unsigned int cull = 0; cull < 3; ++cull) {
            switch (cull) {
            case 0:
                desc.CullMode = D3D11_CULL_NONE;
                break;
            case 1:
                desc.CullMode = D3D11_CULL_BACK;
                break;
            case 2:
                desc.CullMode = D3D11_CULL_FRONT;
                break;
            default:
                if (IsDebuggerPresent() == 1)
                    DebugBreak();
                break;
            }
            for (unsigned int bias = 0; bias < 12; ++bias) {
                switch (bias) {
                case 6:
                case 8:
                case 10:
                    desc.DepthBias = -1;
                    desc.SlopeScaledDepthBias = -0.65f;
                    break;
                case 0:
                case 7:
                case 9:
                case 11:
                    desc.DepthBias = 0;
                    desc.SlopeScaledDepthBias = 0.0f;
                    break;
                case 2:
                    desc.DepthBias = -9;
                    desc.SlopeScaledDepthBias = -1.2f;
                    break;
                case 1:
                case 3:
                    desc.DepthBias = -3;
                    desc.SlopeScaledDepthBias = -0.4f;
                    break;
                case 4:
                    desc.DepthBias = 3;
                    desc.SlopeScaledDepthBias = 0.4f;
                    break;
                case 5:
                    desc.DepthBias = 6;
                    desc.SlopeScaledDepthBias = 0.8f;
                    break;
                default:
                    if (IsDebuggerPresent() == 1)
                        DebugBreak();
                    break;
                }
                for (unsigned int scissor = 0; scissor < 2; ++scissor) {
                    switch (scissor) {
                    case 0:
                        desc.ScissorEnable = false;
                        break;
                    case 1:
                        desc.ScissorEnable = true;
                        break;
                    default:
                        if (IsDebuggerPresent() == 1)
                            DebugBreak();
                        break;
                    }
                    static_cast<RendererData_102abd0*>(g_activeSub_1007b20)->device->CreateRasterizerState(&desc, &g_rasterizerStates_33309b0[fill][cull][bias][scissor]);
                }
            }
        }
    }
}

// Creates the sampler states: per address mode and filter.
void Function102b910()
{
    D3D11_SAMPLER_DESC desc;
    desc.MipLODBias = 0.0f;
    desc.ComparisonFunc = D3D11_COMPARISON_NEVER;
    desc.BorderColor[0] = 0.0f;
    desc.BorderColor[2] = 0.0f;
    desc.BorderColor[3] = 0.0f;
    desc.BorderColor[1] = 0.0f;
    desc.MinLOD = -3.402823466e+38f;
    desc.MaxLOD = 3.402823466e+38f;

    for (unsigned int address = 0; address < 6; ++address) {
        switch (address) {
        case 0:
            desc.AddressU = D3D11_TEXTURE_ADDRESS_CLAMP;
            desc.AddressV = D3D11_TEXTURE_ADDRESS_CLAMP;
            desc.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
            break;
        case 1:
            desc.AddressU = D3D11_TEXTURE_ADDRESS_CLAMP;
            desc.AddressV = D3D11_TEXTURE_ADDRESS_WRAP;
            desc.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
            break;
        case 2:
            desc.AddressU = D3D11_TEXTURE_ADDRESS_WRAP;
            desc.AddressV = D3D11_TEXTURE_ADDRESS_CLAMP;
            desc.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
            break;
        case 3:
            desc.AddressU = D3D11_TEXTURE_ADDRESS_WRAP;
            desc.AddressV = D3D11_TEXTURE_ADDRESS_WRAP;
            desc.AddressW = D3D11_TEXTURE_ADDRESS_WRAP;
            break;
        case 4:
            desc.AddressU = D3D11_TEXTURE_ADDRESS_BORDER;
            desc.AddressV = D3D11_TEXTURE_ADDRESS_BORDER;
            desc.AddressW = D3D11_TEXTURE_ADDRESS_BORDER;
            break;
        case 5:
            desc.AddressU = D3D11_TEXTURE_ADDRESS_MIRROR;
            desc.AddressV = D3D11_TEXTURE_ADDRESS_MIRROR;
            desc.AddressW = D3D11_TEXTURE_ADDRESS_MIRROR;
            break;
        default:
            if (IsDebuggerPresent() == 1)
                DebugBreak();
            break;
        }
        for (unsigned int filter = 0; filter < 5; ++filter) {
            switch (filter) {
            case 0:
                desc.Filter = D3D11_FILTER_MIN_MAG_MIP_POINT;
                desc.MaxLOD = 0.0f;
                desc.MaxAnisotropy = 1;
                break;
            case 1:
                desc.Filter = D3D11_FILTER_MIN_MAG_LINEAR_MIP_POINT;
                desc.MaxLOD = 0.0f;
                desc.MaxAnisotropy = 1;
                break;
            case 2:
                desc.Filter = D3D11_FILTER_MIN_MAG_MIP_LINEAR;
                desc.MaxLOD = 3.402823466e+38f;
                desc.MaxAnisotropy = 1;
                break;
            case 3:
                desc.Filter = D3D11_FILTER_ANISOTROPIC;
                desc.MaxAnisotropy = 16;
                desc.MaxLOD = 3.402823466e+38f;
                break;
            case 4:
                desc.Filter = D3D11_FILTER_COMPARISON_MIN_MAG_LINEAR_MIP_POINT;
                desc.MaxAnisotropy = 16;
                desc.MaxLOD = 3.402823466e+38f;
                desc.ComparisonFunc = D3D11_COMPARISON_LESS;
                break;
            default:
                if (IsDebuggerPresent() == 1)
                    DebugBreak();
                break;
            }
            // NOTE: original never sets the comparison back: from the second address mode on, every state has LESS.
            static_cast<RendererData_102abd0*>(g_activeSub_1007b20)->device->CreateSamplerState(&desc, &g_samplerStates_3331990[address][filter]);
        }
    }
}

// Releases every state of the four tables.
void Function102bb40()
{
    for (unsigned int mode = 0; mode < 7; ++mode)
        for (unsigned int alphaToCoverage = 0; alphaToCoverage < 2; ++alphaToCoverage)
            for (unsigned int writeMask = 0; writeMask < 13; ++writeMask)
                for (unsigned int targets = 0; targets < 2; ++targets)
                    g_blendStates_3330e30[mode][alphaToCoverage][writeMask][targets]->Release();

    for (unsigned int depthMode = 0; depthMode < 6; ++depthMode)
        for (unsigned int stencilMode = 0; stencilMode < 40; ++stencilMode)
            g_depthStencilStates_3330230[depthMode][stencilMode]->Release();

    for (unsigned int fill = 0; fill < 2; ++fill)
        for (unsigned int cull = 0; cull < 3; ++cull)
            for (unsigned int bias = 0; bias < 12; ++bias)
                for (unsigned int scissor = 0; scissor < 2; ++scissor)
                    g_rasterizerStates_33309b0[fill][cull][bias][scissor]->Release();

    for (unsigned int address = 0; address < 6; ++address)
        for (unsigned int filter = 0; filter < 5; ++filter)
            g_samplerStates_3331990[address][filter]->Release();
}
