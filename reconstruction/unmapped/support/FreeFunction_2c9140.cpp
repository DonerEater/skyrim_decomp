// Source exposure: mixed (community declarations; names declared in merged units; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; bsmain/TES.h, labelled there; skyrim_shared/extradata/ExtraDataList_163470.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2c9140 Function2c9140
// CI hash: 0x2c9140 ?Function2c9140@@YAIPEBUNiPoint3@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_1_o2.cpp:46
// Adapted bodies: Function2c9140, from src/f4staging/f4blk_1403c0000_1_o2.cpp (0x1403c1b20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_2c9140.h"

// Counts which of the map square holding the position and its three neighbours towards higher x and y are seen.
// A square of an exterior cell flagged so counts as seen. Returns 0 without an interior cell or a world space.
std::uint32_t Function2c9140(const NiPoint3* position)
{
    std::uint32_t count = 0;
    TESObjectCELL* interior = g_tes32303b8->interiorCell;
    if (interior) {
        int cellX = (static_cast<int>(position->x) - 2048) >> 12;
        int cellY = (static_cast<int>(position->y) - 2048) >> 12;
        std::uint32_t x = 0, y = 0;
        Function666720(position, true, &x, &y);
        SeenData* centerMask = interior->Function2c8fe0(cellX, cellY, false);
        if (centerMask && Function666370(centerMask, x, y)) {
            ++count;
        }
        SeenData* northMask = 0;
        bool crossesNorth = false;
        if (y == 15) {
            crossesNorth = true;
            northMask = interior->Function2c8fe0(cellX, cellY + 1, false);
            if (northMask && Function666370(northMask, x, 0)) {
                ++count;
            }
        } else if (centerMask && Function666370(centerMask, x, y + 1)) {
            ++count;
        }
        SeenData* eastMask = 0;
        bool crossesEast = false;
        if (x == 15) {
            crossesEast = true;
            eastMask = interior->Function2c8fe0(cellX + 1, cellY, false);
            if (eastMask && Function666370(eastMask, 0, y)) {
                ++count;
            }
        } else if (centerMask && Function666370(centerMask, x + 1, y)) {
            ++count;
        }
        if (crossesNorth) {
            if (crossesEast) {
                SeenData* cornerMask = interior->Function2c8fe0(cellX + 1, cellY + 1, false);
                if (cornerMask && Function666370(cornerMask, 0, 0)) {
                    ++count;
                }
            } else if (northMask && Function666370(northMask, x + 1, 0)) {
                ++count;
            }
        } else if (crossesEast) {
            if (eastMask && Function666370(eastMask, 0, y + 1)) {
                ++count;
            }
        } else if (centerMask && Function666370(centerMask, x + 1, y + 1)) {
            ++count;
        }
    } else {
        TESWorldSpace* worldSpace = g_tes32303b8->GetWorldSpace();
        if (worldSpace) {
            int cellX = CellCoordinate(position->x);
            int cellY = CellCoordinate(position->y);
            std::uint32_t x = 0, y = 0;
            Function666720(position, false, &x, &y);
            TESObjectCELL* centerCell = worldSpace->CellAtCoordinates(cellX, cellY);
            SeenData* centerMask = centerCell ? centerCell->extraList.Function16e590() : 0;
            if ((centerMask && Function666370(centerMask, x, y)) || (centerCell && (centerCell->flags & 1))) {
                ++count;
            }
            SeenData* northMask = 0;
            TESObjectCELL* northCell = 0;
            bool crossesNorth = false;
            if (y == 15) {
                crossesNorth = true;
                northCell = worldSpace->CellAtCoordinates(cellX, cellY + 1);
                northMask = northCell ? northCell->extraList.Function16e590() : 0;
                if ((northMask && Function666370(northMask, x, 0)) || (northCell && (northCell->flags & 1))) {
                    ++count;
                }
            } else if ((centerMask && Function666370(centerMask, x, y + 1)) || (centerCell && (centerCell->flags & 1))) {
                ++count;
            }
            SeenData* eastMask = 0;
            TESObjectCELL* eastCell = 0;
            bool crossesEast = false;
            if (x == 15) {
                crossesEast = true;
                eastCell = worldSpace->CellAtCoordinates(cellX + 1, cellY);
                eastMask = eastCell ? eastCell->extraList.Function16e590() : 0;
                if ((eastMask && Function666370(eastMask, 0, y)) || (eastCell && (eastCell->flags & 1))) {
                    ++count;
                }
            } else if ((centerMask && Function666370(centerMask, x + 1, y)) || (centerCell && (centerCell->flags & 1))) {
                ++count;
            }
            if (crossesNorth) {
                if (crossesEast) {
                    TESObjectCELL* cornerCell = worldSpace->CellAtCoordinates(cellX + 1, cellY + 1);
                    SeenData* cornerMask = cornerCell ? cornerCell->extraList.Function16e590() : 0;
                    if ((cornerMask && Function666370(cornerMask, 0, 0)) || (cornerCell && (cornerCell->flags & 1))) {
                        ++count;
                    }
                } else if ((northMask && Function666370(northMask, x + 1, 0)) || (northCell && (northCell->flags & 1))) {
                    ++count;
                }
            } else if (crossesEast) {
                if ((eastMask && Function666370(eastMask, 0, y + 1)) || (eastCell && (eastCell->flags & 1))) {
                    ++count;
                }
            } else if ((centerMask && Function666370(centerMask, x + 1, y + 1)) || (centerCell && (centerCell->flags & 1))) {
                ++count;
            }
        }
    }
    return count;
}
