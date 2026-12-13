// Source exposure: mixed (community headers; symbol files; CrashLogger PDB; sibling decompilation; pinned image).
// Code origin: adapted in part; the out-of-line NiControllerManager bodies are original reconstructions from the pinned image listing, while 0xf53080 (NiTArray::~NiTArray) and the header helper bodies named under Adapted bodies are adapted from the cited sources.
// Adapted bodies: NiTArray::~NiTArray (0xf53080, NiTArray.h), NiTSet::~NiTSet (NiTSet.h), NiTMallocInterface::Deallocate (NiTCollection.h) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/; the three also resemble the FNV bodies cited below.
// Sibling pins: permitted by AGENTS.md ('Keep private inputs private'): momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5, both CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:80
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c20000_od_ob1_variant.cpp:3252
// NiTArray::~NiTArray, NiTSet::~NiTSet, NiTMallocInterface::Deallocate: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bodies named under Adapted bodies
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf4f100 NiControllerManager::CreateClone
// CI hash: 0xf4f100 ?CreateClone@NiControllerManager@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xf4f270 NiControllerManager::CopyMembers
// CI hash: 0xf4f270 ?CopyMembers@NiControllerManager@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// 0xf4f360 NiControllerManager::LoadBinary
// CI hash: 0xf4f360 ?LoadBinary@NiControllerManager@@UEAAXAEAVNiStream@@@Z
// 0xf4f680 NiControllerManager::SaveBinary
// CI hash: 0xf4f680 ?SaveBinary@NiControllerManager@@UEAAXAEAVNiStream@@@Z
// 0xf4fce0 NiControllerManager::~NiControllerManager
// CI hash: 0xf4fce0 ??1NiControllerManager@@UEAA@XZ
// 0xf4fe10 NiControllerManager::Update
// CI hash: 0xf4fe10 ?Update@NiControllerManager@@UEAAXAEAVNiUpdateData@@@Z
// 0xf4feb0 NiControllerManager::AddSequenceFromFile
// CI hash: 0xf4feb0 ?AddSequenceFromFile@NiControllerManager@@QEAAPEAVNiControllerSequence@@PEBDIAEBVBSFixedString@@@Z
// 0xf4ff80 NiControllerManager::AddSequenceFromFile
// CI hash: 0xf4ff80 ?AddSequenceFromFile@NiControllerManager@@QEAAPEAVNiControllerSequence@@AEBVNiStream@@IAEBVBSFixedString@@@Z
// 0xf50050 NiControllerManager::AddSequencesFromFile
// CI hash: 0xf50050 ?AddSequencesFromFile@NiControllerManager@@QEAA_NPEBD@Z
// 0xf50860 NiControllerManager::Functionf50860
// CI hash: 0xf50860 ?Functionf50860@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@@Z
// 0xf50b00 NiControllerManager::Functionf50b00
// CI hash: 0xf50b00 ?Functionf50b00@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@0MH_NM0@Z
// 0xf50b90 NiControllerManager::Functionf50b90
// CI hash: 0xf50b90 ?Functionf50b90@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M0HMM0@Z
// 0xf50db0 NiControllerManager::Functionf50db0
// CI hash: 0xf50db0 ?Functionf50db0@NiControllerManager@@QEAA_NAEBVBSFixedString@@0MMHMM0@Z
// 0xf50fd0 NiControllerManager::Functionf50fd0
// CI hash: 0xf50fd0 ?Functionf50fd0@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z
// 0xf51160 NiControllerManager::Functionf51160
// CI hash: 0xf51160 ?Functionf51160@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@0M@Z
// 0xf511b0 NiControllerManager::Functionf511b0
// CI hash: 0xf511b0 ?Functionf511b0@NiControllerManager@@QEAA_NAEBVBSFixedString@@0MHMM@Z
// 0xf51390 NiControllerManager::Functionf51390
// CI hash: 0xf51390 ?Functionf51390@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z
// 0xf51520 NiControllerManager::Functionf51520
// CI hash: 0xf51520 ?Functionf51520@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@0M@Z
// 0xf516f0 NiControllerManager::Functionf516f0
// CI hash: 0xf516f0 ?Functionf516f0@NiControllerManager@@QEAA_NAEBUAnimOverride@@@Z
// 0xf51900 NiControllerManager::Functionf51900
// CI hash: 0xf51900 ?Functionf51900@NiControllerManager@@QEAA_NAEBVBSFixedString@@0MH0@Z
// 0xf51a60 NiControllerManager::Functionf51a60
// CI hash: 0xf51a60 ?Functionf51a60@NiControllerManager@@QEAA_NAEBVBSFixedString@@MMH0@Z
// 0xf51bd0 NiControllerManager::Functionf51bd0
// CI hash: 0xf51bd0 ?Functionf51bd0@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@AEBVBSFixedString@@MH0@Z
// 0xf51c50 NiControllerManager::Functionf51c50
// CI hash: 0xf51c50 ?Functionf51c50@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@MMH0@Z
// 0xf51f70 NiControllerManager::Functionf51f70
// CI hash: 0xf51f70 ?Functionf51f70@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@0MEM@Z
// 0xf52390 NiControllerManager::Functionf52390
// CI hash: 0xf52390 ?Functionf52390@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@0M@Z
// 0xf52020 NiControllerManager::Functionf52020
// CI hash: 0xf52020 ?Functionf52020@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z
// 0xf52200 NiControllerManager::Functionf52200
// CI hash: 0xf52200 ?Functionf52200@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z
// 0xf52a70 NiControllerManager::NiControllerManager
// CI hash: 0xf52a70 ??0NiControllerManager@@QEAA@XZ
// 0xf53080 NiTArray<NiPointer<NiControllerSequence>,NiTNewInterface<NiPointer<NiControllerSequence>>>::~NiTArray
// CI hash: 0xf53080 ??1?$NiTArray@V?$NiPointer@VNiControllerSequence@@@@V?$NiTNewInterface@V?$NiPointer@VNiControllerSequence@@@@@@@@UEAA@XZ
#include "NiControllerManager.h"

