// Source exposure: mixed (the pinned image listing; community source LZ4 r131).
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// Code origin: adapted from lz4.c of LZ4 r131 (pinned revision below) and checked against the pinned image.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// Adapted bodies: every function here, from lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998 lib/lz4.c (BSD-2-Clause); changed: conditional blocks resolved for this build, static helpers marked inline.
// 0x15b2a40 LZ4_decompress_fast
// CI hash: 0x15b2a40 ?LZ4_decompress_fast@@YAHPEBDPEADH@Z
// 0x15b2cd0 LZ4_decompress_fast_continue
// CI hash: 0x15b2cd0 ?LZ4_decompress_fast_continue@@YAHPEAULZ4_streamDecode_t@@PEBDPEADH@Z
// 0x15b3400 LZ4_decompress_fast_usingDict
// CI hash: 0x15b3400 ?LZ4_decompress_fast_usingDict@@YAHPEBDPEADH0H@Z
// 0x15b3d40 LZ4_decompress_fast_withPrefix64k
// CI hash: 0x15b3d40 ?LZ4_decompress_fast_withPrefix64k@@YAHPEBDPEADH@Z
// 0x15b3fd0 LZ4_decompress_safe
// CI hash: 0x15b3fd0 ?LZ4_decompress_safe@@YAHPEBDPEADHH@Z
// 0x15b42d0 LZ4_decompress_safe_continue
// CI hash: 0x15b42d0 ?LZ4_decompress_safe_continue@@YAHPEAULZ4_streamDecode_t@@PEBDPEADHH@Z
// 0x15b4ac0 LZ4_decompress_safe_forceExtDict
// CI hash: 0x15b4ac0 ?LZ4_decompress_safe_forceExtDict@@YAHPEBDPEADHH0H@Z
// 0x15b4ef0 LZ4_decompress_safe_partial
// CI hash: 0x15b4ef0 ?LZ4_decompress_safe_partial@@YAHPEBDPEADHHH@Z
// 0x15b5210 LZ4_decompress_safe_usingDict
// CI hash: 0x15b5210 ?LZ4_decompress_safe_usingDict@@YAHPEBDPEADHH0H@Z
// 0x15b5cc0 LZ4_decompress_safe_withPrefix64k
// CI hash: 0x15b5cc0 ?LZ4_decompress_safe_withPrefix64k@@YAHPEBDPEADHH@Z
// lz4sd, result, LZ4_decompress_usingDict_generic, safe: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// noDict, withPrefix64k, LZ4_streamDecode_t_internal, prefixEnd, prefixSize, externalDict, extDictSize: from unmapped/support/FreeFunction_15aee50.h, labelled there
#include "FreeFunction_15b2a40.h"

/* Decompresses a block of known compressed size and never writes past the output. */
// lz4.c:1288
int LZ4_decompress_safe(const char* source, char* dest, int compressedSize, int maxDecompressedSize)
{
    return LZ4_decompress_generic(source, dest, compressedSize, maxDecompressedSize, endOnInputSize, full, 0, noDict, (BYTE*)dest, NULL, 0);
}

/* Decompresses a block until the wanted output size is reached. */
// lz4.c:1293
int LZ4_decompress_safe_partial(const char* source, char* dest, int compressedSize, int targetOutputSize, int maxDecompressedSize)
{
    return LZ4_decompress_generic(source, dest, compressedSize, maxDecompressedSize, endOnInputSize, partial, targetOutputSize, noDict, (BYTE*)dest, NULL, 0);
}

/* Decompresses a block of known original size; trusts the input. */
// lz4.c:1298
int LZ4_decompress_fast(const char* source, char* dest, int originalSize)
{
    return LZ4_decompress_generic(source, dest, 0, originalSize, endOnOutputSize, full, 0, withPrefix64k, (BYTE*)(dest - 64 KB), NULL, 64 KB);
}

/* Decompresses the next block of a stream of known compressed size. */
// lz4.c:1355
int LZ4_decompress_safe_continue (LZ4_streamDecode_t* LZ4_streamDecode, const char* source, char* dest, int compressedSize, int maxOutputSize)
{
    LZ4_streamDecode_t_internal* lz4sd = (LZ4_streamDecode_t_internal*) LZ4_streamDecode;
    int result;

    if (lz4sd->prefixEnd == (BYTE*)dest)
    {
        result = LZ4_decompress_generic(source, dest, compressedSize, maxOutputSize,
                                        endOnInputSize, full, 0,
                                        usingExtDict, lz4sd->prefixEnd - lz4sd->prefixSize, lz4sd->externalDict, lz4sd->extDictSize);
        if (result <= 0) return result;
        lz4sd->prefixSize += result;
        lz4sd->prefixEnd  += result;
    }
    else
    {
        lz4sd->extDictSize = lz4sd->prefixSize;
        lz4sd->externalDict = lz4sd->prefixEnd - lz4sd->extDictSize;
        result = LZ4_decompress_generic(source, dest, compressedSize, maxOutputSize,
                                        endOnInputSize, full, 0,
                                        usingExtDict, (BYTE*)dest, lz4sd->externalDict, lz4sd->extDictSize);
        if (result <= 0) return result;
        lz4sd->prefixSize = result;
        lz4sd->prefixEnd  = (BYTE*)dest + result;
    }

    return result;
}

