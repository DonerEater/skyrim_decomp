// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcc8040 HavokObj_cc8040::ScanIdentifier
// Adapted bodies: none
#include "HavokObj_cc8040.h"

// Advances the stream buffer over ASCII identifier characters and returns the identifier token kind.
std::int32_t HavokObj_cc8040::ScanIdentifier()
{
    StreamBuf_cc8040& b = buf;
    while (true) {
        unsigned char c = static_cast<unsigned char>(*b.cur);
        if (c == 0) {
            b.Refill(256);
            c = static_cast<unsigned char>(*b.cur);
        }
        bool isIdent = false;
        if (c >= 'a' && c <= 'z') {
            isIdent = true;
        } else if (c >= 'A' && c <= 'Z') {
            isIdent = true;
        } else if (c >= '0' && c <= '9') {
            isIdent = true;
        } else if (c == '_') {
            isIdent = true;
        }
        if (!isIdent) {
            break;
        }
        if (b.cur >= b.start + b.size) {
            b.Refill(256);
            if (b.cur >= b.start + b.size) {
                continue;
            }
        }
        b.cur = b.cur + 1;
    }
    return 8;
}