// Releases owned sequences, temporary blend sequences, and listener before member teardown.
NiControllerManager::~NiControllerManager()
{
    sequenceArray.RemoveAll();
    tempBlendSeqs.RemoveAll();
    delete listener;
}

// Copies controller properties, cloned sequences, and cloned object palette into a_dest.
void NiControllerManager::CopyMembers(NiControllerManager* a_dest, NiCloningProcess& a_cloning)
{
    NiTimeController::CopyMembers(a_dest, a_cloning);
    a_dest->cumulative = cumulative;
    for (std::uint32_t i = 0; i < sequenceArray._size; ++i) {
        NiControllerSequence* const sequence = sequenceArray._data[i];
        if (sequence) {
            NiControllerSequence* const cloneSeq =
                static_cast<NiControllerSequence*>(sequence->CreateClone(a_cloning));
            a_dest->AddSequence(cloneSeq, kEmptyFixedString, false);
        }
    }
    if (objectPalette) {
        NiAVObjectPalette* const clonePalette =
            static_cast<NiAVObjectPalette*>(objectPalette->CreateClone(a_cloning));
        a_dest->objectPalette = clonePalette;
    }
}

// Allocates and constructs a cloned NiControllerManager and copies members from this instance.
NiObject* NiControllerManager::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext memContext(0x3F);
    NiControllerManager* const clone = new NiControllerManager();
    CopyMembers(clone, a_cloning);
    return clone;
}

// Reads cumulative flag, sequence link IDs, and object palette link ID from a_stream.
void NiControllerManager::LoadBinary(NiStream& a_stream)
{
    NiTimeController::LoadBinary(a_stream);
    std::uint8_t flag;
    a_stream.iStr->ReadValue(flag);
    cumulative = (flag != 0);
    a_stream.ReadMultipleLinkIDs();
    objectPalette = static_cast<NiAVObjectPalette*>(a_stream.ReadLinkID());
}

// Writes cumulative flag, sequence count, sequence link IDs, and object palette link ID to a_stream.
void NiControllerManager::SaveBinary(NiStream& a_stream)
{
    NiTimeController::SaveBinary(a_stream);
    const bool flag = cumulative;
    a_stream.oStr->WriteValue(flag);
    const std::uint32_t numSequences = sequenceArray._size;
    a_stream.oStr->WriteValue(numSequences);
    for (std::uint32_t i = 0; i < numSequences; ++i) {
        NiControllerSequence* const sequence = sequenceArray._data[i];
        if (sequence) {
            a_stream.SaveLinkID(sequence);
        }
    }
    a_stream.SaveLinkID(objectPalette);
}

// Updates active sequences and removes sequences that have become inactive.
void NiControllerManager::Update(NiUpdateData& a_update)
{
    if (!GetActive()) {
        return;
    }
    for (std::uint32_t i = 0; i < activeSequences._size; ++i) {
        NiControllerSequence* const sequence = activeSequences._data[i];
        sequence->Update(a_update.time, true);
        if (sequence->state == NiControllerSequence::AnimState::kInactive) {
            activeSequences.RemoveAt(i);
            --i;
        }
    }
}

