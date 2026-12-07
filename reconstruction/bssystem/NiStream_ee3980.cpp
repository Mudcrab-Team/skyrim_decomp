// Source exposure: mixed (sibling source; the pinned image listing).
// Code origin: adapted in part; the functions in the Adapted bodies line come from momusdigital/fnv_decomp@2b07cb3e (the siblings' own Gamebryo-folder reconstruction); the remaining functions are original reconstruction from the pinned image listing.
// Sibling pins: AGENTS.md ('Keep private inputs private') lists momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 (CC0-1.0) as permitted sibling pins.
// Sources permitted: sibling Gamebryo-folder reconstructions (docs/authorizations.md, 'Community and sibling source decisions', 2026-11-24); 2013 map and Fallout 4 database names (2026-11-22 decision in docs/authorizations.md).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3888
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:1319
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:1695
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:388
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:1205
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:1746
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:4908
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3984
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3943
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:414
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:2207
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:2316
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3433
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:4294
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3048
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:4024
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:2621
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:4180
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:1341 (message literal of NiStream::Load)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:2319 (header line literal of NiStream::SaveHeader)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:4037 (message literal of NiStream::LoadObject)
// Adapted bodies: NiStream::NiStream, NiStream::Load, NiStream::Save, NiStream::GetVersionFromString, NiStream::SaveCString, NiStream::LoadFixedString, NiStream::RegisterFixedString, NiStream::RegisterSaveObject, NiStream::ChangeObject, NiStream::Functionee5430, NiStream::SaveHeader, NiStream::LoadStream, NiStream::SaveStream, NiStream::LoadTopLevelObjects, NiStream::LoadObject, NiStream::FreeLoadData, NiStream::SaveRTTI, NiStream::~NiStream follow momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp
// NiStream::NiStream, NiStream::Load, NiStream::Save, NiStream::SaveCString, NiStream::RegisterFixedString, NiStream::RegisterSaveObject, NiStream::ChangeObject, NiStream::SaveHeader, NiStream::LoadStream, NiStream::SaveStream, NiStream::LoadTopLevelObjects, NiStream::LoadObject, NiStream::~NiStream: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee3980 NiStream::NiStream
// CI hash: 0xee3980 ??0NiStream@@QEAA@XZ
// 0xee3be0 NiStream::~NiStream
// CI hash: 0xee3be0 ??1NiStream@@UEAA@XZ
// 0xee3f50 NiStream::RemoveAllObjects
// CI hash: 0xee3f50 ?RemoveAllObjects@NiStream@@QEAAXXZ
// 0xee4030 NiStream::Load
// CI hash: 0xee4030 ?Load@NiStream@@UEAA_NPEBD@Z
// 0xee4140 NiStream::Save
// CI hash: 0xee4140 ?Save@NiStream@@UEAA_NPEBD@Z
// 0xee4280 NiStream::Save
// CI hash: 0xee4280 ?Save@NiStream@@UEAA_NAEAPEADAEAH@Z
// 0xee4480 NiStream::Functionee4480
// CI hash: 0xee4480 ?Functionee4480@NiStream@@QEAAIPEAM@Z
// 0xee4630 NiStream::Functionee4630
// CI hash: 0xee4630 ?Functionee4630@NiStream@@QEAA_NXZ
// 0xee4790 NiStream::GetVersionFromString
// CI hash: 0xee4790 ?GetVersionFromString@NiStream@@SAIPEBD@Z
// 0xee48e0 NiStream::SaveCString
// CI hash: 0xee48e0 ?SaveCString@NiStream@@QEAAXPEBD@Z
// 0xee4990 NiStream::LoadFixedString
// CI hash: 0xee4990 ?LoadFixedString@NiStream@@QEAAXAEAVBSFixedString@@@Z
// 0xee4a50 NiStream::SaveFixedString
// CI hash: 0xee4a50 ?SaveFixedString@NiStream@@QEAAXAEBVBSFixedString@@@Z
// 0xee4c80 NiStream::RegisterFixedString
// CI hash: 0xee4c80 ?RegisterFixedString@NiStream@@UEAA_NAEBVBSFixedString@@@Z
// 0xee4da0 NiStream::RegisterSaveObject
// CI hash: 0xee4da0 ?RegisterSaveObject@NiStream@@UEAA_NPEAVNiObject@@@Z
// 0xee4f80 NiStream::ChangeObject
// CI hash: 0xee4f80 ?ChangeObject@NiStream@@UEAAXPEAVNiObject@@@Z
// 0xee5430 NiStream::Functionee5430
// CI hash: 0xee5430 ?Functionee5430@NiStream@@QEAAXI@Z
// 0xee54b0 NiStream::GetGroupFromID
// CI hash: 0xee54b0 ?GetGroupFromID@NiStream@@QEBAPEAVNiObjectGroup@@I@Z
// 0xee5570 NiStream::RegisterLoader
// CI hash: 0xee5570 ?RegisterLoader@NiStream@@SAHPEBDP6APEAVNiObject@@XZ@Z
// 0xee5690 NiStream::UnregisterLoader
// CI hash: 0xee5690 ?UnregisterLoader@NiStream@@SAXPEBD@Z
// 0xee57a0 NiStream::UnregisterPostProcessFunction
// CI hash: 0xee57a0 ?UnregisterPostProcessFunction@NiStream@@SAXP6AXAEAV1@PEAVNiObject@@@Z@Z
// 0xee5810 NiStream::_SDMInit
// CI hash: 0xee5810 ?_SDMInit@NiStream@@SAXXZ
// 0xee5970 NiStream::CreateObjectByRTTI
// CI hash: 0xee5970 ?CreateObjectByRTTI@NiStream@@SAPEAVNiObject@@PEBD@Z
// 0xee5ed0 NiStream::SaveHeader
// CI hash: 0xee5ed0 ?SaveHeader@NiStream@@UEAAXXZ
// 0xee6190 NiStream::LoadStream
// CI hash: 0xee6190 ?LoadStream@NiStream@@UEAA_NXZ
// 0xee6670 NiStream::SaveStream
// CI hash: 0xee6670 ?SaveStream@NiStream@@UEAA_NXZ
// 0xee6a20 NiStream::LoadTopLevelObjects
// CI hash: 0xee6a20 ?LoadTopLevelObjects@NiStream@@UEAAXXZ
// 0xee6c40 NiStream::LoadObject
// CI hash: 0xee6c40 ?LoadObject@NiStream@@UEAA_NXZ
// 0xee7040 NiStream::FreeLoadData
// CI hash: 0xee7040 ?FreeLoadData@NiStream@@QEAAXXZ
// 0xee7140 NiStream::LoadRTTIString
// CI hash: 0xee7140 ?LoadRTTIString@NiStream@@QEAAXPEAD@Z
// 0xee7560 NiStream::SaveRTTI
// CI hash: 0xee7560 ?SaveRTTI@NiStream@@QEAAXXZ
#include "NiStream_ee3980.h"

