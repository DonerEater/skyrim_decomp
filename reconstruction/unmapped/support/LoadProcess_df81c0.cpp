// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: LoadProcess_df81c0::AddDataResource.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf81c0 LoadProcess_df81c0::AddDataResource
// CI hash: 0xdf81c0 ?AddDataResource@LoadProcess_df81c0@@QEAA?AVResourceHandle_df81c0@@VResourceId_df81c0@@AEBVResourceData_df81c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_1_f4.cpp:7
// Adapted bodies: LoadProcess_df81c0::AddDataResource, from src/f4staging/f4blk_142200000_1_f4.cpp (0x142201f60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "LoadProcess_df81c0.h"

// Makes a handle for rid, appends a data node with resData to the load data list, keeps it as the process's first node when it has none yet, counts it and returns the handle.
ResourceHandle_df81c0 LoadProcess_df81c0::AddDataResource(ResourceId_df81c0 rid, const ResourceData_df81c0& resData)
{
    ResourceHandle_df81c0 handle = pLoadData->AddNewResourceHandle(rid);
    MovieDataDef_df81c0::LoadTaskData* loadData = pLoadData;
    ResourceDataNode_df81c0* node = loadData->AllocMovieDefClass<ResourceDataNode_df81c0>();
    node->Data = resData;
    node->BindIndex = handle.GetBindIndex();
    if (!pResourceData) {
        pResourceData = node;
    }
    if (!loadData->BindData.pResourceNodes) {
        loadData->BindData.pResourceNodes.Store_Release(node);
    } else {
        loadData->BindData.pResourceNodesLast->pNext.Store_Release(node);
    }
    loadData->BindData.pResourceNodesLast = node;
    ResourceDataCount++;
    return handle;
}
