// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7dab90 BGSSaveFormBuffer_7dab90::SaveAnimationGraphs
// Adapted bodies: none.
#include "BGSSaveFormBuffer_7dab90.h"

// Writes a flag for whether anything is saved and a flag for which of the two inputs follows, then has the saver write it.
bool BGSSaveFormBuffer_7dab90::SaveAnimationGraphs(Graph_7dab90* a_graph, GraphArray_7dab90* a_graphs, bool a_flag)
{
    bool saved = false;
    AnimationStreamSaveGame_7dab90 stream(this);
    if (a_graph || a_graphs->size > 0) {
        stream << true;
        if (a_graphs->size > 0) {
            stream << true;
            g_unk_31e0b30->SaveArray_be7f20(a_graphs, &stream, a_flag);
        } else {
            stream << false;
            g_unk_31e0b30->SaveGraph_be7dc0(a_graph, &stream);
        }
        saved = true;
    } else {
        stream << false;
    }
    return saved;
}
