// Source exposure: mixed (binary-analysis of the pinned image, community-headers, Fallout 3 sibling, CrashLogger PDB names; a sibling body named below, found by the origin check after drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with the cited Fallout 3 sibling helpers.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_o2.cpp:135 (similar body: NiPointer::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_f4.cpp:283 (similar body: NiCloningProcess::~NiCloningProcess, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: TestBit, NiPoint3::operator=.
// TestBit, NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// bhkCollisionObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque
// COL_LAYER: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 32-bit enum
// SetCollisionLayer, SetCollisionLayerAndGroup, GetCollisionObject, UpdateRigidConstraints: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyCollisionLayer: GUESS; callee of SetCollisionLayer, bound by hint to 0x1054aa0
// CollisionLayerAndGroup: GUESS; argument pair passed by reference to the callee
// ApplyCollisionLayerAndGroup: GUESS; callee of SetCollisionLayerAndGroup, bound by hint to 0x10547e0
// FindCollisionObject: GUESS; callee of GetCollisionObject, bound by hint to 0x405d70
// EnableRigidConstraints: GUESS; callee of UpdateRigidConstraints enable path, bound by hint to 0x105c1b0
// DisableRigidConstraints: GUESS; callee of UpdateRigidConstraints disable path, bound by hint to 0x105c290
// a_arg2, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); purpose unknown
// BSFixedString: declared and labelled in the included bscore/BSFixedString.h
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the pointer and assignment
// pointer: GUESS(low); NG names the pointer differently
// NiPoint3, NiMatrix3, NiTransform, NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layouts from the image
// operator*: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bound by hint to 0x3059a0
// IsInvalid: GUESS; callee at 0xef5c60 that decides whether the previous world transform needs a refresh, bound by hint
// NiRTTILink: GUESS; local view of NiRTTI with the parent link at offset 8
// NiExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque
// NiObjectNET: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members up to the extra-data array
// name, controllers, extra, extraDataSize, GetExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// maxExtraData, unk2C: GUESS(low); the second halfword and padding to sizeof 0x30
// NiCollisionObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 25 to 29 and sceneObject
// sceneObject, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 53 vftable slots in the image, sizeof 0x110
// RegisterStreamables, GetObjectByName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Clone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; signature restored from the listing
// SetName, RecalculateWorldTransform, GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission) OBSERVED; signatures restored from the listings
// UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk3C: GUESS(low); member not recovered
// lodMode, flags02, unk10A: CRASHLOGGER_PDB(59818@2026.10.24)
// kFlagBit9: GUESS; bit index of NG's kSaveExternalGeometryData (1 << 9), for TestBit
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData, kDirty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData::time, NiUpdateData::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::Functionfde7a0, NiNode::QueryFlag, NiNode::Functionee2310: GUESS(low)
// CloneHashMap: GUESS; the layout of NG's BSTHashMap, 0x30 bytes
// _pad00, _pad08, _capacity, _free, _good, _sentinel, _pad20, _entries: GUESS(low); the first six follow NG's BSTScatterTable member names, the last two are unobserved by the compared code
// NiCloningProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout and sizeof 0x78
// cloneMap, processMap, copyType, appendChar, unk65, unk68: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDefaultCopyType, kDefaultAppendChar, kCloneMapSentinel, kProcessMapSentinel: GUESS; globals the constructor reads or points at, bound by address
// fUnk_CleanupCloneList1, fUnk_CleanupCloneList2: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); bound by hint to 0x20aea0 and 0x20ade0
// BSBoneMap, BSFlattenedBoneTree: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); callees only, written as free functions
// FindBone, FindFlattenedBone: GUESS; callees at 0xff3b30 and 0xef4c60, bound by hint
// NiRTTI_BSFlattenedBoneTree, NiRTTI_bhkCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiRTTI tables
// kBoneMapName: GUESS; fixed string at 0x332e3e0 used to look up the bone-map extra data
// PerformOpFunc: GUESS(low); the visitor PerformOp forwards its object to, complete only in the .cpp
// SetSelectiveUpdateFlags, UpdateDownwardPass, UpdateSelectedDownwardPass, UpdateRigidDownwardPass, UpdateWorldBound, UpdateWorldData, UpdateTransformAndBounds, PreAttachUpdate, PostAttachUpdate, OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::AttachChild, NiNode::InsertChildAt, NiNode::DetachChild1, NiNode::DetachChild2, NiNode::DetachChildAt1, NiNode::DetachChildAt2, NiNode::SetAt1, NiNode::SetAt2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateObjectUpwards, NiAVObject::SetParent: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::~NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24); out of line at 0xee0890
// NiAVObject::FindCollisionObjectRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// SetEulerAnglesXYZ, ToEulerAnglesXYZ: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_x, a_y, a_z: GUESS(low)
// NiNode::children, NiNode::childrenSize, NiNode::unk110, NiNode::unk120: GUESS(low)
// NiNode::NiNode (NG declares it as NiNode::Ctor), a_arrBufLen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NiObject.h"
#include "../../bscore/BSFixedString.h"