// Loads a sequence from a KF file at a_index, assigns fallback accum root name, and registers it.
NiControllerSequence* NiControllerManager::AddSequenceFromFile(
    const char* a_fileName, std::uint32_t a_index, const BSFixedString& a_objectName)
{
    NiPointer<NiControllerSequence> sequence;
    NiControllerSequence::CreateObject(a_fileName, a_index, sequence);
    if (!sequence) {
        return nullptr;
    }
    if (sequence->accumRootName.empty()) {
        sequence->accumRootName = target->name;
    }
    if (!AddSequence(sequence, a_objectName, true)) {
        return nullptr;
    }
    return sequence;
}

// Loads a sequence from a_stream at a_index, assigns fallback accum root name, and registers it.
NiControllerSequence* NiControllerManager::AddSequenceFromFile(
    const NiStream& a_stream, std::uint32_t a_index, const BSFixedString& a_objectName)
{
    NiPointer<NiControllerSequence> sequence;
    NiControllerSequence::CreateObject(a_stream, a_index, sequence);
    if (!sequence) {
        return nullptr;
    }
    if (sequence->accumRootName.empty()) {
        sequence->accumRootName = target->name;
    }
    if (!AddSequence(sequence, a_objectName, true)) {
        return nullptr;
    }
    return sequence;
}

// Loads all sequences from a KF file, ensures fallback accum root names, and registers each.
bool NiControllerManager::AddSequencesFromFile(const char* a_fileName)
{
    NiTObjectArray<NiPointer<NiControllerSequence>> sequences(0, 1);
    if (!NiControllerSequence::CreateObjects(a_fileName, sequences)) {
        return false;
    }

    bool result = true;
    sequenceArray.SetSize(sequenceArray._size + sequences._size);
    for (std::uint32_t i = 0; i < sequences._size; ++i) {
        NiControllerSequence* const sequence = sequences._data[i];
        if (sequence) {
            if (sequence->accumRootName.empty()) {
                sequence->accumRootName = target->name;
            }
            result = result && AddSequence(sequence, kEmptyFixedString, true);
        }
    }
    for (std::uint16_t i = 0; i < sequences._size; ++i) {
        sequences._data[i] = NiPointer<NiControllerSequence>(nullptr);
    }
    sequences._size = 0;
    sequences._freeIdx = 0;
    return result;
}

// Deactivates a_sequence and removes its first entry from activeSequences.
bool NiControllerManager::Functionf50860(NiControllerSequence* a_sequence)
{
    bool removed = false;
    if (a_sequence->Deactivate(0.0f, false)) {
        for (std::uint32_t i = 0; i < activeSequences._size && !removed; ++i) {
            if (activeSequences._data[i] == a_sequence) {
                activeSequences.RemoveAt(i);
                removed = true;
            }
        }
    }
    return removed;
}

// Deactivates active a_source and activates inactive a_dest for cross-fade.
bool NiControllerManager::Functionf50b00(NiControllerSequence* a_source,
    NiControllerSequence* a_dest, float a_duration, std::int32_t a_priority, bool a_startOver,
    float a_weight, NiControllerSequence* a_timeSyncSeq)
{
    if (a_source->state == NiControllerSequence::AnimState::kInactive ||
        a_dest->state != NiControllerSequence::AnimState::kInactive) {
        return false;
    }

    a_source->Deactivate(a_duration, false);
    return a_dest->Functionf57d50(static_cast<std::uint8_t>(a_priority), a_startOver, a_weight,
        a_duration, a_timeSyncSeq, false);
}

// Looks up source, destination, and optional time-sync sequences by name and blends them.
bool NiControllerManager::Functionf50b90(const BSFixedString& a_sourceName,
    const BSFixedString& a_destName, float a_duration, const BSFixedString& a_destTextKey,
    std::int32_t a_priority, float a_weight1, float a_weight2,
    const BSFixedString& a_timeSyncSeqName)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        NiControllerSequence* timeSyncSeq = nullptr;
        if (a_timeSyncSeqName._data) {
            if (!stringMap.GetAt(a_timeSyncSeqName, timeSyncSeq)) {
                return false;
            }
        }

        const char* const destTextKey = a_destTextKey._data;
        return source->Functionf57fc0(dest, a_duration, destTextKey, a_priority, a_weight1,
            a_weight2, timeSyncSeq);
    }
    return false;
}

