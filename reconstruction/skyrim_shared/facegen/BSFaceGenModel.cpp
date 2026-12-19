// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction; adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x435cb0 BSFaceGenModel::~BSFaceGenModel
#include "BSFaceGenModel.h"
BSFaceGenModel::BSFaceGenModel() {}
BSFaceGenModel::~BSFaceGenModel() { if(modelMeshData.data) { auto* old=modelMeshData.data; modelMeshData.data=nullptr; ReleaseFaceMesh(old); } }

