// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/FixedVector_139e5c0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1449a70 (unmapped/support/FreeFunction_1449a70.cpp), written once as a template for 0x1408db0 and 0x140e940.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: ReadList, from Function1449a70 (unmapped/support/FreeFunction_1449a70.cpp; this project, CC0-1.0)
// 0x1408db0 ReadList<const ConfigNode*, 256>
// CI hash: 0x1408db0 ??$ReadList@PEBUConfigNode@@$0BAA@@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@PEBUConfigNode@@$0BAA@@@@Z
// 0x140e940 ReadList<const ConfigNode*, 2>
// CI hash: 0x140e940 ??$ReadList@PEBUConfigNode@@$01@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@PEBUConfigNode@@$01@@@Z
#include "FreeFunction_1408db0.h"

// Reads the list node at a path: makes a T of each of its children and collects them. A T can be the address of the
// child, as in the two functions here, or a value made from it. Returns the result of the search for the list node; the
// children are read only when it is 0.
template <class T, std::size_t N>
int ReadList(const ConfigNode* a_root, const char* a_path, FixedVector<T, N>& a_out)
{
    a_out.clear();

    const ConfigNode* node;
    const int result = FindNode_13e6be0(a_root, a_path, &node, 2);
    if (result == 0)
    {
        const ConfigNode* child = node->children;
        a_out.reserve(node->childCount);
        for (; child != node->children + node->childCount; ++child)
        {
            const T item(child);
            a_out.push_back(item);
        }
    }
    return result;
}

// Collects the addresses of the children of the list node at a path, for a vector with 256 places inside the object.
template int ReadList(const ConfigNode*, const char*, FixedVector<const ConfigNode*, 256>&);

// Collects the addresses of the children of the list node at a path, for a vector with 2 places inside the object.
template int ReadList(const ConfigNode*, const char*, FixedVector<const ConfigNode*, 2>&);
