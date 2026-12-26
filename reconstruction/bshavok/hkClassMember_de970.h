// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// hkaAnimationMembers, hkaAnimationBindingMembers, hkaSkeletonMapperDataMembers, hkxAnimatedFloatMembers, hkxAnimatedMatrixMembers, hkxAnimatedVectorMembers, hkxIndexBufferMembers, hkxLightMembers, hkxMaterialEffectMembers, hkxMaterialShaderMembers, hkxMaterialTextureStageMembers, hkxVertexDescriptionElementDeclMembers, hkxVertexFloatDataChannelMembers, hkClassMembers: GUESS(medium); the class name is the one its description at startup carries, the suffix is a guess
// hkClassFlagValuesEnum, hkaAnimationAnimationTypeEnum, hkaAnimationBindingBlendHintEnum, hkaSkeletonMapperDataMappingTypeEnum, hkxAttributeHintEnum, hkxIndexBufferIndexTypeEnum, hkxLightLightTypeEnum, hkxMaterialEffectEffectTypeEnum, hkxMaterialShaderShaderTypeEnum, hkxMaterialTextureTypeEnum, hkxVertexDescriptionDataTypeEnum, hkxVertexDescriptionDataUsageEnum, hkxVertexFloatDataChannelVertexFloatDimensionsEnum: GUESS(medium); the game names both the class and the enum, the suffix is a guess
// hkClassClass, hkClassEnumClass, hkClassMemberClass, hkCustomAttributesClass, hkReferencedObjectClass, hkaAnimatedReferenceFrameClass, hkaAnimationClass, hkaAnnotationTrackClass, hkaSkeletonClass, hkaSkeletonMapperDataChainMappingClass, hkaSkeletonMapperDataSimpleMappingClass: GUESS(medium); the game names the class, the suffix is a guess
// kMemberAngle, kMemberAnimation, kMemberAnnotationTracks, kMemberAttributes, kMemberBlendHint, kMemberByteOffset, kMemberByteStride, kMemberChainMappings, kMemberColor, kMemberData, kMemberDeclaredEnums, kMemberDeclaredMembers, kMemberDefaults, kMemberDescribedVersion, kMemberDimensions, kMemberDirection, kMemberDuration, kMemberExtractedMotion, kMemberExtractedMotionMapping, kMemberFlags, kMemberFloatTrackToFloatSlotIndices, kMemberFloats, kMemberGeomEntryName, kMemberHint, kMemberIndexType, kMemberIndices16, kMemberIndices32, kMemberKeepUnmappedLocal, kMemberLength, kMemberMappingType, kMemberMatrices, kMemberName, kMemberNumElements, kMemberNumImplementedInterfaces, kMemberNumberOfFloatTracks, kMemberNumberOfTransformTracks, kMemberObjectSize, kMemberOriginalSkeletonName, kMemberParent, kMemberPerVertexFloats, kMemberPixelEntryName, kMemberPosition, kMemberSimpleMappings: GUESS(low); the texts that name the members, called after what they say
// kMemberSkeletonA, kMemberSkeletonB, kMemberTcoordChannel, kMemberTexture, kMemberTransformTrackToBoneIndices, kMemberType, kMemberUnmappedBones, kMemberUsage, kMemberUsageHint, kMemberVectors, kMemberVertexBaseOffset, kMemberVertexEntryName: GUESS(low); the texts that name the members, called after what they say
#pragma once

#include "hkClassMember_cc8d0.h"

// Enum descriptions. The pointers are defined next to the class that declares the enum.
extern const hkClassEnum* hkClassFlagValuesEnum;
extern const hkClassEnum* hkaAnimationAnimationTypeEnum;
extern const hkClassEnum* hkaAnimationBindingBlendHintEnum;
extern const hkClassEnum* hkaSkeletonMapperDataMappingTypeEnum;
extern const hkClassEnum* hkxAttributeHintEnum;
extern const hkClassEnum* hkxIndexBufferIndexTypeEnum;
extern const hkClassEnum* hkxLightLightTypeEnum;
extern const hkClassEnum* hkxMaterialEffectEffectTypeEnum;
extern const hkClassEnum* hkxMaterialShaderShaderTypeEnum;
extern const hkClassEnum* hkxMaterialTextureTypeEnum;
extern const hkClassEnum* hkxVertexDescriptionDataTypeEnum;
extern const hkClassEnum* hkxVertexDescriptionDataUsageEnum;
extern const hkClassEnum* hkxVertexFloatDataChannelVertexFloatDimensionsEnum;

// Class descriptions, filled at startup.
extern hkClass hkClassClass;
extern hkClass hkClassEnumClass;
extern hkClass hkClassMemberClass;
extern hkClass hkCustomAttributesClass;
extern hkClass hkReferencedObjectClass;
extern hkClass hkaAnimatedReferenceFrameClass;
extern hkClass hkaAnimationClass;
extern hkClass hkaAnnotationTrackClass;
extern hkClass hkaSkeletonClass;
extern hkClass hkaSkeletonMapperDataChainMappingClass;
extern hkClass hkaSkeletonMapperDataSimpleMappingClass;

