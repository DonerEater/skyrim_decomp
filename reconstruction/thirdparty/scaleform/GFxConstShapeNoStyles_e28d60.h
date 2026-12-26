// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxConstShapeNoStyles, GFxConstShapeNoStyles::HitTest, GFxConstShapeNoStyles::Unk_04, GFxConstShapeNoStyles::Unk_05, GFxConstShapeNoStyles::Unk_06, GFxConstShapeNoStyles::Unk_07, GFxConstShapeNoStyles::Unk_08, GFxConstShapeNoStyles::Unk_0F, GFxConstShapeNoStyles::Unk_10, GFxConstShapeNoStyles::Unk_12: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxShapeBase, GPointF, GRectF: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetShapeAndPathCounts, pathData, unk08: GUESS(low); slot 11 is unnamed in the community header
#pragma once

#include <cstdint>
#include <cstddef>

class GPointF;
class GRectF;

class GFxShapeBase
{
public:
    virtual ~GFxShapeBase();  // 00
    virtual void* GetBounds(GRectF& a_arg1) const;  // 01
    virtual void SetBounds(GRectF& a_arg1);  // 02
    virtual bool HitTest(const GPointF& a_pt, bool a_arg2, void* a_arg3) = 0;  // 03
    virtual void Unk_04(void* a_arg1, float a_arg2, void* a_arg3) = 0;  // 04
    virtual void Unk_05(GRectF& a_arg1) = 0;  // 05
    virtual void Unk_06(void* a_arg1, float a_arg2) = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual bool Unk_08(void* a_arg1) = 0;  // 08
    virtual void* GetFillStyles(std::int32_t& a_arg1) const;  // 09
    virtual void* GetLineStyles(std::int32_t& a_arg1) const;  // 0A
    virtual void GetStyles(void* a_arg1) const;  // 0B
    virtual void GetStyles(void* a_arg1, std::int32_t* a_arg2, void* a_arg3, std::int32_t* a_arg4) const;  // 0C
    virtual void SetPercent(float a_arg1);  // 0D
    virtual float GetPercent() const;  // 0E
    virtual void* Unk_0F() = 0;  // 0F
    virtual std::int32_t Unk_10() = 0;  // 10
    virtual void GetShapeAndPathCounts(std::int32_t* a_shapeCount, std::int32_t* a_pathCount) = 0;  // 11
    virtual void* Unk_12() = 0;  // 12
    std::uint8_t unk08[0x38];  // 08
};
static_assert(sizeof(GFxShapeBase) == 0x40, "GFxShapeBase size");

class GFxConstShapeNoStyles : public GFxShapeBase
{
public:
    ~GFxConstShapeNoStyles() override;  // 00
    bool HitTest(const GPointF& a_pt, bool a_arg2, void* a_arg3) override;  // 03
    void Unk_04(void* a_arg1, float a_arg2, void* a_arg3) override;  // 04
    void Unk_05(GRectF& a_arg1) override;  // 05
    void Unk_06(void* a_arg1, float a_arg2) override;  // 06
    void Unk_07() override;  // 07
    bool Unk_08(void* a_arg1) override;  // 08
    void* Unk_0F() override;  // 0F
    std::int32_t Unk_10() override;  // 10
    void GetShapeAndPathCounts(std::int32_t* a_shapeCount, std::int32_t* a_pathCount) override;  // 11, compared: 0xe28d60
    void* Unk_12() override;  // 12

    const std::uint8_t* pathData;  // 40
};
static_assert(sizeof(GFxConstShapeNoStyles) == 0x48, "GFxConstShapeNoStyles size");
static_assert(offsetof(GFxConstShapeNoStyles, pathData) == 0x40, "GFxConstShapeNoStyles::pathData offset");
