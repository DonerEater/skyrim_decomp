// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing; CrashLogger PDB names).
// Code origin: adapted in part; the bodies named in the Adapted bodies lines come from the cited sources, the other declarations and the layout are original, from the pinned image listing and cited sources.
// Sibling pins: AGENTS.md ('Keep private inputs private') lists momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 (CC0-1.0) as permitted sibling pins.
// Sources permitted: sibling Gamebryo-folder reconstructions (docs/authorizations.md, 'Community and sibling source decisions', 2026-11-24); 2013 map and Fallout 4 database names (2026-11-22 decision in docs/authorizations.md).
// Adapted bodies: NiTLargeArray::SetAt, NiTLargeArray::AddFirstEmpty, NiTMapBase::RemoveAt (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) ; NiRefObject::IncRefCount, NiPointer::~NiPointer, NiTNewInterface::Allocate, NiTNewInterface::Deallocate, NiTLargeArray::SetAtGrow, NiTLargeArray::Add, NiTMapBase::~NiTMapBase, NiTMapBase::GetFirstPos, NiTPointerMap::~NiTPointerMap (momusdigital/fnv_decomp@2b07cb3e or momusdigital/f3_decomp@f5bac1b5, CC0-1.0, as the Sibling source lines cite) ; NiPointer::operator*, NiTMallocInterface::Allocate, NiTMallocInterface::Deallocate, NiTLargeArray::~NiTLargeArray, NiTArray::~NiTArray, BSTSmallArrayHeapAllocator::data (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiStream.h:24
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:4232 (adapted: NiTLargeArray::SetAt; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3554 (adapted: NiTLargeArray::AddFirstEmpty; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:94 (adapted: NiTMapBase::RemoveAt; CC0-1.0)
// Adapted inline helpers from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): include/RE/N/NiSmartPointer.h (NiPointer::operator*), include/RE/N/NiTCollection.h (NiTMallocInterface::Allocate, Deallocate), include/RE/N/NiTArray.h (NiTLargeArray::~NiTLargeArray, NiTArray::~NiTArray), include/RE/B/BSTArray.h (BSTSmallArrayHeapAllocator::data)
// NiTLargeArray::SetAt, NiTLargeArray::AddFirstEmpty, NiTMapBase::RemoveAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiStream, NiBinaryStream, NiFile, NiObjectGroup, NiObject, NiRefObject, NiPointer, NiTLargeArray, NiTLargeObjectArray, NiTLargePrimitiveArray, BSTArrayBase::IAllocatorFunctor, NiTMapItem, NiTMapBase, NiTPointerMap, NiTPrimitiveArray, NiRTTI, BSFixedString, BSScrapArrayAllocator, BSTArrayBase, BSTSmallArrayHeapAllocator, BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::RegisterFixedString, ::RegisterSaveObject, ::ChangeObject, ::GetLinkIDFromObject, ::SaveLinkID, ::LoadHeader, ::SaveHeader, ::LoadStream, ::SaveStream, ::RegisterObjects, ::LoadTopLevelObjects, ::SaveTopLevelObjects, ::LoadObject, ::PreSaveObjectSizeTable, ::SaveObjectSizeTable, ::LoadObjectSizeTable, ::unk20E, ::unk2D8, ::unk2DC, ::unk2F0, ::unk2F8, ::unk300, ::unk304, ::unk308: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::Load, ::Save, ::RemoveAllObjects, ::LoadRTTI, ::SaveRTTI, ::FreeLoadData, ::SaveCString, ::LoadFixedString, ::SaveFixedString, ::LoadObjectGroups, ::UpdateObjectGroups, ::GetGroupFromID, ::RegisterLoader, ::UnregisterLoader, ::UnregisterPostProcessFunction, ::_SDMInit, ::LoadRTTIString: SYMBOLS(tesv-2013-map)
// NiTLargeArray::AddFirstEmpty: SYMBOLS(tesv-2013-map)
// NiStream::ms_uiNifMinVersion, ::ms_uiNifMaxVersion, ::ms_uiNifMinUserDefinedVersion, ::ms_uiNifMaxUserDefinedVersion, ::bUseDefaultPath, ::ms_kCleanupCriticalSection: SYMBOLS(tesv-2013-map)
// NiStream::GetVersionFromString, ::CreateObjectByRTTI, ::ResetLastErrorInfo, ::ResetSearchPath, AutoScrapBuffer::QPtr, BSTArrayBase::InitialReserve, BSTArrayAllocatorFunctor, NiTStringTemplateMap, NiTStringPointerMap, NiMalloc, NiFree: SYMBOLS(fo4-pdb)
// AutoScrapBuffer, BSStreamHeader: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiBinaryStream::Read, ::Write, NiSearchPath, NiMemStream, NiMemObject, BSScrapArray: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiBinaryStream::ReadValue, ::WriteValue, ::WriteCString, NiStream::saveLittleEndian, ::sourceIsLittleEndian, ::searchPath, ::GetStringID, NiStreamBackgroundTask, NiStreamCreateObjectFn, NiStreamPostProcessFn, NormalizePath, BSCriticalSectionStorage, g_pendingCount, g_semaphore, g_objectLoaders, g_postProcessFunctions, g_sdmInitialized, gLinkIdList_tls_0x9b8: GUESS(low)
// NiRefObject::IncRefCount, NiPointer::~NiPointer, NiTNewInterface::Allocate, NiTNewInterface::Deallocate, NiTLargeArray::SetAtGrow, NiTLargeArray::Add, NiTMapBase::~NiTMapBase, NiTMapBase::GetFirstPos, NiTPointerMap::~NiTPointerMap: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiRefObject::IncRefCount, NiPointer::~NiPointer, NiTMapBase::~NiTMapBase, NiTPointerMap::~NiTPointerMap: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiPointer::operator*, NiTMallocInterface::Allocate, NiTMallocInterface::Deallocate, NiTLargeArray::~NiTLargeArray, NiTArray::~NiTArray, BSTSmallArrayHeapAllocator::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSDynamicTriShape, BSFadeNode, BSGeometry, BSLines, BSMultiBoundNode, BSSegmentedTriShape, BSSubIndexTriShape, BSTriShape, NiAVObject, NiCloningProcess, NiControllerManager, NiGeometry, NiNode, NiParticles, NiSwitchNode, NiTriBasedGeom, NiTriShape, NiTriStrips, bhkAttachmentCollisionObject, bhkBlendCollisionObject, bhkLimitedHingeConstraint, bhkNiCollisionObject, bhkRigidBody, _absoluteCurrentPos, _capacity, _data, _freeIdx, _growthSize, _ptr, _refCount, _size, _readFn, _writeFn, author, exportScript, filePath, fixedStrings, groups, header, iStr, inputFilePath, lastError, lastErrorMessage, lastLoadedRTTI, linkBlockIndex, linkIndex, niAVObjectFlags, niPropertyFlags, niTimeControllerFlags, nifMaxUserDefinedVersion, nifMaxVersion, oStr, objectSizes, objects, postLink, processScript, registerMap, topObjects, version, _copy, first, item, next, second, link, load, read, local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// _base, _buffer, _children, _flags, _logicalSize, _name, _raw, _vtable, debugInfo, lockCount, lockSemaphore, owningThread, recursionCount, spinCount, unk2D6, unk2DD, unk2EC, unk61C, unkC4, _unk04, _unk08, _unk0C, _unk10, _unk14, _unk1C, _unk20, _unk21, _unk2C, _unk30, _unkF8, _allocator: GUESS(low)
// NiThreadProcedure, NiStream::BackgroundLoadProcedure: EXE_RTTI
// NiThreadProcedure::ThreadProcedure: GUESS(low); the name that the accepted unit gamebryo/nimain/NiStream_ee4a50 gives the function
// kPlatformIsLittleEndian, GetVersion, a_major, a_minor, a_patch, a_internal, PauseIfAsked: GUESS(low)
// ThreadProcessors, preferred, mask, GetPreferred, SetPreferred, GetMask, SetMask: GUESS(low)
// LoadError, kNotLoaded, kNotOurFile, kTooOld, kTooNew, kWrongByteOrder, BackgroundState, kIdle, kLoading, kCancelled, kPauseAsked, kPaused: GUESS(low); named after the messages and the uses
// NiObject::IsKindOf, NiStream::LoadFixedStringTable: SYMBOLS(tesv-2013-map)
// _threadId, _affinity, _unk14, g_shortThreadName1a47078: GUESS(low)
// NiStreamBackgroundTask::Create, ::SetPriority, ::Resume, ::ApplyAffinity, ::SetAffinity, ::SetName: GUESS(low); callees at 0xeafeb0, 0xeaffa0, 0xeaffc0 and 0xeaeea0, the last two are inline
// NiBinaryStream::GetLine: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name only, the callee is at 0xeae1b0
// NiTPointerAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Method names written as Function<rva> are address placeholders: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (adapted: NiRefObject::IncRefCount; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (adapted: NiRefObject::IncRefCount; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (adapted: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (adapted: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant_helpers_variant.cpp:126 (adapted: NiPointer::operator*; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:40412 (adapted: NiPointer::operator*; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c20000_od_ob1_variant.cpp:3252 (adapted: NiTMallocInterface::Deallocate; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nimeshpsysdata.cpp:56 (adapted: NiTNewInterface::Allocate; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (adapted: NiTNewInterface::Deallocate; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nistream.cpp:7155 (adapted: NiTLargeArray::SetAt; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:18290 (adapted: NiTLargeArray::SetAtGrow; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:18297 (adapted: NiTLargeArray::Add; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00e80000_o2.cpp:180 (adapted: NiTMapBase::~NiTMapBase; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:961 (adapted: NiTMapBase::~NiTMapBase; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderfactory.cpp:43 (adapted: NiTMapBase::GetFirstPos; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1461 (adapted: NiTMapBase::GetFirstPos; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1509 (adapted: NiTPointerMap::~NiTPointerMap; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:88 (adapted: NiTMapBase::RemoveAt; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderaccumulator.cpp:849 (adapted: NiTPointerMap::~NiTPointerMap; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:3285; NiObject::IsKindOf resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:45; NiPointer::operator* resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33; BSScrapArray::BSScrapArray resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37; BSScrapArray::~BSScrapArray resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146; NiPointer::operator= resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d00920.cpp:457; NiTMapBase::GetFirstPos resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e6a160.cpp:89; BSTSmallArray::~BSTSmallArray resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29; NiRefObject::IncRefCount resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c8d700.cpp:436; NiTLargeArray::GetAt resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_d_o2.cpp:188; NiPointer::operator= resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626; NiRefObject::DecRefCount resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_e_f4.cpp:308; NiTMallocInterface::Deallocate resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_e_f4.cpp:314; NiTArray::~NiTArray resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_3_f4.cpp:138; NiTMallocInterface::Allocate resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_1_o2.cpp:1097; NiTLargeArray::SetAt resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_1_o2.cpp:1118; NiTLargeArray::SetAtGrow resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963; NiPointer::~NiPointer resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:604; NiTMapBase::~NiTMapBase resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:361; NiMemObject::operator new (operatornew) resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_d_o2.cpp:157; NiTPointerMap::~NiTPointerMap resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377; NiPointer::NiPointer resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_8_f4.cpp:74; BSStreamHeader::BSStreamHeader resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_b_f4.cpp:181; NiTLargeArray::Add resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_b_f4.cpp:675; NiTMapBase::GetAt resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_d_o2.cpp:189; NiTMapBase::NiTMapBase resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:54; NiTNewInterface::Deallocate resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_e_o2.cpp:986; NiObject::IsKindOf resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_c_f4.cpp:125; BSTSmallArray::operator[] resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <memory>
#include <new>

#include "bscore/MemoryManager.h"
#include "bssystem/FreeFunction_eaed40.h"

class BSFixedString;
class NiCloningProcess;
class NiControllerManager;
class NiGeometry;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiSearchPath;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;

// CRT import, declared here instead of including the CRT header.
extern "C" __declspec(dllimport) int __cdecl atoi(const char* a_string);

// Gamebryo memory allocation helpers.
void* NiMalloc(std::size_t a_sizeInBytes);
void NiFree(void* a_mem);

// Win32 CRITICAL_SECTION stand-in for NiStream::ms_kCleanupCriticalSection.
struct BSCriticalSectionStorage
{
    void* debugInfo;
    long lockCount;
    long recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uintptr_t spinCount;
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(BSCriticalSectionStorage* a_cs) noexcept;
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(BSCriticalSectionStorage* a_cs) noexcept;
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_handle, long a_releaseCount, long* a_previousCount) noexcept;
extern "C" __declspec(dllimport) std::uint32_t __stdcall WaitForSingleObject(void* a_handle, std::uint32_t a_milliseconds) noexcept;

extern long g_pendingCount;
extern void* g_semaphore;

// Which processors a thread may run on.
class ThreadProcessors
{
public:
    ThreadProcessors(std::uint32_t a_preferred, std::uint32_t a_mask) :
        preferred(a_preferred), mask(a_mask)
    {
    }

    std::uint32_t GetPreferred() const { return preferred; }
    void SetPreferred(std::uint32_t a_preferred) { preferred = a_preferred; }
    std::uint32_t GetMask() const { return mask; }
    void SetMask(std::uint32_t a_mask) { mask = a_mask; }

    std::uint32_t preferred;  // 00
    std::uint32_t mask;       // 04
};

// The work a thread does.
class NiThreadProcedure
{
public:
    // guess: declared in this class; the work of NiStream is allocated on the game's heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiThreadProcedure();
    virtual ~NiThreadProcedure();                             // 00
    virtual std::uint32_t ThreadProcedure();                  // 01; what the thread runs
};

extern const char g_shortThreadName1a47078[];

// The thread that loads a file in the background.
class NiStreamBackgroundTask
{
public:
    virtual ~NiStreamBackgroundTask();

    static NiStreamBackgroundTask* Create(NiThreadProcedure* a_procedure, std::uint32_t a_stackSize);
    void Suspend();
    void* Forward();
    bool SetPriority(std::int32_t a_priority);
    std::int32_t Resume();
    bool ApplyAffinity(const ThreadProcessors& a_affinity);

    // Moves the thread to other processors.
    void SetAffinity(const ThreadProcessors& a_affinity)
    {
        if (ApplyAffinity(a_affinity)) {
            _affinity.SetMask(a_affinity.GetMask());
            _affinity.SetPreferred(a_affinity.GetPreferred());
        }
    }

    // Keeps a copy of a name and shows it to debuggers.
    // NOTE: original keeps the old pointer after freeing it when the new name is empty.
    void SetName(const char* a_name)
    {
        NiFree(_name);
        if (a_name && a_name[0]) {
            const std::size_t length = strlen(a_name);
            _name = static_cast<char*>(NiMalloc(length + 1));
            strncpy_s(_name, length + 1, a_name, length);
            _name[length] = 0;
            // A very short name is replaced by a text of the game.
            if (length > 4) {
                Functioneaed40(_threadId, _name);
            } else {
                Functioneaed40(_threadId, g_shortThreadName1a47078);
            }
        }
    }

    std::uint32_t _threadId;        // 08
    ThreadProcessors _affinity;  // 0C
    std::uint8_t _unk14[0x24];      // 14
    char* _name;                    // 38
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiObjectGroup
{
public:
    std::uint32_t _size;  // 00
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiRTTI
{
public:
    const char* _name;     // 00
    const NiRTTI* _base;   // 08
};
static_assert(sizeof(NiRTTI) == 0x10, "NiRTTI size");


// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);
    ~AutoScrapBuffer();

    void* QPtr() const noexcept { return _ptr; }

private:
    void* _ptr;
};
static_assert(sizeof(AutoScrapBuffer) == 8, "AutoScrapBuffer size");

class NiAVObject;
class NiNode;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiMemObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount() noexcept
    {
        // Atomic increment of the reference count.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Atomic decrement before conditional destruction via DeleteThis.
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long _refCount;        // 08
    std::uint32_t _unk0C;  // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiObject : public NiRefObject
{
public:
    ~NiObject() override;
    virtual const NiRTTI* GetRTTI() const;                         // 02
    virtual NiNode* AsNode();                                      // 03
    virtual NiSwitchNode* AsSwitchNode();                          // 04
    virtual BSFadeNode* AsFadeNode();                              // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();                  // 06
    virtual BSGeometry* AsGeometry();                              // 07
    virtual NiTriStrips* AsTriStrips();                            // 08
    virtual BSTriShape* AsTriShape();                              // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();            // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();              // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();                // 0C
    virtual NiGeometry* AsNiGeometry();                            // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();                    // 0E
    virtual NiTriShape* AsNiTriShape();                            // 0F
    virtual NiParticles* AsParticlesGeom();                        // 10
    virtual BSLines* AsLinesGeom();                                // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();        // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual bhkRigidBody* AsBhkRigidBody();                        // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);    // 17
    virtual void LoadBinary(NiStream& a_stream);                   // 18
    virtual void LinkObject(NiStream& a_stream);                   // 19
    virtual bool RegisterStreamables(NiStream& a_stream);          // 1A
    virtual void SaveBinary(NiStream& a_stream);                   // 1B
    virtual bool IsEqual(NiObject* a_object);                      // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);        // 1D
    virtual void PostLinkObject(NiStream& a_stream);               // 1E
    virtual bool StreamCanSkip();                                  // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;               // 20
    virtual std::uint32_t GetBlockAllocationSize() const;          // 21
    virtual NiObjectGroup* GetGroup() const;                       // 22
    virtual void SetGroup(NiObjectGroup* a_group);                 // 23
    virtual NiControllerManager* AsNiControllerManager();          // 24

    // Tells whether the object is of a class or of one derived from it.
    bool IsKindOf(const NiRTTI& a_class) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->_base) {
            if (rtti == &a_class) {
                return true;
            }
        }
        return false;
    }
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class NiPointer
{
public:
    NiPointer(T* a_ptr = nullptr) noexcept : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    NiPointer(const NiPointer& a_rhs) noexcept : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* oldPtr = _ptr;
        if (oldPtr != a_rhs._ptr) {
            if (a_rhs._ptr) {
                a_rhs._ptr->IncRefCount();
            }
            _ptr = a_rhs._ptr;
            if (oldPtr) {
                oldPtr->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* oldPtr = _ptr;
        if (oldPtr != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (oldPtr) {
                oldPtr->DecRefCount();
            }
        }
        return *this;
    }

    operator T*() const noexcept { return _ptr; }
    T* get() const noexcept { return _ptr; }
    T& operator*() const noexcept { return *_ptr; }
    T* operator->() const noexcept { return _ptr; }
    bool operator==(const NiPointer& a_rhs) const noexcept { return _ptr == a_rhs._ptr; }
    bool operator!=(const NiPointer& a_rhs) const noexcept { return _ptr != a_rhs._ptr; }

    T* _ptr;
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSFixedString
{
public:
    BSFixedString() noexcept : _data(nullptr) {}
    BSFixedString(const char* a_data);
    BSFixedString(const BSFixedString& a_rhs);
    ~BSFixedString();
    BSFixedString& operator=(const BSFixedString& a_rhs);
    BSFixedString& operator=(const char* a_rhs);
    void Copy(const BSFixedString& a_rhs);
    bool empty() const noexcept;
    std::uint32_t length() const noexcept;

    const char* c_str() const noexcept { return _data ? _data : ""; }
    const char* data() const noexcept { return _data; }
    bool operator==(const BSFixedString& a_rhs) const noexcept { return _data == a_rhs._data; }
    bool operator!=(const BSFixedString& a_rhs) const noexcept { return _data != a_rhs._data; }

    const char* _data;
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

template <class T>
class NiTNewInterface
{
public:
    static T* Allocate(std::size_t a_numElements)
    {
        return new T[a_numElements];
    }

    static void Deallocate(T* a_array)
    {
        delete[] a_array;
    }
};

template <class T>
class NiTMallocInterface
{
public:
    static T* Allocate(std::size_t a_numElements)
    {
        return static_cast<T*>(NiMalloc(sizeof(T) * a_numElements));
    }

    static void Deallocate(T* a_array)
    {
        NiFree(a_array);
    }
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T, class Allocator>
class NiTLargeArray
{
public:
    NiTLargeArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        _capacity = a_maxSize;
        _freeIdx = 0;
        _growthSize = a_growBy;
        _size = 0;
        if (_capacity > 0) {
            _data = Allocator::Allocate(_capacity);
        } else {
            _data = nullptr;
        }
    }

    virtual ~NiTLargeArray()
    {
        Allocator::Deallocate(_data);
    }

    void SetSize(std::uint32_t a_newSize);

    std::uint32_t SetAt(std::uint32_t a_index, const T& a_elem)
    {
        if (a_index >= _freeIdx) {
            _freeIdx = a_index + 1;
            if (a_elem != T()) {
                ++_size;
            }
        } else {
            if (a_elem != T()) {
                if (_data[a_index] == T()) {
                    ++_size;
                }
            } else if (_data[a_index] != T()) {
                --_size;
            }
        }
        _data[a_index] = a_elem;
        return a_index;
    }

    std::uint32_t SetAtGrow(std::uint32_t a_index, const T& a_elem)
    {
        if (a_index >= _capacity) {
            SetSize(a_index + _growthSize);
        }
        return SetAt(a_index, a_elem);
    }

    std::uint32_t Add(const T& a_elem)
    {
        return SetAtGrow(_freeIdx, a_elem);
    }

    void RemoveAll();
    T RemoveAt(std::uint32_t a_index);
    std::uint32_t AddFirstEmpty(const T& a_elem);
    const T& GetAt(std::uint32_t a_index) const noexcept { return _data[a_index]; }

    T* _data;                   // 08
    std::uint32_t _capacity;    // 10
    std::uint32_t _freeIdx;     // 14
    std::uint32_t _size;        // 18
    std::uint32_t _growthSize;  // 1C
};
static_assert(sizeof(NiTLargeArray<std::uint32_t, NiTMallocInterface<std::uint32_t>>) == 0x20, "NiTLargeArray size");

template <class T>
class NiTLargeObjectArray : public NiTLargeArray<T, NiTNewInterface<T>>
{
public:
    NiTLargeObjectArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        NiTLargeArray<T, NiTNewInterface<T>>(a_maxSize, a_growBy)
    {}
};

template <>
void NiTLargeArray<BSFixedString, NiTNewInterface<BSFixedString>>::SetSize(std::uint32_t a_newSize);
template <>
std::uint32_t NiTLargeArray<BSFixedString, NiTNewInterface<BSFixedString>>::SetAt(
    std::uint32_t a_index,
    const BSFixedString& a_elem);
template <>
inline std::uint32_t NiTLargeArray<BSFixedString, NiTNewInterface<BSFixedString>>::AddFirstEmpty(
    const BSFixedString& a_elem)
{
    if (a_elem == BSFixedString(nullptr)) {
        return 0xFFFFFFFFu;
    }
    for (std::uint32_t i = 0; i < _freeIdx; ++i) {
        if (_data[i] == BSFixedString(nullptr)) {
            _data[i].Copy(a_elem);
            ++_size;
            return i;
        }
    }
    const std::uint32_t index = _freeIdx;
    if (index >= _capacity) {
        SetSize(index + _growthSize);
    }
    SetAt(index, a_elem);
    return index;
}

template <class T>
class NiTLargePrimitiveArray : public NiTLargeArray<T, NiTMallocInterface<T>>
{
public:
    NiTLargePrimitiveArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        NiTLargeArray<T, NiTMallocInterface<T>>(a_maxSize, a_growBy)
    {}
};

template <class Key, class T>
class NiTMapItem : public NiMemObject
{
public:
    NiTMapItem* next;  // 00
    Key first;         // 08
    T second;          // 10
};

template <class T>
class NiTPointerAllocator
{
public:
    void* Allocate();
    void Deallocate(void* a_ptr);
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class Allocator, class Key, class T>
class NiTMapBase
{
public:
    using value_type = NiTMapItem<Key, T>;

    NiTMapBase(std::uint32_t a_hashSize = 37)
    {
        _capacity = a_hashSize;
        _size = 0;
        _data = static_cast<value_type**>(NiMalloc(sizeof(value_type*) * _capacity));
        std::memset(_data, 0, sizeof(value_type*) * _capacity);
    }

    virtual ~NiTMapBase()
    {
        RemoveAll();
        NiFree(_data);
    }

    virtual std::uint32_t hash_function(Key a_key) const;
    virtual bool key_eq(Key a_lhs, Key a_rhs) const;
    virtual void assign_value(value_type* a_value, Key a_key, T a_mapped);
    virtual void clear_value(value_type* a_value);
    virtual value_type* malloc_value() = 0;
    virtual void free_value(value_type* a_value) = 0;

    void RemoveAll();

    value_type* GetFirstPos() const
    {
        for (std::uint32_t i = 0; i < _capacity; ++i) {
            if (_data[i]) {
                return _data[i];
            }
        }
        return nullptr;
    }

    void GetNext(value_type*& a_pos, Key& a_key, T& a_val) const
    {
        value_type* item = a_pos;
        a_key = item->first;
        a_val = item->second;
        if (item->next) {
            a_pos = item->next;
            return;
        }
        const std::uint32_t start = hash_function(a_key) + 1;
        for (std::uint32_t i = start; i < _capacity; ++i) {
            value_type* next = _data[i];
            if (next) {
                a_pos = next;
                return;
            }
        }
        a_pos = nullptr;
    }

    bool GetAt(Key a_key, T& a_out) const
    {
        const std::uint32_t hash = hash_function(a_key);
        for (value_type* item = _data[hash]; item != nullptr; item = item->next) {
            if (key_eq(a_key, item->first)) {
                a_out = item->second;
                return true;
            }
        }
        return false;
    }

    void SetAt(Key a_key, T a_val)
    {
        const std::uint32_t hash = hash_function(a_key);
        for (value_type* item = _data[hash]; item != nullptr; item = item->next) {
            if (key_eq(a_key, item->first)) {
                item->second = a_val;
                return;
            }
        }
        value_type* item = malloc_value();
        assign_value(item, a_key, a_val);
        item->next = _data[hash];
        _data[hash] = item;
        ++_size;
    }

    bool RemoveAt(Key a_key)
    {
        const std::uint32_t hash = hash_function(a_key);
        value_type* item = _data[hash];
        if (!item) {
            return false;
        }
        if (key_eq(a_key, item->first)) {
            _data[hash] = item->next;
            clear_value(item);
            free_value(item);
            --_size;
            return true;
        }
        value_type* prev = item;
        item = item->next;
        while (item) {
            if (key_eq(a_key, item->first)) {
                prev->next = item->next;
                clear_value(item);
                free_value(item);
                --_size;
                return true;
            }
            prev = item;
            item = item->next;
        }
        return false;
    }

    std::uint32_t _capacity;             // 08
    std::uint32_t _unk0C;                // 0C
    value_type** _data;                  // 10
    std::uint32_t _size;                 // 18
    std::uint32_t _unk1C;                // 1C
};

template <class Key, class T>
class NiTPointerMap : public NiTMapBase<NiTPointerAllocator<std::uintptr_t>, Key, T>
{
public:
    using Base = NiTMapBase<NiTPointerAllocator<std::uintptr_t>, Key, T>;
    using value_type = typename Base::value_type;

    NiTPointerMap(std::uint32_t a_hashSize = 37) : Base(a_hashSize) {}

    ~NiTPointerMap() override
    {
        Base::RemoveAll();
    }

    value_type* malloc_value() override;
    void free_value(value_type* a_value) override;
};
static_assert(sizeof(NiTPointerMap<const NiObject*, std::uint32_t>) == 0x20, "NiTPointerMap size");

template <class Parent, class T>
class NiTStringTemplateMap : public Parent
{
public:
    using value_type = typename Parent::value_type;

    NiTStringTemplateMap(std::uint32_t a_hashSize = 37, bool a_copy = true) :
        Parent(a_hashSize),
        _copy(a_copy)
    {}

    ~NiTStringTemplateMap() override
    {
        if (_copy) {
            for (std::uint32_t i = 0; i < this->_capacity; ++i) {
                value_type* item = this->_data[i];
                while (item) {
                    void* key = const_cast<char*>(item->first);
                    item = item->next;
                    NiFree(key);
                }
            }
        }
    }

    void SetAtString(const char* a_key, T a_val)
    {
        const std::uint32_t hash = this->hash_function(a_key);
        for (value_type* item = this->_data[hash]; item != nullptr; item = item->next) {
            if (this->key_eq(a_key, item->first)) {
                if (!_copy) {
                    item->first = a_key;
                }
                item->second = a_val;
                return;
            }
        }
        auto* item = new value_type();
        this->assign_value(item, a_key, a_val);
        item->next = this->_data[hash];
        this->_data[hash] = item;
        ++this->_size;
    }

    bool _copy;            // 20
    std::uint8_t _unk21[7];  // 21
};
static_assert(sizeof(NiTStringTemplateMap<NiTPointerMap<const char*, void*>, void*>) == 0x28, "NiTStringTemplateMap size");

template <class T>
class NiTStringPointerMap : public NiTStringTemplateMap<NiTPointerMap<const char*, T>, T>
{
public:
    using Base = NiTStringTemplateMap<NiTPointerMap<const char*, T>, T>;
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    NiTStringPointerMap(std::uint32_t a_hashSize = 37, bool a_copy = true) :
        Base(a_hashSize, a_copy)
    {}
    ~NiTStringPointerMap() override {}
};
static_assert(sizeof(NiTStringPointerMap<void*>) == 0x28, "NiTStringPointerMap size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T, class Allocator>
class NiTArray : public NiMemObject
{
public:
    NiTArray(std::uint16_t a_maxSize = 0, std::uint16_t a_growBy = 1)
    {
        _capacity = a_maxSize;
        _freeIdx = 0;
        _size = 0;
        _growthSize = a_growBy;
        if (_capacity > 0) {
            _data = Allocator::Allocate(_capacity);
        } else {
            _data = nullptr;
        }
    }

    virtual ~NiTArray()
    {
        Allocator::Deallocate(_data);
    }

    void RemoveAt(std::uint32_t a_index)
    {
        if (a_index < _freeIdx) {
            T elem = _data[a_index];
            _data[a_index] = T();
            if (elem != T()) {
                --_size;
            }
            if (a_index == static_cast<std::uint16_t>(_freeIdx - 1)) {
                _freeIdx = static_cast<std::uint16_t>(_freeIdx - 1);
            }
        }
    }

    T* _data;                   // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTArray<void*, NiTMallocInterface<void*>>) == 0x18, "NiTArray size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class NiTPrimitiveArray : public NiTArray<T, NiTMallocInterface<T>>
{
public:
    NiTPrimitiveArray(std::uint16_t a_maxSize = 0, std::uint16_t a_growBy = 1) :
        NiTArray<T, NiTMallocInterface<T>>(a_maxSize, a_growBy)
    {}
    ~NiTPrimitiveArray() override;
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiAVObject : public NiObject
{
public:
    std::uint8_t _unk10[0xE4];  // 10
    union
    {
        struct
        {
            std::uint32_t _bit0 : 1;
            std::uint32_t _bits1_3 : 3;
            std::uint32_t _bit4 : 1;
        };
        std::uint32_t _flags;
    };                          // F4
    std::uint8_t _unkF8[0x18];  // F8
};
static_assert(offsetof(NiAVObject, _flags) == 0xF4, "NiAVObject::_flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiNode : public NiAVObject
{
public:
    NiTArray<NiAVObject*, NiTMallocInterface<NiAVObject*>> _children;  // 110
};
static_assert(offsetof(NiNode, _children) == 0x110, "NiNode::_children offset");

template <std::size_t N>
class BSTSmallArrayHeapAllocator
{
public:
    BSTSmallArrayHeapAllocator() : _capacity(0), _local(1) {}

    void Deallocate();

    void* data() { return local() ? _data.local : _data.heap; }
    const void* data() const { return local() ? _data.local : _data.heap; }
    bool local() const { return _raw < 0; }

    union Data
    {
        void* heap;
        char local[N];
    };

    union
    {
        struct
        {
            std::uint32_t _capacity : 31;  // 00
            std::uint32_t _local : 1;      // 00
        };
        std::int32_t _raw;                 // 00
    };
    std::uint32_t _unk04;          // 04
    Data _data;                    // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocator<32>) == 0x28, "BSTSmallArrayHeapAllocator<32> size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
        virtual bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift,
                                std::uint32_t a_back, std::uint32_t a_elementSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();
    ~BSTArrayBase();

    bool InitialReserve(IAllocatorFunctor* a_functor, std::uint32_t a_count, std::uint32_t a_elementSize);
    std::uint32_t AppendIndex(IAllocatorFunctor* a_functor, std::uint32_t a_capacity,
                              std::uint32_t a_elementSize);

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    BSTArrayAllocatorFunctor(Allocator* a_allocator) : _allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift,
                    std::uint32_t a_back, std::uint32_t a_elementSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* _allocator;
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() noexcept :
        _buffer(nullptr),
        _data(nullptr),
        _capacity(0)
    {}

    void Deallocate();

    void* _buffer;           // 00
    void* _data;             // 08
    std::uint32_t _capacity; // 10
    std::uint32_t _unk14;    // 14
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    explicit BSScrapArray(std::uint32_t a_reserve = 0)
    {
        if (a_reserve > 0) {
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
            InitialReserve(&functor, a_reserve, sizeof(T));
        }
    }

    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    std::uint32_t GrowIndex()
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        return AppendIndex(&functor, _capacity, sizeof(T));
    }

    void push_back(const T& a_value)
    {
        const std::uint32_t idx = GrowIndex();
        if (idx != 0xFFFFFFFFu) {
            ::new (static_cast<void*>(&static_cast<T*>(_data)[idx])) T(a_value);
        }
    }
};
static_assert(sizeof(BSScrapArray<std::uint32_t>) == 0x20, "BSScrapArray size");

extern __declspec(thread) BSScrapArray<std::uint32_t>* gLinkIdList_tls_0x9b8;

using NiStreamCreateObjectFn = NiObject* (*)();
using NiStreamPostProcessFn = void (*)(NiStream&, NiObject*);
extern NiTStringPointerMap<NiStreamCreateObjectFn>* g_objectLoaders;
extern NiTPrimitiveArray<NiStreamPostProcessFn>* g_postProcessFunctions;
extern bool g_sdmInitialized;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T, std::uint32_t N>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * N>, public BSTArrayBase
{
public:
    BSTSmallArray()
    {
        BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<sizeof(T) * N>> functor(this);
        InitialReserve(&functor, 0, sizeof(T));
    }

    ~BSTSmallArray()
    {
        if (this->data()) {
            this->Deallocate();
            this->_size = 0;
        }
    }

    T operator[](std::uint32_t a_index) const noexcept
    {
        return static_cast<const T*>(this->data())[a_index];
    }

    std::uint32_t _unk2C;  // 2C
};
static_assert(sizeof(BSTSmallArray<NiObjectGroup*, 4>) == 0x30, "BSTSmallArray<NiObjectGroup*, 4> size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct BSStreamHeader
{
    BSStreamHeader() noexcept : version(100)
    {
        author[0] = 0;
        processScript[0] = 0;
        exportScript[0] = 0;
    }

    std::uint32_t version;    // 00
    char author[64];          // 04
    char processScript[64];   // 44
    char exportScript[64];    // 84
    std::uint32_t unkC4;      // C4
};
static_assert(sizeof(BSStreamHeader) == 0xC8, "BSStreamHeader size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();
    virtual bool good() const;
    virtual void seek(std::int32_t a_offset);
    virtual std::uint32_t tell() const;
    virtual void Unk_04();
    virtual void SetEndianSwap(bool a_swap);

    std::uint32_t WriteCString(const char* a_string);
    std::uint32_t GetLine(char* a_buffer, std::uint32_t a_maxChars);

    std::uint32_t Read(void* a_buffer, std::uint32_t a_bytes, std::uint32_t a_componentSize = 1)
    {
        std::uint32_t componentSize = a_componentSize;
        const std::uint32_t read = _readFn(this, a_buffer, a_bytes, &componentSize, 1);
        _absoluteCurrentPos += read;
        return read;
    }

    std::uint32_t Write(const void* a_buffer, std::uint32_t a_bytes, std::uint32_t a_componentSize = 1)
    {
        std::uint32_t componentSize = a_componentSize;
        const std::uint32_t written = _writeFn(this, a_buffer, a_bytes, &componentSize, 1);
        _absoluteCurrentPos += written;
        return written;
    }

    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        _absoluteCurrentPos += _readFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    template <class T>
    void WriteValue(const T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        _absoluteCurrentPos += _writeFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _unk0C;               // 0C
    ReadFn* _readFn;                    // 10
    WriteFn* _writeFn;                  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiFile : public NiBinaryStream
{
public:
    enum OpenMode
    {
        READ_ONLY = 0,
        WRITE_ONLY = 1,
        APPEND_ONLY = 2
    };

    static NiFile* GetFile(const char* a_name, OpenMode a_mode, std::uint32_t a_bufferSize);
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiMemStream : public NiBinaryStream
{
public:
    NiMemStream();
    NiMemStream(const void* a_buffer, std::uint32_t a_size);
    ~NiMemStream() override;

    void* Str();

    std::uint8_t _unk20[0x0C];   // 20
    std::uint32_t _logicalSize;  // 2C
    std::uint64_t _unk30;        // 30
};
static_assert(sizeof(NiMemStream) == 0x38, "NiMemStream size");

void NormalizePath(char* a_path);

class NiStream
{
public:
    class BackgroundLoadProcedure;

    // Why the last file could not be loaded, for lastError.
    enum LoadError
    {
        kNotLoaded = 1,
        kNotOurFile = 2,
        kTooOld = 3,
        kTooNew = 4,
        kWrongByteOrder = 6
    };

    // What the background thread does, for unk2D8.
    enum BackgroundState
    {
        kIdle,
        kLoading,
        kCancelled,
        kPauseAsked,
        kPaused
    };

    // The byte order of the platform, for sourceIsLittleEndian.
    static constexpr bool kPlatformIsLittleEndian = true;

    NiStream();
    virtual ~NiStream();  // 00

    // Virtual overload groups in reverse order per MSVC ABI.
    virtual bool Load(const char* a_path);                                  // 03
    virtual bool Load(char* a_buffer, int a_bufferSize);                    // 02
    virtual bool Load(NiBinaryStream* a_stream);                            // 01
    virtual bool Save(const char* a_path);                                  // 06
    virtual bool Save(char*& a_buffer, int& a_bufferSize);                  // 05
    virtual bool Save(NiBinaryStream* a_stream);                            // 04
    virtual void Unk_07();                                                  // 07
    virtual bool RegisterFixedString(const BSFixedString& a_fixedString);   // 08
    virtual bool RegisterSaveObject(NiObject* a_object);                    // 09
    virtual void ChangeObject(NiObject* a_object);                          // 0A
    virtual std::uint32_t GetLinkIDFromObject(const NiObject* a_object) const;  // 0B
    virtual void SaveLinkID(const NiObject* a_object);                      // 0C
    virtual bool LoadHeader();                                              // 0D
    virtual void SaveHeader();                                              // 0E
    virtual bool LoadStream();                                              // 0F
    virtual bool SaveStream();                                              // 10
    virtual void RegisterObjects();                                         // 11
    virtual void LoadTopLevelObjects();                                     // 12
    virtual void SaveTopLevelObjects();                                     // 13
    virtual bool LoadObject();                                              // 14
    virtual std::uint32_t PreSaveObjectSizeTable();                         // 15
    virtual bool SaveObjectSizeTable(std::uint32_t a_size);                 // 16
    virtual bool LoadObjectSizeTable();                                     // 17

    void RemoveAllObjects();
    std::uint32_t Functionee4480(float* a_stats);
    bool Functionee4630();
    static std::uint32_t GetVersionFromString(const char* a_versionString);
    void SaveCString(const char* a_string);
    void LoadFixedString(BSFixedString& a_string);
    void SaveFixedString(const BSFixedString& a_string);
    void Functionee5430(std::uint32_t a_count);
    NiObjectGroup* GetGroupFromID(std::uint32_t a_id) const noexcept;
    static int RegisterLoader(const char* a_className, NiStreamCreateObjectFn a_func);
    static void UnregisterLoader(const char* a_className);
    static void UnregisterPostProcessFunction(NiStreamPostProcessFn a_func);
    static void _SDMInit();
    static NiObject* CreateObjectByRTTI(const char* a_className);
    void FreeLoadData();
    void LoadRTTIString(char* a_out);
    void Functionee8320();
    bool LoadRTTI();
    void SaveRTTI();
    bool LoadFixedStringTable();
    void LoadObjectGroups();
    void UpdateObjectGroups();
    std::uint32_t GetStringID(const BSFixedString& a_string) const noexcept
    {
        const char* data = a_string._data;
        if (data) {
            for (std::uint32_t i = 0; i < fixedStrings._freeIdx; ++i) {
                if (data == fixedStrings._data[i]._data) {
                    return i;
                }
            }
        }
        return 0xFFFFFFFFu;
    }
    // The number of a file version from its four parts.
    static constexpr std::uint32_t GetVersion(
        std::uint32_t a_major,
        std::uint32_t a_minor,
        std::uint32_t a_patch,
        std::uint32_t a_internal)
    {
        return (a_major << 24) | (a_minor << 16) | (a_patch << 8) | a_internal;
    }
    // Stops the background thread when another one asked for a pause.
    void PauseIfAsked()
    {
        if (unk2D8 == kPauseAsked) {
            unk2D8 = kPaused;
            unk2F0->Suspend();
        }
    }
    void ResetLastErrorInfo() noexcept
    {
        lastError = 0;
        lastErrorMessage[0] = 0;
    }
    static void ResetSearchPath() noexcept
    {
        bUseDefaultPath = true;
    }

    static const std::uint32_t ms_uiNifMinVersion;
    static const std::uint32_t ms_uiNifMaxVersion;
    static const std::uint32_t ms_uiNifMinUserDefinedVersion;
    static const std::uint32_t ms_uiNifMaxUserDefinedVersion;
    static bool bUseDefaultPath;
    static BSCriticalSectionStorage ms_kCleanupCriticalSection;

    BSStreamHeader header;                                // 008
    BSTSmallArray<NiObjectGroup*, 4> groups;              // 0D0
    std::uint32_t nifMaxVersion;                          // 100
    std::uint32_t nifMaxUserDefinedVersion;               // 104
    char inputFilePath[260];                              // 108
    bool saveLittleEndian;                                // 20C
    bool sourceIsLittleEndian;                            // 20D
    std::uint16_t unk20E;                                 // 20E
    NiSearchPath* searchPath;                             // 210
    NiTLargeObjectArray<NiPointer<NiObject>> objects;     // 218
    NiTLargePrimitiveArray<std::uint32_t> objectSizes;    // 238
    NiTLargeObjectArray<NiPointer<NiObject>> topObjects;  // 258
    NiTLargeObjectArray<BSFixedString> fixedStrings;      // 278
    NiBinaryStream* iStr;                                 // 298
    NiBinaryStream* oStr;                                 // 2A0
    std::uint32_t linkIndex;                              // 2A8
    std::uint32_t linkBlockIndex;                         // 2AC
    NiTPointerMap<const NiObject*, std::uint32_t> registerMap;  // 2B0
    std::uint16_t niAVObjectFlags;                        // 2D0
    std::uint16_t niTimeControllerFlags;                  // 2D2
    std::uint16_t niPropertyFlags;                        // 2D4
    std::uint16_t unk2D6;                                 // 2D6
    std::uint32_t unk2D8;                                 // 2D8
    bool unk2DC;                                          // 2DC
    std::uint8_t unk2DD[3];                               // 2DD
    std::uint32_t load;                                   // 2E0
    std::uint32_t link;                                   // 2E4
    std::uint32_t postLink;                               // 2E8
    std::uint32_t unk2EC;                                 // 2EC
    NiStreamBackgroundTask* unk2F0;                       // 2F0
    NiThreadProcedure* unk2F8;                            // 2F8
    std::uint32_t unk300;                                 // 300
    std::uint32_t unk304;                                 // 304
    std::int32_t unk308;                                  // 308
    char lastLoadedRTTI[260];                             // 30C
    std::uint32_t lastError;                              // 410
    char lastErrorMessage[260];                           // 414
    char filePath[260];                                   // 518
    std::uint32_t unk61C;                                 // 61C
};
static_assert(sizeof(NiStream) == 0x620, "NiStream size");
static_assert(offsetof(NiStream, groups) == 0xD0, "groups offset");
static_assert(offsetof(NiStream, objects) == 0x218, "objects offset");
static_assert(offsetof(NiStream, registerMap) == 0x2B0, "registerMap offset");
static_assert(offsetof(NiStream, lastLoadedRTTI) == 0x30C, "lastLoadedRTTI offset");
static_assert(offsetof(NiStream, lastError) == 0x410, "lastError offset");
static_assert(offsetof(NiStream, filePath) == 0x518, "filePath offset");
