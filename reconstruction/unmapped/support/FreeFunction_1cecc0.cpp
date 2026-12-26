// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1cecc0 Function1cecc0
// Adapted bodies: none.
#include "FreeFunction_1cecc0.h"

// Rewinds an open plugin file, reads its 24-byte header, detects endianness against g_magic_1cecc0, and updates flags438/byteSwap2E9.
void Function1cecc0(PluginFile_1cecc0* a_self)
{
    if (g_useBuffer_1cecc0 && a_self->useBuf29) {
        if (!a_self->buf18) {
            return;
        }
    } else if (!a_self->file38) {
        return;
    }

    a_self->Seek(0, g_seekOrigin_1cecc0);

    Header_1cecc0& hdr = a_self->header284;
    std::memset(&hdr, 0, sizeof(hdr));
    if (a_self->Read(&hdr, sizeof(hdr)) != sizeof(hdr)) {
        return;
    }

    std::uint32_t magic = g_magic_1cecc0;
    if (std::memcmp(&hdr.type00, &magic, sizeof(hdr.type00)) == 0) {
        a_self->flags438 |= 0x40u;
    } else {
        hdr.type00 = _byteswap_ulong(hdr.type00);          // convert header signature from big-endian
        hdr.dataSize04 = _byteswap_ulong(hdr.dataSize04);  // convert data size from big-endian
        hdr.flags08 = _byteswap_ulong(hdr.flags08);        // convert record flags from big-endian
        hdr.formId0C = _byteswap_ulong(hdr.formId0C);      // convert form ID from big-endian
        hdr.vcInfo10 = _byteswap_ulong(hdr.vcInfo10);      // convert version control word from big-endian
        hdr.formVer14 = _byteswap_ushort(hdr.formVer14);   // convert form version from big-endian
        hdr.vcInfo2_16 = _byteswap_ushort(hdr.vcInfo2_16); // convert secondary version word from big-endian
        std::uint32_t expected = g_magic_1cecc0;
        if (std::memcmp(&hdr.type00, &expected, sizeof(hdr.type00)) == 0) {
            a_self->flags438 &= ~0x40u;
        }
    }

    a_self->byteSwap2E9 = false;
    if ((a_self->flags438 & 0x40u) == 0) {
        a_self->byteSwap2E9 = true;
    }
}