NiStream::NiStream() :
    header(),
    groups(),
    objects(0, 1024),
    objectSizes(0, 1),
    topObjects(0, 1),
    fixedStrings(0, 128),
    registerMap(37),
    unk2F0(nullptr),
    unk2F8(nullptr),
    unk300(2),
    unk304(0xFFFFFFFFu),
    unk308(-1)
{
    ResetLastErrorInfo();
    iStr = nullptr;
    oStr = nullptr;
    nifMaxVersion = ms_uiNifMaxVersion;
    nifMaxUserDefinedVersion = ms_uiNifMaxUserDefinedVersion;
    saveLittleEndian = true;
    sourceIsLittleEndian = true;
    inputFilePath[0] = 0;
    linkIndex = 0;
    linkBlockIndex = 0;
    ResetSearchPath();
    unk2D8 = 0;
    ResetLastErrorInfo();
    searchPath = nullptr;
    niAVObjectFlags = 0;
    niTimeControllerFlags = 0;
    niPropertyFlags = 0;
    unk2DC = false;
    load = 0;
    link = 0;
    postLink = 0;
    std::memset(lastLoadedRTTI, 0, sizeof(lastLoadedRTTI));
    std::memset(filePath, 0, sizeof(filePath));
}

NiStream::~NiStream()
{
    delete iStr;
    delete oStr;
    RemoveAllObjects();
    delete unk2F8;
}

