// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd31260 Functiond31260
// Adapted bodies: none
#include "FreeFunction_d31260.h"

// Assigns a_obj's name and builds its full path string by prepending a_parent's path and separator when present.
void Functiond31260(PathObj_d31260* a_obj, const ASString_d31260* a_name, ParentObj_d31260* a_parent)
{
    a_obj->name10 = *a_name;
    GString_d31260 path;
    if (a_parent) {
        a_parent->GetPath_d33400(&path);
        path.AppendString_cfdd30(g_sep_d31260, -1);
    }
    path.AppendString_cfdd30(a_obj->name10.node->data, -1);
    ASStringMgr_d31260* const mgr = a_name->node->GetManager();
    ASString_d31260           fullPath(mgr->CreateStringNode_d0a130(path.ToCStr(), path.GetSize()));
    a_obj->fullPath18 = fullPath;
}
