// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Link_c07010, Link_c07010::value, Link_c07010::partner, Node_c07010, Node_c07010::links, Node_c07010::linkCount, FindSharedLink_c07010: GUESS(low) STANDIN; placeholders for objects that list links to partners and the lookup of the link between two of them
#pragma once

// A link to a partner object, with the value that describes it.
struct Link_c07010
{
    void* value;  // 00
    const void* partner;  // 08
};

// An object with a list of links; only the list is declared.
struct Node_c07010
{
    char unk00[0x70];  // 00
    Link_c07010* links;  // 70
    int linkCount;  // 78
};

void* FindSharedLink_c07010(const Node_c07010* first, const Node_c07010* second);
