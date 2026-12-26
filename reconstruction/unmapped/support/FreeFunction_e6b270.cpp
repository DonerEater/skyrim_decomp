// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6b270 Functione6b270
// CI hash: 0xe6b270 ?Functione6b270@@YAPEAUImage_e6b270@@PEBDPEAUDecoderFactory_e6b270@@PEAUMemoryHeap_e6b270@@@Z
// Adapted bodies: none.
#include "FreeFunction_e6b270.h"

// Opens an image file, decodes its scanlines via the decoder factory, and returns the created image or null on failure.
Image_e6b270* Functione6b270(const char* a_filename, DecoderFactory_e6b270* a_factory, MemoryHeap_e6b270* a_heap)
{
    SysFile_e6b270 file(a_filename);
    if (file.IsValid()) {
        return ReadImageFromFile_e6b270(&file, a_factory, a_heap);
    }
    return nullptr;
}
