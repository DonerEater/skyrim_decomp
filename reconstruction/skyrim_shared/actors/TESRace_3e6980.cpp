// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: from the pinned image listing; the array stand-ins follow the merged bscore/BSTArray_73c7e0.h, the constructor of the face data the merged unmapped/support/Obj3eafe0, the element access CommonLibSSE-NG, BSTArray::Append the small array of Obj79e930_79e930 (pull request 4634 at 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3e6980 TESRace::Function3e6980
// CI hash: 0x3e6980 ?Function3e6980@TESRace@@QEAAXHIPEAVBGSHeadPart@@@Z
// 0x3e8650 TESRace::Function3e8650
// CI hash: 0x3e8650 ?Function3e8650@TESRace@@QEAAXHIPEAVBGSTextureSet@@@Z
// Adapted bodies: FaceRelatedData::FaceRelatedData, from Obj3eafe0::Obj3eafe0 in the merged unmapped/support/Obj3eafe0 (CC0-1.0), with the community member names; BSTArrayAllocatorFunctor::BSTArrayAllocatorFunctor, from the merged bscore/BSTArray_73c7e0.h (MIT); BSTArray::Append, from BSTSmallArray::push_back in skyrim/ai/movement/Obj79e930_79e930 (pull request 4634 at 25741b858b, same contributor, MIT); BSTArray::operator[] and BSTArray::data, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT)
#include "TESRace_3e6980.h"

// Stores a head part at an index of the head part list of one sex; a null part is ignored. The face data is made on first use.
void TESRace::Function3e6980(std::int32_t a_sex, std::uint32_t a_index, BGSHeadPart* a_part)
{
    if (a_part) {
        if (!faceRelatedData[a_sex]) {
            faceRelatedData[a_sex] = new FaceRelatedData();
        }
        FaceRelatedData* const faceData = faceRelatedData[a_sex];
        if (!faceData->headParts) {
            faceData->headParts = new BSTArray<BGSHeadPart*>();
        }
        std::uint32_t entry = faceData->headParts->_size;
        if (entry <= a_index) {
            faceData->headParts->Reserve(a_index + 1);
            // NOTE: original adds too few empty entries when a_index is past the end, so the value then lands before a_index.
            while (++entry < a_index - 1) {
                faceData->headParts->AddSlot() = nullptr;
            }
            faceData->headParts->Append(a_part);
        } else {
            (*faceData->headParts)[a_index] = a_part;
        }
    }
}

// Stores a texture set at an index of the face detail list of one sex; a null set is ignored. The face data is made on first use.
void TESRace::Function3e8650(std::int32_t a_sex, std::uint32_t a_index, BGSTextureSet* a_textures)
{
    if (a_textures) {
        if (!faceRelatedData[a_sex]) {
            faceRelatedData[a_sex] = new FaceRelatedData();
        }
        FaceRelatedData* const faceData = faceRelatedData[a_sex];
        if (!faceData->faceDetailsTextureSets) {
            faceData->faceDetailsTextureSets = new BSTArray<BGSTextureSet*>();
        }
        std::uint32_t entry = faceData->faceDetailsTextureSets->_size;
        if (entry <= a_index) {
            faceData->faceDetailsTextureSets->Reserve(a_index + 1);
            // NOTE: original adds too few empty entries when a_index is past the end, so the value then lands before a_index.
            while (++entry < a_index - 1) {
                faceData->faceDetailsTextureSets->AddSlot() = nullptr;
            }
            faceData->faceDetailsTextureSets->Append(a_textures);
        } else {
            (*faceData->faceDetailsTextureSets)[a_index] = a_textures;
        }
    }
}
