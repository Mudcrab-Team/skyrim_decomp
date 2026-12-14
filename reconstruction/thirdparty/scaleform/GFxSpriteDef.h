// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: SKELETON_TODO_CODE_ORIGIN (state the actual origin and any adaptation)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/GFxTimelineIODef.h for GFxTimelineIODef.
// GFxSpriteDef, GFxSpriteDef::ctor, GFxSpriteDef::~GFxSpriteDef, GFxSpriteDef::GetResourceTypeCode, GFxSpriteDef::Unk_05, GFxSpriteDef::GetVersion, GFxSpriteDef::CreateCharacter, GFxSpriteDef::GetFrameCount, GFxSpriteDef::GetMovieTagArray, GFxSpriteDef::GetImportTagArray, GFxSpriteDef::GetLabeledFrame, GFxSpriteDef::SetLoadingExecuteTagList, GFxSpriteDef::AddFrameName, GFxSpriteDef::GetWidth, GFxSpriteDef::GetHeight, GFxSpriteDef::GetMovieData, GFxSpriteDef::GetBounds, GFxSpriteDef::GetLoadingFrame, GFxSpriteDef::GetSWFFlags, GFxSpriteDef::Unk_16, GFxSpriteDef::Unk_17, GFxSpriteDef::GetFileURL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSpriteDef::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// GPointF, GFxCharacter, ExecuteTagList, GString, GFxLog, GFxMovieDataDef, GRectF: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/GFxTimelineIODef.h"

class GPointF;
class GFxCharacter;
class ExecuteTagList;
class GString;
class GFxLog;
class GFxMovieDataDef;
class GRectF;

class GFxSpriteDef : public GFxTimelineIODef
{
public:
    virtual ~GFxSpriteDef() ;  // 00
    virtual std::uint32_t GetResourceTypeCode() const ;  // 02
    virtual bool Unk_05(const GPointF& a_pt, bool a_arg2, void* a_arg3) ;  // 05
    virtual std::uint32_t GetVersion() ;  // 08
    virtual GFxCharacter* CreateCharacter() ;  // 09
    virtual std::uint32_t GetFrameCount() ;  // 0A
    virtual ExecuteTagList* GetMovieTagArray(ExecuteTagList& a_data, std::int32_t a_frameNumber) ;  // 0B
    virtual ExecuteTagList* GetImportTagArray(ExecuteTagList& a_data, std::int32_t a_frameNumber) ;  // 0C
    virtual bool GetLabeledFrame(const char* a_label, std::int32_t& a_frameNumber, bool a_labelIsNumber) ;  // 0D
    virtual void SetLoadingExecuteTagList(ExecuteTagList* a_data) ;  // 0E
    virtual void AddFrameName(GString* a_name, GFxLog* a_log) ;  // 0F
    virtual float GetWidth();  // 10
    virtual float GetHeight();  // 11
    virtual GFxMovieDataDef* GetMovieData();  // 12
    virtual void GetBounds(GRectF& a_bounds);  // 13
    virtual std::int32_t GetLoadingFrame();  // 14
    virtual std::uint32_t GetSWFFlags();  // 15
    virtual void* Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual const char* GetFileURL();  // 18
    GFxSpriteDef();  // compared: 0xd5a700
};