// Texts that name the members. Only their addresses are used.
extern const char kMemberAngle[];  // data at 0x19d6d48
extern const char kMemberAnimation[];  // data at 0x1a0b668
extern const char kMemberAnnotationTracks[];  // data at 0x1a0be20
extern const char kMemberAttributes[];  // data at 0x19bd3d0
extern const char kMemberBlendHint[];  // data at 0x1a0b6b8
extern const char kMemberByteOffset[];  // data at 0x1a15068
extern const char kMemberByteStride[];  // data at 0x1a15bc8
extern const char kMemberChainMappings[];  // data at 0x1a0b4b0
extern const char kMemberColor[];  // data at 0x1a155b0
extern const char kMemberData[];  // data at 0x19bd5e8
extern const char kMemberDeclaredEnums[];  // data at 0x19bd3a0
extern const char kMemberDeclaredMembers[];  // data at 0x19bd3b0
extern const char kMemberDefaults[];  // data at 0x19bd3c0
extern const char kMemberDescribedVersion[];  // data at 0x19bea48
extern const char kMemberDimensions[];  // data at 0x1a147c0
extern const char kMemberDirection[];  // data at 0x1a004e8
extern const char kMemberDuration[];  // data at 0x19dc500
extern const char kMemberExtractedMotion[];  // data at 0x19dcc40
extern const char kMemberExtractedMotionMapping[];  // data at 0x1a0b4d0
extern const char kMemberFlags[];  // data at 0x19bd3dc
extern const char kMemberFloatTrackToFloatSlotIndices[];  // data at 0x1a0b698
extern const char kMemberFloats[];  // data at 0x1a0b214
extern const char kMemberGeomEntryName[];  // data at 0x1a15710
extern const char kMemberHint[];  // data at 0x1a146cc
extern const char kMemberIndexType[];  // data at 0x1a148d0
extern const char kMemberIndices16[];  // data at 0x1a10c90
extern const char kMemberIndices32[];  // data at 0x1a10ca0
extern const char kMemberKeepUnmappedLocal[];  // data at 0x1a0b4e8
extern const char kMemberLength[];  // data at 0x1a0ee10
extern const char kMemberMappingType[];  // data at 0x1a0b500
extern const char kMemberMatrices[];  // data at 0x1a14d10
extern const char kMemberName[];  // data at 0x19bb2ec
extern const char kMemberNumElements[];  // data at 0x1a15bd8
extern const char kMemberNumImplementedInterfaces[];  // data at 0x19bd380
extern const char kMemberNumberOfFloatTracks[];  // data at 0x1a0be08
extern const char kMemberNumberOfTransformTracks[];  // data at 0x1a0bdf0
extern const char kMemberObjectSize[];  // data at 0x19bd370
extern const char kMemberOriginalSkeletonName[];  // data at 0x1a0b650
extern const char kMemberParent[];  // data at 0x19bd354
extern const char kMemberPerVertexFloats[];  // data at 0x1a147b0
extern const char kMemberPixelEntryName[];  // data at 0x1a15720
extern const char kMemberPosition[];  // data at 0x19bb320
extern const char kMemberSimpleMappings[];  // data at 0x1a0b4a0
extern const char kMemberSkeletonA[];  // data at 0x1a0b480
extern const char kMemberSkeletonB[];  // data at 0x1a0b490
extern const char kMemberTcoordChannel[];  // data at 0x1a155f8
extern const char kMemberTexture[];  // data at 0x1a14c88
extern const char kMemberTransformTrackToBoneIndices[];  // data at 0x1a0b678
extern const char kMemberType[];  // data at 0x19bdde8
extern const char kMemberUnmappedBones[];  // data at 0x1a0b4c0
extern const char kMemberUsage[];  // data at 0x1a15bbc
extern const char kMemberUsageHint[];  // data at 0x1a14c90
extern const char kMemberVectors[];  // data at 0x1a14788
extern const char kMemberVertexBaseOffset[];  // data at 0x1a15a70
extern const char kMemberVertexEntryName[];  // data at 0x1a15700

// Member tables of the animation and scene data libraries, and of hkClass itself, one for each described class.
extern hkClassMember hkaAnimationMembers[6];
extern hkClassMember hkaAnimationBindingMembers[5];
extern hkClassMember hkaSkeletonMapperDataMembers[8];
extern hkClassMember hkxAnimatedFloatMembers[2];
extern hkClassMember hkxAnimatedMatrixMembers[2];
extern hkClassMember hkxAnimatedVectorMembers[2];
extern hkClassMember hkxIndexBufferMembers[5];
extern hkClassMember hkxLightMembers[5];
extern hkClassMember hkxMaterialEffectMembers[3];
extern hkClassMember hkxMaterialShaderMembers[6];
extern hkClassMember hkxMaterialTextureStageMembers[3];
extern hkClassMember hkxVertexDescriptionElementDeclMembers[5];
extern hkClassMember hkxVertexFloatDataChannelMembers[2];
extern hkClassMember hkClassMembers[10];
