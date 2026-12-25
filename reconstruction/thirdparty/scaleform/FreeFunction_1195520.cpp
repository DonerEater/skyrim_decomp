// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1195520 freeSegmentTiny
// CI hash: 0x1195520 ?freeSegmentTiny@@YAXPEAUFunction1195520Engine@@PEAUFunction1195520Seg@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_1195520.h"

// Frees a cached empty segment under lock and caches or releases the incoming segment.
void freeSegmentTiny(Function1195520Engine* engine, Function1195520Seg* seg)
{
    GLock::Locker guard(g_unk14333fdf0->GetLock());
    if (engine->cachedSeg && engine->cachedSeg != seg && engine->cachedSeg->useCount == 0) {
        engine->FreeSegment(engine->cachedSeg);
    }
    engine->cachedSeg = nullptr;
    if (engine->GetUsedSpace() != 0) {
        engine->cachedSeg = seg;
    } else if (engine->footprint >= engine->limit + seg->dataSize) {
        engine->FreeSegment(seg);
    }
}