void NiStream::RemoveAllObjects()
{
    EnterCriticalSection(&ms_kCleanupCriticalSection);
    topObjects.RemoveAll();
    for (std::uint32_t i = 0; i < fixedStrings._freeIdx; ++i) {
        fixedStrings._data[i] = BSFixedString(nullptr);
    }
    fixedStrings._freeIdx = 0;
    fixedStrings._size = 0;
    for (std::uint32_t i = 0; i < objectSizes._freeIdx; ++i) {
        objectSizes._data[i] = 0;
    }
    objectSizes._freeIdx = 0;
    objectSizes._size = 0;
    LeaveCriticalSection(&ms_kCleanupCriticalSection);
}

bool NiStream::Load(const char* a_path)
{
    strcpy_s(inputFilePath, sizeof(inputFilePath), a_path);
    NormalizePath(inputFilePath);
    if (inputFilePath && inputFilePath[0] != 0) {
        strncpy_s(filePath, sizeof(filePath), inputFilePath, sizeof(filePath) - 1);
        NormalizePath(filePath);
    } else {
        filePath[0] = 0;
    }
    std::unique_ptr<NiFile> file(NiFile::GetFile(inputFilePath, NiFile::READ_ONLY, 0x8000));
    bool result = false;
    if (file && file->good()) {
        result = Load(file.get());
    } else {
        lastError = 1;
        // error-message text: from the sibling source line cited in the header (nistream.cpp:1341)
        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), "Cannot open file.");
    }
    return result;
}

bool NiStream::Save(const char* a_path)
{
    strcpy_s(inputFilePath, sizeof(inputFilePath), a_path);
    NormalizePath(inputFilePath);
    if (inputFilePath && inputFilePath[0] != 0) {
        strncpy_s(filePath, sizeof(filePath), inputFilePath, sizeof(filePath) - 1);
        NormalizePath(filePath);
    } else {
        filePath[0] = 0;
    }
    NiFile* file = NiFile::GetFile(inputFilePath, NiFile::WRITE_ONLY, 0x8000);
    if (file) {
        if (file->good()) {
            const bool result = Save(file);
            delete file;
            return result;
        }
        delete file;
    }
    return false;
}

bool NiStream::Save(char*& a_buffer, int& a_bufferSize)
{
    NiMemStream stream;
    const bool result = Save(&stream);
    a_bufferSize = static_cast<int>(stream._logicalSize);
    a_buffer = static_cast<char*>(stream.Str());
    return result;
}

std::uint32_t NiStream::Functionee4480(float* a_stats)
{
    if (unk2D8 == 1 || unk2D8 == 2) {
        if (g_pendingCount > 0) {
            if (WaitForSingleObject(g_semaphore, 0xFFFFFFFFu) != 0x102u) {
                // one pending load has been consumed
                _InterlockedDecrement(&g_pendingCount);
            }
            delete unk2F0;
            unk2F0 = nullptr;
            unk2D8 = 0;
        }
    }
    if (a_stats && (unk2D8 == 1 || unk2D8 == 4)) {
        if (load == 0xFFFFFFFFu) {
            a_stats[0] = 0.0f;
            a_stats[1] = 0.0f;
        } else {
            const std::uint32_t cap = objects._capacity;
            a_stats[0] = static_cast<float>(load) / static_cast<float>(cap);
            a_stats[1] = static_cast<float>(postLink + link) / static_cast<float>(cap * 2);
        }
    }
    return unk2D8;
}

