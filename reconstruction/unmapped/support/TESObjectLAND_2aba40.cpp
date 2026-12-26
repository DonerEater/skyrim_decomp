// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; CommonLibSSE-NG (MIT) declarations; the pinned image listing; skyrim_shared/world/TESObjectLAND.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed, plus CommonLibSSE-NG (MIT) declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2aba40 TESObjectLAND::AddTexturePercentAll
// CI hash: 0x2aba40 ?AddTexturePercentAll@TESObjectLAND@@QEAAXEGPEAVTESLandTexture@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_o2.cpp:97
// Adapted bodies: TESObjectLAND::AddTexturePercentAll, from src/f4staging/f4blk_140390000_e_o2.cpp (0x14039e600) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESObjectLAND_2aba40.h"

// Sets the texture share at a vertex and repeats it at the matching vertices of the neighbouring quadrants and cells on an edge or corner.
void TESObjectLAND::AddTexturePercentAll(std::uint8_t acBlock, std::uint16_t asVertIndex, TESLandTexture* apTexture, float afPercent)
{
    AddTexturePercent(acBlock, asVertIndex, apTexture, afPercent);
    std::uint16_t vi = asVertIndex;
    bool bLeft = false;
    bool bRight = false, bTop = false, bBottom = false;
    bool bWest = false, bEast = false, bNorthBlock = false, bSouthBlock = false;
    TESObjectCELL *pN = 0, *pS = 0;
    TESObjectCELL *pW = 0, *pE = 0, *pNW = 0, *pNE = 0, *pSW = 0, *pSE = 0;
    const int cellX = LandCellX_2aba40(*this);
    const int cellY = LandCellY_2aba40(*this);
    // NOTE: original does not test for the null that an interior cell gives here; the look-ups below use it as it is.
    TESWorldSpace* pWorld = parentCell->IsInteriorCell() ? nullptr : parentCell->worldSpace;
    int y = vi / 17;
    int x = vi % 17;
    if (x == 0) {
        bLeft = true;
        if (acBlock % 2 == 0) {
            bWest = true;
            pW = LookUpCell_2aba40(pWorld, static_cast<std::int16_t>(cellX - 1), static_cast<std::int16_t>(cellY));
        }
    } else if ((vi + 1) % 17 == 0) {
        bRight = true;
        if ((acBlock + 1) % 2 == 0) {
            bEast = true;
            pE = LookUpCell_2aba40(pWorld, static_cast<std::int16_t>(cellX + 1), static_cast<std::int16_t>(cellY));
        }
    }
    if (y == 0) {
        bBottom = true;
        if (acBlock < 2) {
            bSouthBlock = true;
            std::int16_t sy = static_cast<std::int16_t>(cellY - 1);
            pS = LookUpCell_2aba40(pWorld, static_cast<std::int16_t>(cellX), sy);
            if (bWest) {
                pSW = LookUpCell_2aba40(pWorld, static_cast<std::int16_t>(cellX - 1), sy);
            } else if (bEast) {
                pSE = LookUpCell_2aba40(pWorld, static_cast<std::int16_t>(cellX + 1), sy);
            }
        }
    } else if (y == 16) {
        bTop = true;
        if ((acBlock & 0xfe) == 2) {
            bNorthBlock = true;
            std::int16_t ny = static_cast<std::int16_t>(cellY + 1);
            pN = LookUpCell_2aba40(pWorld, static_cast<std::int16_t>(cellX), ny);
            if (bWest) {
                pNW = LookUpCell_2aba40(pWorld, static_cast<std::int16_t>(cellX - 1), ny);
            } else if (bEast) {
                pNE = LookUpCell_2aba40(pWorld, static_cast<std::int16_t>(cellX + 1), ny);
            }
        }
    }
    if (bLeft) {
        std::uint16_t i = vi + 16;
        if (bWest) {
            if (pW) {
                pW->GetLand()->AddTexturePercent(acBlock + 1, i, apTexture, afPercent);
            }
        } else {
            AddTexturePercent(acBlock - 1, i, apTexture, afPercent);
        }
    } else if (bRight) {
        std::uint16_t i = vi - 16;
        if (bEast) {
            if (pE) {
                pE->GetLand()->AddTexturePercent(acBlock - 1, i, apTexture, afPercent);
            }
        } else {
            AddTexturePercent(acBlock + 1, i, apTexture, afPercent);
        }
    }
    if (bTop) {
        if (bNorthBlock) {
            if (pN) {
                pN->GetLand()->AddTexturePercent(acBlock % 2, x, apTexture, afPercent);
            }
            if (bLeft) {
                if (bWest) {
                    if (pNW) {
                        pNW->GetLand()->AddTexturePercent(1, 16, apTexture, afPercent);
                    }
                } else {
                    if (pN) {
                        pN->GetLand()->AddTexturePercent(acBlock % 2 - 1, 16, apTexture, afPercent);
                    }
                }
            } else if (bRight) {
                if (bEast) {
                    if (pNE) {
                        pNE->GetLand()->AddTexturePercent(0, 0, apTexture, afPercent);
                    }
                } else {
                    if (pN) {
                        pN->GetLand()->AddTexturePercent(acBlock % 2 + 1, 0, apTexture, afPercent);
                    }
                }
            }
        } else {
            AddTexturePercent(acBlock + 2, x, apTexture, afPercent);
            if (bLeft) {
                if (bWest) {
                    if (pW) {
                        pW->GetLand()->AddTexturePercent(acBlock + 3, 16, apTexture, afPercent);
                    }
                } else {
                    AddTexturePercent(acBlock + 1, 16, apTexture, afPercent);
                }
            } else if (bRight) {
                if (bEast) {
                    if (pE) {
                        pE->GetLand()->AddTexturePercent(acBlock + 1, 0, apTexture, afPercent);
                    }
                } else {
                    AddTexturePercent(acBlock + 3, 0, apTexture, afPercent);
                }
            }
        }
    } else if (bBottom) {
        vi += 272;
        if (bSouthBlock) {
            if (pS) {
                pS->GetLand()->AddTexturePercent(acBlock + 2, vi, apTexture, afPercent);
            }
            if (bLeft) {
                if (bWest) {
                    if (pSW) {
                        pSW->GetLand()->AddTexturePercent(3, 288, apTexture, afPercent);
                    }
                } else {
                    if (pS) {
                        pS->GetLand()->AddTexturePercent(acBlock + 1, 288, apTexture, afPercent);
                    }
                }
            } else if (bRight) {
                if (bEast) {
                    if (pSE) {
                        pSE->GetLand()->AddTexturePercent(2, 272, apTexture, afPercent);
                    }
                } else {
                    if (pS) {
                        pS->GetLand()->AddTexturePercent(acBlock + 3, 272, apTexture, afPercent);
                    }
                }
            }
        } else {
            AddTexturePercent(acBlock - 2, vi, apTexture, afPercent);
            if (bLeft) {
                if (bWest) {
                    if (pW) {
                        pW->GetLand()->AddTexturePercent(acBlock - 1, 288, apTexture, afPercent);
                    }
                } else {
                    AddTexturePercent(acBlock - 3, 288, apTexture, afPercent);
                }
            } else if (bRight) {
                if (bEast) {
                    if (pE) {
                        pE->GetLand()->AddTexturePercent(acBlock - 3, 272, apTexture, afPercent);
                    }
                } else {
                    AddTexturePercent(acBlock - 1, 272, apTexture, afPercent);
                }
            }
        }
    }
}
