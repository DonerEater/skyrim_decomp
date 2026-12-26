// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcfc790 String_cfc790::String_cfc790
// Adapted bodies: none
#include "String_cfc790.h"

#include <cstring>

// Constructs a string by concatenating three optional C strings.
String_cfc790::String_cfc790(const char* a_s1, const char* a_s2, const char* a_s3)
{
    const std::size_t      len1 = a_s1 != nullptr ? std::strlen(a_s1) : 0;
    const std::size_t      len2 = a_s2 != nullptr ? std::strlen(a_s2) : 0;
    const std::size_t      len3 = a_s3 != nullptr ? std::strlen(a_s3) : 0;
    StringDataDesc_cfc790* desc =
        AllocDataCopy2(g_globalHeap_cfc790, len1 + len2 + len3, 0, a_s1, len1, a_s2, len2);
    std::memcpy(desc->data + len1 + len2, a_s3, len3);
    pData = desc;
}