bool NiStream::Functionee4630()
{
    if (unk2D8 == 4) {
        unk2F0->Forward();
        unk2D8 = 1;
    }
    if (unk2D8 == 1 || unk2D8 == 2) {
        if (WaitForSingleObject(g_semaphore, 0xFFFFFFFFu) != 0x102u) {
            // one pending load has been consumed
            _InterlockedDecrement(&g_pendingCount);
        }
        delete unk2F0;
        unk2F0 = nullptr;
        unk2D8 = 0;
    }
    return unk2DC;
}

std::uint32_t NiStream::GetVersionFromString(const char* a_versionString)
{
    char buffer[16];
    char* context;
    strcpy_s(buffer, sizeof(buffer), a_versionString);
    int shift = 24;
    std::uint32_t version = 0;
    char* token = strtok_s(buffer, ".", &context);
    while (token) {
        version |= static_cast<std::uint32_t>(::atoi(token)) << shift;
        shift -= 8;
        token = strtok_s(nullptr, ".", &context);
    }
    return version;
}

void NiStream::SaveCString(const char* a_string)
{
    const std::uint32_t length = a_string ? static_cast<std::uint32_t>(std::strlen(a_string)) : 0;
    oStr->Write(&length, sizeof(std::uint32_t), sizeof(std::uint32_t));
    if (length > 0) {
        oStr->Write(a_string, length, 1);
    }
}

void NiStream::LoadFixedString(BSFixedString& a_string)
{
    std::uint32_t id;
    iStr->Read(&id, sizeof(std::uint32_t), sizeof(std::uint32_t));
    if (id == 0xFFFFFFFFu) {
        a_string = BSFixedString(nullptr);
    } else {
        a_string.Copy(fixedStrings._data[id]);
    }
}

void NiStream::SaveFixedString(const BSFixedString& a_string)
{
    if (a_string.empty()) {
        static const std::uint32_t invalid = 0xFFFFFFFFu;
        oStr->Write(&invalid, sizeof(std::uint32_t), sizeof(std::uint32_t));
        return;
    }
    const std::uint32_t id = GetStringID(a_string);
    oStr->Write(&id, sizeof(std::uint32_t), sizeof(std::uint32_t));
}

bool NiStream::RegisterFixedString(const BSFixedString& a_fixedString)
{
    if (GetStringID(a_fixedString) == 0xFFFFFFFFu) {
        fixedStrings.AddFirstEmpty(a_fixedString);
    }
    return true;
}

bool NiStream::RegisterSaveObject(NiObject* a_object)
{
    std::uint32_t existingId;
    if (registerMap.GetAt(a_object, existingId)) {
        return false;
    }
    registerMap.SetAt(a_object, objects._freeIdx);
    objects.Add(a_object);
    return true;
}

void NiStream::ChangeObject(NiObject* a_object)
{
    NiPointer<NiObject> ptr(a_object);
    objects.SetAt(load, ptr);
}

void NiStream::Functionee5430(std::uint32_t a_count)
{
    gLinkIdList_tls_0x9b8->push_back(a_count);
}

NiObjectGroup* NiStream::GetGroupFromID(std::uint32_t a_id) const noexcept
{
    return groups[a_id];
}

int NiStream::RegisterLoader(const char* a_className, NiStreamCreateObjectFn a_func)
{
    g_objectLoaders->SetAtString(a_className, a_func);
    return 0;
}

void NiStream::UnregisterLoader(const char* a_className)
{
    g_objectLoaders->RemoveAt(a_className);
}

void NiStream::UnregisterPostProcessFunction(NiStreamPostProcessFn a_func)
{
    for (std::uint32_t i = 0; i < g_postProcessFunctions->_freeIdx; ++i) {
        if (g_postProcessFunctions->_data[i] == a_func) {
            g_postProcessFunctions->RemoveAt(i);
            return;
        }
    }
}