#include <intrin.h>
#include <cstdint>

class bhkCollisionObject;
class NiNode;
class NiExtraData;
class NiTimeController;
class NiCullingProcess;
class TESObjectREFR;
class NiAVObject;
class PerformOpFunc;

class NiUpdateData {
public:
	enum : std::uint32_t { kDirty = 1u << 0 };

	float         time;   // 00
	std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 8, "NiUpdateData size");

enum class COL_LAYER : std::uint32_t {};

// A flag-word bit test by bit index (cookbook rule 16).
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
	return ((a_flags >> a_bit) & 1) != 0;
}

template <class T>
class NiPointer {
public:
	NiPointer& operator=(T* a_object)
	{
		T* old = pointer;
		if (old != a_object) {
			if (a_object) {
				// hot path: reference counts are bumped atomically
				_InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
			}
			pointer = a_object;
			if (old) {
				// hot path: reference counts are dropped atomically
				if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount)) == 0) {
					old->DeleteThis();
				}
			}
		}
		return *this;
	}

	T* pointer{ nullptr };  // 00
};

class NiPoint3 {
public:
	// component-wise copy: the engine's point type copies x, y, z one by one
	NiPoint3& operator=(const NiPoint3& a_other)
	{
		x = a_other.x;
		y = a_other.y;
		z = a_other.z;
		return *this;
	}

	float x;  // 00
	float y;  // 04
	float z;  // 08
};

class NiMatrix3 {
public:
	void SetEulerAnglesXYZ(float a_x, float a_y, float a_z);  // external: 0xede280
	bool ToEulerAnglesXYZ(float& a_x, float& a_y, float& a_z) const;  // external: 0xeddc30

	float entry[3][3];  // 00
};

class NiTransform {
public:
	NiTransform operator*(const NiTransform& a_rhs) const;

	NiMatrix3 rotate;     // 00
	NiPoint3  translate;  // 24
	float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiBound {
public:
	NiPoint3 center;  // 00
	float    radius;  // 0C
};

// Reports whether a transform slot holds no usable data yet (callee at 0xef5c60).
bool IsInvalid(const NiTransform* a_transform);

struct NiRTTILink {
	const char*       name;    // 00
	const NiRTTILink* parent;  // 08
};

extern const NiRTTI NiRTTI_BSFlattenedBoneTree;
extern const NiRTTI NiRTTI_bhkCollisionObject;
extern const BSFixedString kBoneMapName;

class NiObjectNET : public NiObject {
public:
	bool RegisterStreamables(NiStream& a_stream) override;       // 1A
	NiExtraData* GetExtraData(const BSFixedString& a_key) const;

	BSFixedString      name;           // 10
	NiTimeController*  controllers;    // 18
	NiExtraData**      extra;          // 20
	std::uint16_t      extraDataSize;  // 28
	std::uint16_t      maxExtraData;   // 2A
	std::uint32_t      unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiCollisionObject : public NiObject {
public:
	virtual void Unk_25();  // 25
	virtual void Unk_26();  // 26
	virtual void Unk_27();  // 27
	virtual void Unk_28();  // 28
	virtual void Unk_29();  // 29

	NiAVObject* sceneObject;  // 10
};

class NiAVObject : public NiObjectNET {
public:
	~NiAVObject() override;  // 00
	bool RegisterStreamables(NiStream& a_stream) override;  // 1A

	virtual void UpdateControllers(NiUpdateData& a_data);               // 25
	virtual void PerformOp(PerformOpFunc& a_func);                      // 26
	virtual void AttachProperty();                                      // 27
	virtual void SetMaterialNeedsUpdate();                              // 28
	virtual void SetDefaultMaterialNeedsUpdateFlag();                   // 29
	virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);   // 2A

