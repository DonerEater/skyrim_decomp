// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1970b0 Function1970b0
// Adapted bodies: none
#include "FreeFunction_1970b0.h"

// Formats path into a local buffer, loads a DerivedStream_1970b0, and assigns its first root object (or null).
void Function1970b0(void* unused, const char* path, RefPtr_1970b0* outObject)
{
    (void)unused;

    DerivedStream_1970b0 stream;
    char pathBuf[0x104];
    FormatPath_1970b0(path, pathBuf, sizeof(pathBuf));
    stream.Load(pathBuf, 0);

    RefObject_1970b0* rootObject = nullptr;
    if (stream.objectCount26C != 0)
    {
        rootObject = stream.objects260[0];
    }
    outObject->Assign(rootObject);
}
