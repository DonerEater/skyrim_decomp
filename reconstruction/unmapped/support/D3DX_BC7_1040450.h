// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC7.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187, 598feda, e4e6c6c, 6323465 and b610af4 (all Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: the header of the unit that searches the end points of one region; the class is in D3DX_BC7.h.
// Labels: v2
// DirectX: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// oldEndPts, newEndPts, fOldErr, prec, tmp_endPts, pnew_c, ptmp_c, step, bImproved, beststep, sign, tmp, tmpEndPt, delta, alow, ahigh, blow, bhigh, amin, bmin, org, opt, fOptErr, new_a, new_b, fErr0, fErr1, copt_a, copt_b, cnew_a, cnew_b: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// A, B, BC7_NUM_CHANNELS, D3DX_BC7, EncodeParams, Exhaustive, LDRColorA, LDREndPntPair, MapColors, OptimizeOne, PerturbOne, RGBAPrecWithP, a, aColors, b, ch, do_b, fBestErr, fErr, fMinErr, fOrgErr, fTotalErr, ms_aInfo, np, optEndPt, pEP, uIndexMode, uMode, uPrec: from unmapped/support/D3DX_BC7.h, labelled there
#pragma once

#include "D3DX_BC7.h"