void NiStream::_SDMInit()
{
    g_objectLoaders = new NiTStringPointerMap<NiStreamCreateObjectFn>(59, false);
    g_postProcessFunctions = new NiTPrimitiveArray<NiStreamPostProcessFn>(0, 3);
    g_sdmInitialized = true;
}

NiObject* NiStream::CreateObjectByRTTI(const char* a_className)
{
    NiStreamCreateObjectFn func;
    if (g_objectLoaders->GetAt(a_className, func)) {
        return func();
    }
    return nullptr;
}

void NiStream::SaveHeader()
{
    oStr->SetEndianSwap(false);
    // header-line text: from the sibling source line cited in the header (nistream.cpp:2319)
    oStr->WriteCString("Gamebryo File Format, Version 20.2.0.7\n");
    oStr->Write(&ms_uiNifMaxVersion, sizeof(std::uint32_t), sizeof(std::uint32_t));
    oStr->Write(&saveLittleEndian, sizeof(bool), sizeof(bool));
    oStr->Write(&ms_uiNifMaxUserDefinedVersion, sizeof(std::uint32_t), sizeof(std::uint32_t));
    {
        std::uint32_t numObjects = objects._freeIdx;
        oStr->Write(&numObjects, sizeof(std::uint32_t), sizeof(std::uint32_t));
    }
    if (ms_uiNifMaxUserDefinedVersion != 0) {
        oStr->Write(&header.version, sizeof(std::uint32_t), sizeof(std::uint32_t));
        std::uint8_t length = static_cast<std::uint8_t>(std::strlen(header.author) + 1);
        oStr->Write(&length, sizeof(std::uint8_t), sizeof(std::uint8_t));
        oStr->Write(header.author, length, sizeof(std::uint8_t));
        length = static_cast<std::uint8_t>(std::strlen(header.processScript) + 1);
        oStr->Write(&length, sizeof(std::uint8_t), sizeof(std::uint8_t));
        oStr->Write(header.processScript, length, sizeof(std::uint8_t));
        length = static_cast<std::uint8_t>(std::strlen(header.exportScript) + 1);
        oStr->Write(&length, sizeof(std::uint8_t), sizeof(std::uint8_t));
        oStr->Write(header.exportScript, length, sizeof(std::uint8_t));
    }
    oStr->SetEndianSwap(saveLittleEndian ^ true);
}