// Looks up sequences by name and blends them from a specified destination frame.
bool NiControllerManager::Functionf50db0(const BSFixedString& a_sourceName,
    const BSFixedString& a_destName, float a_duration, float a_destFrame, std::int32_t a_priority,
    float a_weight1, float a_weight2, const BSFixedString& a_timeSyncSeqName)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        NiControllerSequence* timeSyncSeq = nullptr;
        if (a_timeSyncSeqName._data) {
            if (!stringMap.GetAt(a_timeSyncSeqName, timeSyncSeq)) {
                return false;
            }
        }

        return source->Functionf581b0(dest, a_duration, a_destFrame, a_priority, a_weight1,
            a_weight2, timeSyncSeq);
    }
    return false;
}

// Looks up source and destination sequences by name and deactivates both with transition.
bool NiControllerManager::Functionf50fd0(
    const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        source->Deactivate(a_duration, true);
        dest->Deactivate(a_duration, true);
        return true;
    }
    return false;
}

// Deactivates both a_source and a_dest sequences with transition over a_duration.
bool NiControllerManager::Functionf51160(
    NiControllerSequence* a_source, NiControllerSequence* a_dest, float a_duration)
{
    a_source->Deactivate(a_duration, true);
    a_dest->Deactivate(a_duration, true);
    return true;
}

// Looks up source and destination sequences by name and starts a morph blend between them.
bool NiControllerManager::Functionf511b0(const BSFixedString& a_sourceName,
    const BSFixedString& a_destName, float a_duration, std::int32_t a_priority,
    float a_weight1, float a_weight2)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        return source->Functionf58370(dest, a_duration, a_priority, a_weight1, a_weight2);
    }
    return false;
}

// Looks up source and destination sequences by name and deactivates both with transition.
bool NiControllerManager::Functionf51390(
    const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        source->Deactivate(a_duration, true);
        dest->Deactivate(a_duration, true);
        return true;
    }
    return false;
}

// Deactivates both a_source and a_dest sequences with transition over a_duration.
bool NiControllerManager::Functionf51520(
    NiControllerSequence* a_source, NiControllerSequence* a_dest, float a_duration)
{
    a_source->Deactivate(a_duration, true);
    a_dest->Deactivate(a_duration, true);
    return true;
}

// Creates a temporary blend sequence for a_sequence and blends from it to a_sequence with a text key.
bool NiControllerManager::Functionf51bd0(NiControllerSequence* a_sequence,
    const BSFixedString& a_destTextKey, float a_duration, std::int32_t a_priority,
    NiControllerSequence* a_timeSyncSeq)
{
    NiControllerSequence* const temp = Functionf52bc0(a_sequence, a_timeSyncSeq);
    return temp->Functionf57fc0(a_sequence, a_duration, a_destTextKey._data, a_priority, 1.0f, 1.0f,
        nullptr);
}

// Blends from a temporary pose sequence to an inactive a_sequence, starting at a_destFrame.
bool NiControllerManager::Functionf51c50(NiControllerSequence* a_sequence, float a_destFrame,
    float a_duration, std::int32_t a_priority, NiControllerSequence* a_timeSyncSeq)
{
    if (a_sequence->state != NiControllerSequence::AnimState::kInactive) {
        return false;
    }
    NiControllerSequence* const temp = Functionf52bc0(a_sequence, a_timeSyncSeq);
    return temp->Functionf581b0(a_sequence, a_duration, a_destFrame, a_priority, 1.0f, 1.0f,
        nullptr);
}

// Activates a_first with a_weight and a_second with the remaining weight, cross-fading them.
bool NiControllerManager::Functionf51f70(NiControllerSequence* a_first,
    NiControllerSequence* a_second, float a_weight, std::uint8_t a_priority, float a_easeInTime)
{
    if (!a_first->Functionf57d50(a_priority, false, a_weight, a_easeInTime, a_second, false)) {
        return false;
    }
    if (!a_second->Functionf57d50(a_priority, true, 1.0f - a_weight, a_easeInTime, nullptr,
            false)) {
        return false;
    }
    return true;
}

// Deactivates both a_source and a_dest sequences without transition over a_duration.
bool NiControllerManager::Functionf52390(
    NiControllerSequence* a_source, NiControllerSequence* a_dest, float a_duration)
{
    a_source->Deactivate(a_duration, false);
    a_dest->Deactivate(a_duration, false);
    return true;
}

