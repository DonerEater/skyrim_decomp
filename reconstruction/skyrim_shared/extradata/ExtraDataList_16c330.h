// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ExtraLightData: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraLightData::ExtraLightData, ExtraLightData::~ExtraLightData: EXE_RTTI
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ExtraLightDataStruct, ExtraLightDataStruct::fov, ExtraLightDataStruct::fade, ExtraLightDataStruct::endDistanceCap, ExtraLightDataStruct::shadowDepthBias, ExtraLightData::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetLightFOV, ExtraDataList::SetLightFade, ExtraDataList::SetLightShadowDepthBias, ExtraDataList::GetLightFOV, ExtraDataList::GetLightFade, ExtraDataList::GetLightEndDistanceCap, ExtraDataList::GetLightShadowDepthBias: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// ExtraLightDataStruct::unk10, ExtraLightData::kType, ExtraLightData::unk24, ExtraDataList::SetLightUnk10, ExtraDataList::GetLightUnk10: GUESS(low)
// a_fov, a_fade, a_endDistanceCap, a_shadowDepthBias, a_bias, a_value, record, context, guard: GUESS(low)
#pragma once
#include "ExtraDataListBase.h"

// Overrides for one placed light. The original grouping is not known.

// Overrides for one placed light.
struct ExtraLightDataStruct
{
    float fov;              // 00
    float fade;             // 04
    float endDistanceCap;   // 08
    float shadowDepthBias;  // 0C
    bool unk10;             // 10
};

// The record that carries the overrides.
class ExtraLightData : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kLightData;

    ExtraLightData(float a_fov, float a_fade, float a_endDistanceCap, float a_shadowDepthBias)
    {
        data.fov = a_fov;
        data.fade = a_fade;
        data.endDistanceCap = a_endDistanceCap;
        data.shadowDepthBias = a_shadowDepthBias;
        data.unk10 = false;
    }
    ~ExtraLightData() override;

    ExtraLightDataStruct data;  // 10
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(ExtraLightData) == 0x28, "ExtraLightData size");

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListBase
{
public:
    void SetLightFOV(float a_fov);
    void SetLightFade(float a_fade);
    void SetLightShadowDepthBias(float a_bias);
    void SetLightUnk10(bool a_value);

    float GetLightFOV() const
    {
        const ExtraLightData* record = Find<ExtraLightData>();
        if (!record) {
            return 0.0f;
        }
        return record->data.fov;
    }
    float GetLightFade() const
    {
        const ExtraLightData* record = Find<ExtraLightData>();
        if (!record) {
            return 0.0f;
        }
        return record->data.fade;
    }
    float GetLightEndDistanceCap() const
    {
        const ExtraLightData* record = Find<ExtraLightData>();
        if (!record) {
            return 0.0f;
        }
        return record->data.endDistanceCap;
    }
    float GetLightShadowDepthBias() const
    {
        const ExtraLightData* record = Find<ExtraLightData>();
        if (!record) {
            return 1.0f;
        }
        return record->data.shadowDepthBias;
    }
    bool GetLightUnk10() const
    {
        const ExtraLightData* record = Find<ExtraLightData>();
        if (!record) {
            return false;
        }
        return record->data.unk10;
    }
};
