// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xde970 hkaAnimationMembers (startup)
// CI hash: 0xde970 ??__EhkaAnimationMembers@@YAXXZ
// 0xdea60 hkaAnimationBindingMembers (startup)
// CI hash: 0xdea60 ??__EhkaAnimationBindingMembers@@YAXXZ
// 0xdf690 hkaSkeletonMapperDataMembers (startup)
// CI hash: 0xdf690 ??__EhkaSkeletonMapperDataMembers@@YAXXZ
// 0xe1760 hkxAnimatedFloatMembers (startup)
// CI hash: 0xe1760 ??__EhkxAnimatedFloatMembers@@YAXXZ
// 0xe1840 hkxAnimatedMatrixMembers (startup)
// CI hash: 0xe1840 ??__EhkxAnimatedMatrixMembers@@YAXXZ
// 0xe19f0 hkxAnimatedVectorMembers (startup)
// CI hash: 0xe19f0 ??__EhkxAnimatedVectorMembers@@YAXXZ
// 0xe2070 hkxIndexBufferMembers (startup)
// CI hash: 0xe2070 ??__EhkxIndexBufferMembers@@YAXXZ
// 0xe2150 hkxLightMembers (startup)
// CI hash: 0xe2150 ??__EhkxLightMembers@@YAXXZ
// 0xe22b0 hkxMaterialEffectMembers (startup)
// CI hash: 0xe22b0 ??__EhkxMaterialEffectMembers@@YAXXZ
// 0xe23f0 hkxMaterialShaderMembers (startup)
// CI hash: 0xe23f0 ??__EhkxMaterialShaderMembers@@YAXXZ
// 0xe2600 hkxMaterialTextureStageMembers (startup)
// CI hash: 0xe2600 ??__EhkxMaterialTextureStageMembers@@YAXXZ
// 0xe33e0 hkxVertexDescriptionElementDeclMembers (startup)
// CI hash: 0xe33e0 ??__EhkxVertexDescriptionElementDeclMembers@@YAXXZ
// 0xe3470 hkxVertexFloatDataChannelMembers (startup)
// CI hash: 0xe3470 ??__EhkxVertexFloatDataChannelMembers@@YAXXZ
// 0xe3780 hkClassMembers (startup)
// CI hash: 0xe3780 ??__EhkClassMembers@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_de970.h"

// The enum descriptions belong to other files, so their pointers are not constants here:
// the compiler lays out everything else and copies the pointers at startup.

hkClassMember hkaAnimationMembers[] = {
    { kMemberType, nullptr, hkaAnimationAnimationTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT32, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x14, nullptr },
    { kMemberNumberOfTransformTracks, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberNumberOfFloatTracks, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x1C, nullptr },
    { kMemberExtractedMotion, &hkaAnimatedReferenceFrameClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberAnnotationTracks, &hkaAnnotationTrackClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
};

hkClassMember hkaAnimationBindingMembers[] = {
    { kMemberOriginalSkeletonName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberAnimation, &hkaAnimationClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberTransformTrackToBoneIndices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_INT16, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberFloatTrackToFloatSlotIndices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_INT16, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberBlendHint, nullptr, hkaAnimationBindingBlendHintEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
};

hkClassMember hkaSkeletonMapperDataMembers[] = {
    { kMemberSkeletonA, &hkaSkeletonClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberSkeletonB, &hkaSkeletonClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberSimpleMappings, &hkaSkeletonMapperDataSimpleMappingClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberChainMappings, &hkaSkeletonMapperDataChainMappingClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberUnmappedBones, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_INT16, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberExtractedMotionMapping, nullptr, nullptr, hkClassMember::TYPE_QSTRANSFORM, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
    { kMemberKeepUnmappedLocal, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x70, nullptr },
    { kMemberMappingType, nullptr, hkaSkeletonMapperDataMappingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT32, 0, hkClassMember::FLAGS_NONE, 0x74, nullptr },
};

hkClassMember hkxAnimatedFloatMembers[] = {
    { kMemberFloats, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_REAL, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberHint, nullptr, hkxAttributeHintEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
};

hkClassMember hkxAnimatedMatrixMembers[] = {
    { kMemberMatrices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_MATRIX4, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberHint, nullptr, hkxAttributeHintEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
};

hkClassMember hkxAnimatedVectorMembers[] = {
    { kMemberVectors, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VECTOR4, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberHint, nullptr, hkxAttributeHintEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
};

hkClassMember hkxIndexBufferMembers[] = {
    { kMemberIndexType, nullptr, hkxIndexBufferIndexTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberIndices16, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberIndices32, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT32, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberVertexBaseOffset, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
    { kMemberLength, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x3C, nullptr },
};

hkClassMember hkxLightMembers[] = {
    { kMemberType, nullptr, hkxLightLightTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberPosition, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberDirection, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberColor, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
    { kMemberAngle, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x44, nullptr },
};

hkClassMember hkxMaterialEffectMembers[] = {
    { kMemberName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberType, nullptr, hkxMaterialEffectEffectTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberData, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
};

hkClassMember hkxMaterialShaderMembers[] = {
    { kMemberName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberType, nullptr, hkxMaterialShaderShaderTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberVertexEntryName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberGeomEntryName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberPixelEntryName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberData, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
};

hkClassMember hkxMaterialTextureStageMembers[] = {
    { kMemberTexture, &hkReferencedObjectClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberUsageHint, nullptr, hkxMaterialTextureTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT32, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberTcoordChannel, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC, nullptr },
};

hkClassMember hkxVertexDescriptionElementDeclMembers[] = {
    { kMemberByteOffset, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberType, nullptr, hkxVertexDescriptionDataTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT16, 0, hkClassMember::FLAGS_NONE, 0x4, nullptr },
    { kMemberUsage, nullptr, hkxVertexDescriptionDataUsageEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT16, 0, hkClassMember::FLAGS_NONE, 0x6, nullptr },
    { kMemberByteStride, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberNumElements, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC, nullptr },
};

hkClassMember hkxVertexFloatDataChannelMembers[] = {
    { kMemberPerVertexFloats, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_REAL, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberDimensions, nullptr, hkxVertexFloatDataChannelVertexFloatDimensionsEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
};

hkClassMember hkClassMembers[] = {
    { kMemberName, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberParent, &hkClassClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberObjectSize, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberNumImplementedInterfaces, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x14, nullptr },
    { kMemberDeclaredEnums, &hkClassEnumClass, nullptr, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberDeclaredMembers, &hkClassMemberClass, nullptr, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberDefaults, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x38, nullptr },
    { kMemberAttributes, &hkCustomAttributesClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::SERIALIZE_IGNORED, 0x40, nullptr },
    { kMemberFlags, nullptr, hkClassFlagValuesEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT32, 0, hkClassMember::FLAGS_NONE, 0x48, nullptr },
    { kMemberDescribedVersion, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x4C, nullptr },
};
