// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the renderer interface of the Scaleform units in this folder
// GMatrix3D, GViewport, GRenderer, BlendType, kNone, kNormal, VertexFormat, IndexFormat, k16, k32, StereoDisplay, kStereoCenter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kStereoLeft, kStereoRight, CachedDataType, kVertex, kIndex, kBitmapList, CacheProvider, RenderCaps, StereoParams, UserData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CachedData, ReleaseData, renderer, data, BlurFilterParams, mode, blurX, blurY, passes, offset, color, color2, strength, cxform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRenderCaps, CreateTexture, CreateTextureYUV, BeginFrame, EndFrame, CreateRenderTarget, SetDisplayRenderTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PushRenderTarget, PopRenderTarget, PushTempRenderTarget, ReleaseTempRenderTargets, BeginDisplay, EndDisplay, SetMatrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetUserMatrix, SetCxform, PushBlendMode, PopBlendMode, PushUserData, PopUserData, SetPerspective3D, SetView3D, SetWorld3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MakeViewAndPersp3D, SetStereoParams, SetStereoDisplay, SetVertexData, SetIndexData, ReleaseCachedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRenderTarget: GUESS(low)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRenderer.cpp:49, for CachedData::ReleaseData (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; MIT)
// GRenderer declares only the first part of its virtual table; of the enumerations only a part is listed.
#pragma once

#include "GMatrix2D_d034f0.h"
#include "GRefCountImplCore.h"
#include "GRectF.h"
#include "Cxform_d6ea60.h"

class GMatrix3D;
class GRenderTarget;
class GTexture;
class GViewport;

// Draws the movie.
class GRenderer : public GRefCountImpl
{
public:
    enum class BlendType
    {
        kNone = 0,
        kNormal = 1
    };

    enum class VertexFormat
    {
        kNone = 0
    };

    enum class IndexFormat
    {
        kNone = 0,
        k16 = 1,
        k32 = 2
    };

    enum class StereoDisplay
    {
        kStereoCenter,
        kStereoLeft,
        kStereoRight
    };

    enum class CachedDataType
    {
        kVertex = 1,
        kIndex = 2,
        kBitmapList = 3
    };

    class CacheProvider;
    struct RenderCaps;
    struct StereoParams;
    struct UserData;

    // What the renderer made from the data of its caller.
    class CachedData
    {
    public:
        void ReleaseData(CachedDataType a_type)
        {
            if (renderer) {
                renderer->ReleaseCachedData(this, a_type);
            }
            renderer = nullptr;
            data = nullptr;
        }

        GRenderer* renderer;  // 00
        void*      data;      // 08
    };
    static_assert(sizeof(CachedData) == 0x10, "GRenderer::CachedData size");

    // How a blur or a shadow is drawn.
    struct BlurFilterParams
    {
        std::uint32_t mode;      // 00
        float         blurX;     // 04
        float         blurY;     // 08
        std::uint32_t passes;    // 0C
        GPointF       offset;    // 10
        GColor        color;     // 18
        GColor        color2;    // 1C
        float         strength;  // 20
        Cxform        cxform;    // 24
    };
    static_assert(sizeof(BlurFilterParams) == 0x44, "GRenderer::BlurFilterParams size");

    virtual bool           GetRenderCaps(RenderCaps* a_caps);                                                                                                       // 01
    virtual GTexture*      CreateTexture();                                                                                                                         // 02
    virtual GTexture*      CreateTextureYUV();                                                                                                                      // 03
    virtual void           BeginFrame();                                                                                                                            // 04
    virtual void           EndFrame();                                                                                                                              // 05
    virtual GRenderTarget* CreateRenderTarget();                                                                                                                    // 06
    virtual void           SetDisplayRenderTarget(GRenderTarget* a_renderTarget, bool a_setstate);                                                                  // 07
    virtual void           PushRenderTarget(const GRectF& a_frameRect, GRenderTarget* a_renderTarget);                                                              // 08
    virtual void           PopRenderTarget();                                                                                                                       // 09
    virtual GTexture*      PushTempRenderTarget(const GRectF& a_frameRect, std::uint32_t a_targetW, std::uint32_t a_targetH);                                       // 0A
    virtual void           ReleaseTempRenderTargets(std::uint32_t a_keepArea);                                                                                      // 0B
    virtual void           BeginDisplay(GColor a_backgroundColor, const GViewport& a_viewport, float a_x0, float a_x1, float a_y0, float a_y1);                     // 0C
    virtual void           EndDisplay();                                                                                                                            // 0D
    virtual void           SetMatrix(const GMatrix2D& a_matrix);                                                                                                    // 0E
    virtual void           SetUserMatrix(const GMatrix2D& a_matrix);                                                                                                // 0F
    virtual void           SetCxform(const Cxform& a_cxForm);                                                                                                       // 10
    virtual void           PushBlendMode(BlendType a_mode);                                                                                                         // 11
    virtual void           PopBlendMode();                                                                                                                          // 12
    virtual bool           PushUserData(UserData* a_data);                                                                                                          // 13
    virtual void           PopUserData();                                                                                                                           // 14
    virtual void           SetPerspective3D(const GMatrix3D& a_projMatIn);                                                                                          // 15
    virtual void           SetView3D(const GMatrix3D& a_viewMatIn);                                                                                                 // 16
    virtual void           SetWorld3D(const GMatrix3D* a_worldMatIn);                                                                                               // 17
    virtual void           MakeViewAndPersp3D(const GRectF& a_visFrameRectInTwips, GMatrix3D& a_matView, GMatrix3D& a_matPersp, float a_perspFOV, bool a_InvertY);  // 18
    virtual void           SetStereoParams(StereoParams a_params);                                                                                                  // 19
    virtual void           SetStereoDisplay(StereoDisplay a_display, bool a_setstate);                                                                              // 1A
    virtual void           SetVertexData(const void* a_vertices, std::int32_t a_numVertices, VertexFormat a_vtxFmt, CacheProvider* a_cache);                        // 1B
    virtual void           SetIndexData(const void* a_indices, std::int32_t a_numIndices, IndexFormat a_idxFmt, CacheProvider* a_cache);                            // 1C
    virtual void           ReleaseCachedData(CachedData* a_data, CachedDataType a_type);                                                                            // 1D
};
