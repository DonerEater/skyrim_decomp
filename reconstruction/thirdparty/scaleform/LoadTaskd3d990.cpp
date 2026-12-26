// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd3d990 LoadTaskd3d990::LoadTaskd3d990
// CI hash: 0xd3d990 ??0LoadTaskd3d990@@QEAA@PEAVLoadStatesd3d990@@AEBVStringd3d990@@1UListenerd3d990@@@Z
// 0xd46e70 LoadTaskd3d990::Execute
// CI hash: 0xd46e70 ?Execute@LoadTaskd3d990@@UEAAXXZ
// 0xd3e530 LoadTaskd3e530::LoadTaskd3e530
// CI hash: 0xd3e530 ??0LoadTaskd3e530@@QEAA@PEAVLoadStatesd3d990@@AEBVStringd3d990@@1UListenerd3d990@@@Z
// 0xd470a0 LoadTaskd3e530::Execute
// CI hash: 0xd470a0 ?Execute@LoadTaskd3e530@@UEAAXXZ
// Adapted bodies: none.
#include "LoadTaskd3d990.h"

// Keeps what Execute needs later; of the listener only the request.
LoadTaskd3d990::LoadTaskd3d990(LoadStatesd3d990* a_loadStates, const Stringd3d990& a_parentPath, const Stringd3d990& a_fileName, Listenerd3d990 a_listener) :
    Taskd3d990(TaskId::kMovieDataLoad),
    loadStates(a_loadStates),
    parentPath(a_parentPath),
    fileName(a_fileName),
    request(a_listener.request),
    isDone(0)
{
}

// Works out the full name of the file and starts the request with it.
void LoadTaskd3d990::Execute()
{
    const Locationd3d990 location(Locationd3d990::kKind6, fileName, parentPath);
    Stringd3d990 name;
    BuildURL(loadStates.object, &name, &location);
    {
        const Stringd3d990 path(name.GetText());
        request.object->Start(path, loadStates.object->bindStates->opener);
    }
    isDone = 1;
}

// The same members as in LoadTaskd3d990; only Execute differs.
LoadTaskd3e530::LoadTaskd3e530(LoadStatesd3d990* a_loadStates, const Stringd3d990& a_parentPath, const Stringd3d990& a_fileName, Listenerd3d990 a_listener) :
    Taskd3d990(TaskId::kMovieDataLoad),
    loadStates(a_loadStates),
    parentPath(a_parentPath),
    fileName(a_fileName),
    request(a_listener.request),
    isDone(0)
{
}

// As LoadTaskd3d990::Execute, with another kind number in the location. guess: it stands for another kind of file.
void LoadTaskd3e530::Execute()
{
    const Locationd3d990 location(Locationd3d990::kKind5, fileName, parentPath);
    Stringd3d990 name;
    BuildURL(loadStates.object, &name, &location);
    {
        const Stringd3d990 path(name.GetText());
        request.object->Start(path, loadStates.object->bindStates->opener);
    }
    isDone = 1;
}