    virtual void SetSelectiveUpdateFlags(bool& a_update, bool a_transforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_flags);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_flags);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_flags);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34

	void SetName(const BSFixedString& a_name);
	NiAVObject* Clone();
	void RecalculateWorldTransform();
	void UpdateObjectUpwards(NiUpdateData& a_data);
	void UpdateSelectedObjectUpwards(NiUpdateData& a_data);
	void SetParent(NiNode* a_parent);
	static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);
	static NiCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_object);

	void SetCollisionLayer(COL_LAYER a_collisionLayer);
	void SetCollisionLayerAndGroup(COL_LAYER a_collisionLayer, std::uint32_t a_group);
	bhkCollisionObject* GetCollisionObject() const;
	// noinline: the pinned image calls this method out of line at its call sites.
	__declspec(noinline) bhkCollisionObject* GetCollisionObject();
	void UpdateRigidConstraints(bool a_enable, std::uint8_t a_arg2 = 1, std::uint32_t a_arg3 = 1);

	static constexpr std::uint32_t kFlagBit9 = 9;

	NiNode*                      parent;                   // 30
	std::uint32_t                parentIndex;              // 38
	std::uint32_t                unk3C;                    // 3C
	NiPointer<NiCollisionObject> collisionObject;          // 40
	NiTransform                  local;                    // 48
	NiTransform                  world;                    // 7C
	NiTransform                  previousWorld;            // B0
	NiBound                      worldBound;               // E4
	std::uint32_t                flags;                    // F4
	TESObjectREFR*               userData;                 // F8
	float                        fadeAmount;               // 100
	std::uint32_t                lastUpdatedFrameCounter;  // 104
	std::uint8_t                 lodMode;                  // 108
	std::uint8_t                 flags02;                  // 109
	std::uint16_t                unk10A;                   // 10A
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject {
public:
    explicit NiNode(std::uint16_t a_arrBufLen);

    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvailable);  // 35
    virtual void InsertChildAt(std::uint32_t a_index, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_out);  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_index, NiPointer<NiAVObject>& a_out);  // 39
    virtual void DetachChildAt2(std::uint32_t a_index);  // 3A
    virtual void SetAt1(std::uint32_t a_index, NiAVObject* a_child, NiPointer<NiAVObject>& a_out);  // 3B
    virtual void SetAt2(std::uint32_t a_index, NiAVObject* a_child);  // 3C
    // Parent update dispatch. The pinned callers supply only the receiver.
    virtual void Unk_1E8();  // 3D

    bool Functionfde7a0();
    void QueryFlag(bool* value);
    void Functionee2310(PerformOpFunc& a_func);
    void UpdateControllers(NiUpdateData& a_data) override;  // 25

    std::uint64_t unk110;        // 110
    NiAVObject**  children;      // 118
    std::uint16_t unk120;        // 120
    std::uint16_t childrenSize;  // 122
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

void ApplyCollisionLayer(NiAVObject* a_object, const COL_LAYER& a_layer);
struct CollisionLayerAndGroup {
	COL_LAYER     layer;
	std::uint32_t group;
};

void ApplyCollisionLayerAndGroup(NiAVObject* a_object, const CollisionLayerAndGroup& a_args);
void FindCollisionObject(const NiAVObject* a_object, bhkCollisionObject*& a_out);
void EnableRigidConstraints(NiAVObject* a_object, const std::uint8_t& a_arg);
void DisableRigidConstraints(NiAVObject* a_object, const std::uint8_t& a_arg);

// Clone helpers: the hash tables inside a cloning process.
class CloneHashMap {
public:
	std::uint64_t        _pad00;      // 00
	std::uint32_t        _pad08;      // 08
	std::uint32_t        _capacity;   // 0C
	std::uint32_t        _free;       // 10
	std::uint32_t        _good;       // 14
	const void*          _sentinel;   // 18
	std::uint64_t        _pad20;      // 20
	void*                _entries;    // 28
};
static_assert(sizeof(CloneHashMap) == 0x30, "CloneHashMap size");

extern const std::uint32_t kDefaultCopyType;
extern const std::uint8_t  kDefaultAppendChar;
extern const std::uint8_t  kCloneMapSentinel;
extern const std::uint8_t  kProcessMapSentinel;

// noexcept: the cloning process destructor must not throw, and the target's unwind funclet shows no extra handler
void fUnk_CleanupCloneList1(std::uint32_t* a_table) noexcept;
void fUnk_CleanupCloneList2(std::uint32_t* a_table) noexcept;

class NiCloningProcess {
public:
	NiCloningProcess()
	{
		cloneMap._capacity = 0;
		cloneMap._free = 0;
		cloneMap._good = 0;
		cloneMap._sentinel = &kCloneMapSentinel;
		cloneMap._entries = nullptr;
		processMap._capacity = 0;
		processMap._free = 0;
		processMap._good = 0;
		processMap._sentinel = &kProcessMapSentinel;
		processMap._entries = nullptr;
		copyType = kDefaultCopyType;
		appendChar = kDefaultAppendChar;
		unk68.z = 1.0f;
		unk68.y = 1.0f;
		unk68.x = 1.0f;
	}

	~NiCloningProcess()
	{
		fUnk_CleanupCloneList1(&processMap._pad08);
		fUnk_CleanupCloneList2(&cloneMap._pad08);
	}

	CloneHashMap  cloneMap;    // 00
	CloneHashMap  processMap;  // 30
	std::uint32_t copyType;    // 60
	char          appendChar;  // 64
	std::uint16_t unk65;       // 65
	NiPoint3      unk68;       // 68
};
static_assert(sizeof(NiCloningProcess) == 0x78, "NiCloningProcess size");

bool FindBone(NiExtraData* a_boneMap, const BSFixedString& a_name, NiAVObject*& a_out);
NiAVObject* FindFlattenedBone(NiAVObject* a_tree, const BSFixedString& a_name, bool a_flag);
