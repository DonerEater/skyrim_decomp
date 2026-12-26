// Source exposure: mixed (names, declarations and bodies from the sibling momusdigital/f4_decomp@ac7151ed; community source nothings/stb@21866938 stb_image.h; the pinned image listing; bscore/BSNiAllocator.h).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: the converter of nothings/stb@21866938 stb_image.h (MIT), adapted through momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5a1460 convert_format_5a1460
// CI hash: 0x5a1460 ?convert_format_5a1460@@YAPEAEPEAEHHII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b60000_0_o2.cpp:812
// Adapted bodies: convert_format_5a1460, from src/f4staging/f4blk_140b60000_0_o2.cpp (0x140b60c30) of momusdigital/f4_decomp@ac7151ed, a CC0-1.0 repository.
// That file marks the body as stb_image's: it is stbi__convert_format (stb_image.h:1819) without its assertions and macros, with the memory manager of the game. The body is under stb's MIT licence, not CC0.
#include "FreeFunction_5a1460.h"

// Returns the pixels unchanged when both component counts agree; otherwise converts them into a new block and frees the old one, and returns null with the old block freed when no new block is had.
std::uint8_t* convert_format_5a1460(std::uint8_t* data, int img_n, int req_comp, std::uint32_t x, std::uint32_t y)
{
    int i, j;
    std::uint8_t* good;
    if (req_comp == img_n) {
        return data;
    }
    good = (std::uint8_t*)stbi_malloc_5a1460(req_comp * x * y);
    if (good == 0) {
        stbi_free_5a1460(data);
        g_pointer3211020 = g_text1b589f0;
        return 0;
    }
    for (j = 0; j < (int)y; ++j) {
        std::uint8_t* src = data + j * x * img_n;
        std::uint8_t* dest = good + j * x * req_comp;
        switch (img_n * 8 + req_comp) {
        case 1 * 8 + 2:
            for (i = x - 1; i >= 0; --i, src += 1, dest += 2) {
                dest[0] = src[0], dest[1] = 255;
            }
            break;
        case 1 * 8 + 3:
            for (i = x - 1; i >= 0; --i, src += 1, dest += 3) {
                dest[0] = dest[1] = dest[2] = src[0];
            }
            break;
        case 1 * 8 + 4:
            for (i = x - 1; i >= 0; --i, src += 1, dest += 4) {
                dest[0] = dest[1] = dest[2] = src[0], dest[3] = 255;
            }
            break;
        case 2 * 8 + 1:
            for (i = x - 1; i >= 0; --i, src += 2, dest += 1) {
                dest[0] = src[0];
            }
            break;
        case 2 * 8 + 3:
            for (i = x - 1; i >= 0; --i, src += 2, dest += 3) {
                dest[0] = dest[1] = dest[2] = src[0];
            }
            break;
        case 2 * 8 + 4:
            for (i = x - 1; i >= 0; --i, src += 2, dest += 4) {
                dest[0] = dest[1] = dest[2] = src[0], dest[3] = src[1];
            }
            break;
        case 3 * 8 + 4:
            for (i = x - 1; i >= 0; --i, src += 3, dest += 4) {
                dest[0] = src[0], dest[1] = src[1], dest[2] = src[2], dest[3] = 255;
            }
            break;
        case 3 * 8 + 1:
            for (i = x - 1; i >= 0; --i, src += 3, dest += 1) {
                dest[0] = compute_y_5a1460(src[0], src[1], src[2]);
            }
            break;
        case 3 * 8 + 2:
            for (i = x - 1; i >= 0; --i, src += 3, dest += 2) {
                dest[0] = compute_y_5a1460(src[0], src[1], src[2]), dest[1] = 255;
            }
            break;
        case 4 * 8 + 1:
            for (i = x - 1; i >= 0; --i, src += 4, dest += 1) {
                dest[0] = compute_y_5a1460(src[0], src[1], src[2]);
            }
            break;
        case 4 * 8 + 2:
            for (i = x - 1; i >= 0; --i, src += 4, dest += 2) {
                dest[0] = compute_y_5a1460(src[0], src[1], src[2]), dest[1] = src[3];
            }
            break;
        case 4 * 8 + 3:
            for (i = x - 1; i >= 0; --i, src += 4, dest += 3) {
                dest[0] = src[0], dest[1] = src[1], dest[2] = src[2];
            }
            break;
        default:
            break;
        }
    }
    stbi_free_5a1460(data);
    return good;
}