// Looks up a_name and an optional time-sync sequence by name, then blends from a temporary pose.
bool NiControllerManager::Functionf51900(const BSFixedString& a_name,
    const BSFixedString& a_destTextKey, float a_duration, std::int32_t a_priority,
    const BSFixedString& a_timeSyncSeqName)
{
    NiControllerSequence* sequence = nullptr;
    if (stringMap.table.GetAt(a_name, sequence)) {
        NiControllerSequence* timeSyncSeq = nullptr;
        if (a_timeSyncSeqName._data) {
            if (!stringMap.GetAt(a_timeSyncSeqName, timeSyncSeq)) {
                return false;
            }
        }

        NiControllerSequence* const temp = Functionf52bc0(sequence, timeSyncSeq);
        return temp->Functionf57fc0(sequence, a_duration, a_destTextKey._data, a_priority, 1.0f,
            1.0f, nullptr);
    }
    return false;
}

// Looks up a_name and an optional time-sync sequence by name, then blends from a pose at a_destFrame.
bool NiControllerManager::Functionf51a60(const BSFixedString& a_name, float a_destFrame,
    float a_duration, std::int32_t a_priority, const BSFixedString& a_timeSyncSeqName)
{
    NiControllerSequence* sequence = nullptr;
    if (stringMap.table.GetAt(a_name, sequence)) {
        NiControllerSequence* timeSyncSeq = nullptr;
        if (a_timeSyncSeqName._data) {
            if (!stringMap.GetAt(a_timeSyncSeqName, timeSyncSeq)) {
                return false;
            }
        }

        if (sequence->state != NiControllerSequence::AnimState::kInactive) {
            return false;
        }

        NiControllerSequence* const temp = Functionf52bc0(sequence, timeSyncSeq);
        return temp->Functionf581b0(sequence, a_duration, a_destFrame, a_priority, 1.0f, 1.0f,
            nullptr);
    }
    return false;
}

// Constructs an empty controller manager and allocates its animation note listener.
// NiControllerManager::NiControllerManager: SYMBOLS(tesv-2013-map) CRASHLOGGER_PDB(59818@2026.10.24)
// noinline: the 2013 map and the CrashLogger PDB list this constructor as its own function, so CreateClone calls it instead of expanding it.
__declspec(noinline) NiControllerManager::NiControllerManager()
    : sequenceArray(0, 10)
    , cumulative(false)
{
    listener = new BSAnimNoteListener();
}

// Looks up two sequences by name and sets their weights to a_weight and its complement, clamped at zero.
bool NiControllerManager::Functionf52020(const BSFixedString& a_firstName,
    const BSFixedString& a_secondName, float a_weight)
{
    NiControllerSequence* first = nullptr;
    NiControllerSequence* second = nullptr;
    if (stringMap.table.GetAt(a_firstName, first) && stringMap.table.GetAt(a_secondName, second)) {
        first->blendWeight = a_weight;
        if (!(first->blendWeight >= 0.0f)) {
            first->blendWeight = 0.0f;
        }
        second->blendWeight = 1.0f - a_weight;
        if (!(second->blendWeight >= 0.0f)) {
            second->blendWeight = 0.0f;
        }
        return true;
    }
    return false;
}

// Looks up source and destination sequences by name and deactivates both without transition.
bool NiControllerManager::Functionf52200(
    const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        source->Deactivate(a_duration, false);
        dest->Deactivate(a_duration, false);
        return true;
    }
    return false;
}

// Finds the first sequence's animation target and applies a_override to it when cumulative blending is on.
bool NiControllerManager::Functionf516f0(const AnimOverride& a_override)
{
    if (!cumulative) {
        return false;
    }
    NiControllerSequence* first = nullptr;
    for (std::uint32_t i = 0; i < sequenceArray._size; ++i) {
        if (sequenceArray._data[i]) {
            first = sequenceArray._data[i];
            break;
        }
    }
    if (!first || !first->animTargetRoot) {
        return false;
    }
    NiAnimTargetRoot* const root =
        static_cast<NiAnimTargetRoot*>(NiDynamicCastHelper(first->animTargetRoot, &kAnimTargetRootRTTI));
    if (!root) {
        return false;
    }
    NiObject* const object = root->FindTarget(0);
    if (!object) {
        return false;
    }
    NiAnimTargetNode* const node = object->GetRTTI()->Inherits(&kAnimTargetNodeRTTI) ?
        static_cast<NiAnimTargetNode*>(object) : nullptr;
    if (!node) {
        return false;
    }
    return node->ApplyOverride(a_override);
}