bool NiStream::LoadStream()
{
    BSScrapArray<std::uint32_t> linkIds(0x40);
    BSScrapArray<std::uint32_t> linkIdBlocks(0x40);
    gLinkIds_tls_0x9c0 = &linkIds;
    gLinkIdList_tls_0x9b8 = &linkIdBlocks;

    if (!LoadHeader()) {
        return false;
    }

    postLink = 0;
    link = 0;
    load = 0;
    RemoveAllObjects();
    if (!LoadRTTI()) {
        return false;
    }
    if (!LoadObjectSizeTable()) {
        return false;
    }
    if (!LoadFixedStrings()) {
        return false;
    }
    LoadObjectGroups();

    const std::uint32_t numObjects = objects._capacity;
    for (; load < numObjects; ++load) {
        if (unk2D8 == 2) {
            EnterCriticalSection(&ms_kCleanupCriticalSection);
            objects.RemoveAll();
            linkIndex = 0;
            linkBlockIndex = 0;
            LeaveCriticalSection(&ms_kCleanupCriticalSection);
            return false;
        }
        if (unk2D8 == 3) {
            unk2D8 = 4;
            unk2F0->Suspend();
        }
        NiObject* obj = objects._data[load].get();
        if (obj) {
            obj->LoadBinary(*this);
            const NiRTTI* rtti = obj->GetRTTI();
            while (rtti) {
                if (rtti == &NiRTTI_NiSkinPartition) {
                    auto* skin = static_cast<NiSkinPartition*>(obj);
                    bool hasStrips = false;
                    for (std::uint32_t k = 0; k < skin->_partitionsCount; ++k) {
                        hasStrips |= (skin->_partitions[k].GetStripIndexCount() != 0);
                    }
                    if (hasStrips) {
                        lastError = 1;
                        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), gLoadStreamError);
                        FreeLoadData();
                        return false;
                    }
                    break;
                }
                rtti = rtti->_base;
            }
        } else {
            iStr->tell();
            const std::uint32_t objSize = objectSizes._data[load];
            iStr->seek(static_cast<std::int32_t>(objSize));
        }
    }

    LoadTopLevelObjects();

    for (; link < numObjects; ++link) {
        if (unk2D8 == 3) {
            unk2D8 = 4;
            unk2F0->Suspend();
        }
        NiObject* obj = objects._data[link].get();
        if (obj) {
            obj->LinkObject(*this);
        }
    }

    for (; postLink < numObjects; ++postLink) {
        if (unk2D8 == 3) {
            unk2D8 = 4;
            unk2F0->Suspend();
        }
        NiObject* obj = objects._data[postLink].get();
        if (obj) {
            obj->PostLinkObject(*this);
        }
    }

    if (unk2D8 == 2) {
        EnterCriticalSection(&ms_kCleanupCriticalSection);
        objects.RemoveAll();
        linkIndex = 0;
        linkBlockIndex = 0;
        LeaveCriticalSection(&ms_kCleanupCriticalSection);
        return false;
    }
    if (unk2D8 == 3) {
        unk2D8 = 4;
        unk2F0->Suspend();
    }

    if (g_postProcessFunctions->_size > 0) {
        for (std::uint32_t i = 0; i < topObjects._freeIdx; ++i) {
            NiObject* top = topObjects._data[i].get();
            if (top) {
                for (std::uint32_t j = 0; j < g_postProcessFunctions->_freeIdx; ++j) {
                    NiStreamPostProcessFn fn = g_postProcessFunctions->_data[j];
                    if (fn) {
                        fn(*this, top);
                    }
                }
            }
        }
    }

    if (unk2D8 == 2) {
        EnterCriticalSection(&ms_kCleanupCriticalSection);
        objects.RemoveAll();
        linkIndex = 0;
        linkBlockIndex = 0;
        LeaveCriticalSection(&ms_kCleanupCriticalSection);
        return false;
    }

    EnterCriticalSection(&ms_kCleanupCriticalSection);
    objects.RemoveAll();
    linkIndex = 0;
    linkBlockIndex = 0;
    LeaveCriticalSection(&ms_kCleanupCriticalSection);
    return true;
}

bool NiStream::SaveStream()
{
    RegisterObjects();
    objectSizes.SetSize(objects._freeIdx);
    SaveHeader();
    SaveRTTI();
    const std::uint32_t startingOffset = static_cast<std::uint32_t>(PreSaveObjectSizeTable());

    oStr->WriteValue(fixedStrings._freeIdx);
    std::size_t maxLen = 0;
    for (std::uint16_t i = 0; i < fixedStrings._freeIdx; ++i) {
        const BSFixedString* entries = fixedStrings._data;
        const std::size_t len = entries[i].length();
        if (len > maxLen) {
            maxLen = len;
        }
    }
    const std::uint32_t maxLenOut = static_cast<std::uint32_t>(maxLen);
    oStr->Write(&maxLenOut, sizeof(std::uint32_t), sizeof(std::uint32_t));
    for (std::uint16_t i = 0; i < fixedStrings._freeIdx; ++i) {
        const BSFixedString& fs = fixedStrings._data[i];
        const std::uint32_t len = fs.length();
        const char* str = fs.data();
        oStr->Write(&len, sizeof(std::uint32_t), sizeof(std::uint32_t));
        oStr->Write(str, len, 1);
    }

    UpdateObjectGroups();

    oStr->WriteValue(groups._size - 1);
    for (std::uint32_t i = 1; i < groups._size; ++i) {
        oStr->WriteValue(groups[i]->_size);
    }

    for (std::uint32_t i = 0; i < objects._freeIdx; ++i) {
        NiObject* obj = objects._data[i].get();
        const std::uint32_t startInBytes = oStr->tell();
        obj->SaveBinary(*this);
        const std::uint32_t sizeInBytes = oStr->tell() - startInBytes;
        objectSizes.SetAt(i, sizeInBytes);
    }

    SaveTopLevelObjects();
    SaveObjectSizeTable(startingOffset);
    objects.RemoveAll();
    registerMap.RemoveAll();
    return true;
}

