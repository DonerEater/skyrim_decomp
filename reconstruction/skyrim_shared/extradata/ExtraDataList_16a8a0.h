// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ExtraMultiBound, ExtraOcclusionShape, ExtraPortal, ExtraRoom, ExtraCell3D: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraMultiBound::ExtraMultiBound, ExtraMultiBound::~ExtraMultiBound, ExtraOcclusionShape::ExtraOcclusionShape, ExtraOcclusionShape::~ExtraOcclusionShape, ExtraPortal::ExtraPortal, ExtraPortal::~ExtraPortal, ExtraRoom::ExtraRoom, ExtraRoom::~ExtraRoom, ExtraCell3D::ExtraCell3D, ExtraCell3D::~ExtraCell3D: EXE_RTTI
// BSMultiBound, BSOcclusionShape, BSPortal, BSMultiBoundRoom, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views that leave out the classes between them and NiRefObject
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ExtraMultiBound::bound, ExtraOcclusionShape::shape, ExtraPortal::portal, ExtraRoom::room, ExtraCell3D::cellNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetMultiBound, ExtraDataList::SetOcclusionShape, ExtraDataList::SetPortal, ExtraDataList::SetRoom, ExtraDataList::SetCell3D: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// ExtraMultiBound::kType, ExtraOcclusionShape::kType, ExtraPortal::kType, ExtraRoom::kType, ExtraCell3D::kType: GUESS(low)
// a_bound, a_shape, a_portal, a_room, a_node, context, guard, record: GUESS(low)
#pragma once
#include "ExtraDataListBase.h"
#include "../../gamebryo/nimain/NiPointer.h"

// Extra data that keeps one counted scene object. The original grouping is not known.

// The scene objects the records count; nothing else of them is used here.
class BSMultiBound : public NiRefObject {};

class BSOcclusionShape : public NiRefObject {};

class BSPortal : public NiRefObject {};

class BSMultiBoundRoom : public NiRefObject {};

class NiNode : public NiRefObject {};

// A bounding volume.
class ExtraMultiBound : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kMultiBound;
    ExtraMultiBound() {}
    ~ExtraMultiBound() override;
    NiPointer<BSMultiBound> bound;  // 10
};

// An occlusion shape.
class ExtraOcclusionShape : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kOcclusionShape;
    ExtraOcclusionShape();
    ~ExtraOcclusionShape() override;
    NiPointer<BSOcclusionShape> shape;  // 10
};

// A portal between rooms.
class ExtraPortal : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kPortal;
    ExtraPortal();
    ~ExtraPortal() override;
    NiPointer<BSPortal> portal;  // 10
};

// A room.
class ExtraRoom : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kRoom;
    ExtraRoom() {}
    ~ExtraRoom() override;
    NiPointer<BSMultiBoundRoom> room;  // 10
};

// The scene node of a cell.
class ExtraCell3D : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kCell3D;
    ExtraCell3D() {}
    ~ExtraCell3D() override;
    NiPointer<NiNode> cellNode;  // 10
};

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListBase
{
public:
    void SetMultiBound(BSMultiBound* a_bound);
    void SetOcclusionShape(BSOcclusionShape* a_shape);
    void SetPortal(BSPortal* a_portal);
    void SetRoom(BSMultiBoundRoom* a_room);
    void SetCell3D(NiNode* a_node);
};
