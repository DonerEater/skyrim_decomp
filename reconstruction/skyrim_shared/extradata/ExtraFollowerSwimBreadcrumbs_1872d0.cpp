// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing, then checked against the cited CC0 Fallout 4 body, which has the same steps
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1872d0 ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb
// Adapted bodies: ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb, treated as adapted from the cited CC0 sibling; the list helpers are named in the header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400beda0.cpp:30
// ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "ExtraFollowerSwimBreadcrumbs_1872d0.h"

// Deletes the first breadcrumb and moves the second one, if any, into the list head.
void ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb()
{
    AutoMemContext context(kMemoryContext);

    delete crumbs.m_item;
    crumbs.RemoveHead(nullptr, nullptr);
}
