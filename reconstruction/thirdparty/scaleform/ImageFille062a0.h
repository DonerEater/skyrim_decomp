// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GMatrix2D.h and GRefCountImpl.h; community headers through the included header).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageFille062a0: GUESS(low) STANDIN; the fill style of Ownere03710_e03710.h, which declares no such member
// ImageFille062a0::SetImage, ImageFille062a0::kTwipsPerPixel, ImageFille062a0::kImageMode, ScaleMatrixe062a0, a_type, a_image, a_matrix, a_factor: GUESS(low)
// Ownere03710, ResourceSlote03710, kHoldsObject, kCountedResource, styleFlags, unk01, object, slot, slotKind, resource, matrix: from Ownere03710_e03710.h, labelled there
// GMatrix2D: from GMatrix2D.h, labelled there; ResourceBase: from ResourceBinding_d80f00.h, labelled there
// Adapted bodies: none.
#pragma once

#include "Ownere03710_e03710.h"

#include <cstdint>

// The scale operation of a matrix: multiplies every element by one factor.
inline void ScaleMatrixe062a0(GMatrix2D& a_matrix, float a_factor)
{
    a_matrix.data[0][0] *= a_factor;
    a_matrix.data[0][1] *= a_factor;
    a_matrix.data[0][2] *= a_factor;
    a_matrix.data[1][0] *= a_factor;
    a_matrix.data[1][1] *= a_factor;
    a_matrix.data[1][2] *= a_factor;
}

// A fill style that is set to an image.
class ImageFille062a0 : public Ownere03710
{
public:
    static constexpr float        kTwipsPerPixel = 20.0f;
    static constexpr std::uint8_t kImageMode = 2;

    // Fills with a_image; guess: a_matrix is given in pixels and kept in twips.
    void SetImage(std::uint32_t a_type, ResourceBase* a_image, const GMatrix2D& a_matrix);
};
