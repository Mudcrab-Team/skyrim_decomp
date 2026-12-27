// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BSWin32SaveDataSystemUtility: EXE_RTTI
// fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadFileEntry, BGSSaveLoadFileEntry::PopulateFileEntryData, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveFileReader6149f0, SaveFileReader6149f0::ReadEntry61ee40, BGSSaveLoadManager::OpenSaveFile622390, g_saveLoadManager3223e60, BSWin32SaveDataSystemUtility::IsUserSave159ac20, chars, other, gap08, shownName, gap20, populateState, gap65, unreadable, gap69, entry, path, readFlags, openMode, reader, unk08, BSFixedString: GUESS(low)
// BGSSaveLoadManager::Save_Impl, a_deviceID, a_outputStats, a_fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0x6227f0
// Function622780, Function623a00, Function159ab60, Function159aba0, Function159abe0, Function6145c0, a_entry, a_name, a_arg2: GUESS(low); functions named after their addresses
// BGSSaveLoadFileEntry::unk60: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <memory>

class BSFixedString
{
public:
    void Copy(const BSFixedString& other);

    const char* chars;
};

class BGSSaveLoadFileEntry;

// Reads the header of one save file.
class SaveFileReader6149f0
{
public:
    virtual ~SaveFileReader6149f0();

    void ReadEntry61ee40(BGSSaveLoadFileEntry* entry);

    std::uint64_t unk08;
};

class BGSSaveLoadManager
{
public:
    std::unique_ptr<SaveFileReader6149f0> OpenSaveFile622390(const char* path, std::uint64_t readFlags, std::uint32_t openMode);
    bool Save_Impl(std::int32_t a_deviceID, std::uint32_t a_outputStats, const char* a_fileName);  // callee at 0x6227f0
    void Function622780(const char* a_fileName, std::uint32_t a_arg2);                             // callee at 0x622780, whose merged unit declares only the name, the one argument it reads
    void Function623a00(BGSSaveLoadFileEntry* a_entry);                                            // callee at 0x623a00
};
extern BGSSaveLoadManager* g_saveLoadManager3223e60;

class BSWin32SaveDataSystemUtility
{
public:
    static bool IsUserSave159ac20(const char* path);
    static bool Function159ab60(const char* a_name);  // callee at 0x159ab60
    static bool Function159aba0(const char* a_name);  // callee at 0x159aba0
    static bool Function159abe0(const char* a_name);  // callee at 0x159abe0
};

class BGSSaveLoadFileEntry
{
public:
    // Reads the file's header once; marks the entry unreadable when the file does not open.
    void PopulateFileEntryData();
    bool Function6145c0();  // compared: 0x6145c0

    // 00
    BSFixedString fileName;
    std::uint64_t gap08[0x2];
    // 18
    BSFixedString shownName;
    std::uint8_t gap20[0x40];
    // 60
    std::uint32_t unk60;
    // 64
    std::uint8_t populateState;
    std::uint8_t gap65[0x3];
    // 68
    bool unreadable;
    std::uint8_t gap69[0x7];
};