/* Decompresses the next block of a stream of known original size. */
// lz4.c:1384
int LZ4_decompress_fast_continue (LZ4_streamDecode_t* LZ4_streamDecode, const char* source, char* dest, int originalSize)
{
    LZ4_streamDecode_t_internal* lz4sd = (LZ4_streamDecode_t_internal*) LZ4_streamDecode;
    int result;

    if (lz4sd->prefixEnd == (BYTE*)dest)
    {
        result = LZ4_decompress_generic(source, dest, 0, originalSize,
                                        endOnOutputSize, full, 0,
                                        usingExtDict, lz4sd->prefixEnd - lz4sd->prefixSize, lz4sd->externalDict, lz4sd->extDictSize);
        if (result <= 0) return result;
        lz4sd->prefixSize += originalSize;
        lz4sd->prefixEnd  += originalSize;
    }
    else
    {
        lz4sd->extDictSize = lz4sd->prefixSize;
        lz4sd->externalDict = (BYTE*)dest - lz4sd->extDictSize;
        result = LZ4_decompress_generic(source, dest, 0, originalSize,
                                        endOnOutputSize, full, 0,
                                        usingExtDict, (BYTE*)dest, lz4sd->externalDict, lz4sd->extDictSize);
        if (result <= 0) return result;
        lz4sd->prefixSize = originalSize;
        lz4sd->prefixEnd  = (BYTE*)dest + originalSize;
    }

    return result;
}

/* Picks the version of the decompressor that fits the place of the dictionary. */
// lz4.c:1421, inlined by its callers; not compared by itself
FORCE_INLINE int LZ4_decompress_usingDict_generic(const char* source, char* dest, int compressedSize, int maxOutputSize, int safe, const char* dictStart, int dictSize)
{
    if (dictSize==0)
        return LZ4_decompress_generic(source, dest, compressedSize, maxOutputSize, safe, full, 0, noDict, (BYTE*)dest, NULL, 0);
    if (dictStart+dictSize == dest)
    {
        if (dictSize >= (int)(64 KB - 1))
            return LZ4_decompress_generic(source, dest, compressedSize, maxOutputSize, safe, full, 0, withPrefix64k, (BYTE*)dest-64 KB, NULL, 0);
        return LZ4_decompress_generic(source, dest, compressedSize, maxOutputSize, safe, full, 0, noDict, (BYTE*)dest-dictSize, NULL, 0);
    }
    return LZ4_decompress_generic(source, dest, compressedSize, maxOutputSize, safe, full, 0, usingExtDict, (BYTE*)dest, (const BYTE*)dictStart, dictSize);
}

/* Decompresses a block of known compressed size with a dictionary. */
// lz4.c:1434
int LZ4_decompress_safe_usingDict(const char* source, char* dest, int compressedSize, int maxOutputSize, const char* dictStart, int dictSize)
{
    return LZ4_decompress_usingDict_generic(source, dest, compressedSize, maxOutputSize, 1, dictStart, dictSize);
}

/* Decompresses a block of known original size with a dictionary. */
// lz4.c:1439
int LZ4_decompress_fast_usingDict(const char* source, char* dest, int originalSize, const char* dictStart, int dictSize)
{
    return LZ4_decompress_usingDict_generic(source, dest, 0, originalSize, 0, dictStart, dictSize);
}

/* Decompresses a block as if the dictionary lay elsewhere in memory; a test function of the library. */
// lz4.c:1445
int LZ4_decompress_safe_forceExtDict(const char* source, char* dest, int compressedSize, int maxOutputSize, const char* dictStart, int dictSize)
{
    return LZ4_decompress_generic(source, dest, compressedSize, maxOutputSize, endOnInputSize, full, 0, usingExtDict, (BYTE*)dest, (const BYTE*)dictStart, dictSize);
}

/* Old interface: decompresses a block that may refer to the 64 KB before the output. */
// lz4.c:1505
int LZ4_decompress_safe_withPrefix64k(const char* source, char* dest, int compressedSize, int maxOutputSize)
{
    return LZ4_decompress_generic(source, dest, compressedSize, maxOutputSize, endOnInputSize, full, 0, withPrefix64k, (BYTE*)dest - 64 KB, NULL, 64 KB);
}

/* Old interface: the same for a block of known original size. */
// lz4.c:1510
int LZ4_decompress_fast_withPrefix64k(const char* source, char* dest, int originalSize)
{
    return LZ4_decompress_generic(source, dest, 0, originalSize, endOnOutputSize, full, 0, withPrefix64k, (BYTE*)dest - 64 KB, NULL, 64 KB);
}