void NiStream::LoadTopLevelObjects()
{
    std::uint32_t count;
    iStr->Read(&count, sizeof(std::uint32_t), sizeof(std::uint32_t));
    topObjects.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint32_t linkId;
        iStr->Read(&linkId, sizeof(std::uint32_t), sizeof(std::uint32_t));
        NiObject* obj;
        if (linkId == 0xFFFFFFFFu) {
            obj = nullptr;
        } else {
            obj = objects.GetAt(linkId).get();
        }
        topObjects.SetAt(i, obj);
    }
}

bool NiStream::LoadObject()
{
    char className[256];
    LoadRTTIString(className);
    NiStreamCreateObjectFn createFn;
    if (!g_objectLoaders->GetAt(className, createFn)) {
        lastError = 5;
        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), className);
        // error-message text: from the sibling source line cited in the header (nistream.cpp:4037)
        strcat_s(lastErrorMessage, sizeof(lastErrorMessage), ": cannot find create function.");
        return false;
    }
    NiObject* obj = createFn();
    objects.Add(obj);
    obj->LoadBinary(*this);
    return true;
}

void NiStream::FreeLoadData()
{
    EnterCriticalSection(&ms_kCleanupCriticalSection);
    objects.RemoveAll();
    linkIndex = 0;
    linkBlockIndex = 0;
    LeaveCriticalSection(&ms_kCleanupCriticalSection);
}

void NiStream::LoadRTTIString(char* a_out)
{
    std::uint32_t length;
    iStr->Read(&length, sizeof(std::uint32_t), sizeof(std::uint32_t));
    iStr->Read(a_out, length, sizeof(std::uint8_t));
    a_out[length] = 0;
}

void NiStream::SaveRTTI()
{
    NiTStringPointerMap<std::uint16_t> rttiMap(37, false);
    for (std::uint32_t i = 0; i < objects._freeIdx; ++i) {
        const char* name = objects._data[i]->GetStreamableRTTI()->_name;
        std::uint16_t id;
        if (!rttiMap.GetAt(name, id)) {
            const std::uint32_t count = rttiMap._size;
            rttiMap.SetAtString(name, static_cast<std::uint16_t>(count));
        }
    }

    const std::uint16_t numRTTI = static_cast<std::uint16_t>(rttiMap._size);
    const char** rttiNames = static_cast<const char**>(NiMalloc(sizeof(const char*) * numRTTI));
    NiTMapItem<const char*, std::uint16_t>* pos = rttiMap.GetFirstPos();
    while (pos) {
        const char* name;
        std::uint16_t id;
        rttiMap.GetNext(pos, name, id);
        rttiNames[id] = name;
    }

    oStr->Write(&numRTTI, sizeof(std::uint16_t), sizeof(std::uint16_t));
    for (std::uint32_t i = 0; i < numRTTI; ++i) {
        SaveCString(rttiNames[i]);
    }
    NiFree(rttiNames);

    for (std::uint32_t i = 0; i < objects._freeIdx; ++i) {
        NiObject* obj = objects._data[i].get();
        std::uint16_t id;
        rttiMap.GetAt(obj->GetStreamableRTTI()->_name, id);
        if (obj->StreamCanSkip()) {
            id |= 0x8000u;
        }
        oStr->Write(&id, sizeof(std::uint16_t), sizeof(std::uint16_t));
    }
}
