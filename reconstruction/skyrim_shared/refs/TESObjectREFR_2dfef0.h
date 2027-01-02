// Source exposure: mixed (the pinned image listing; community headers; sibling sources; names in merged units of this repository).
// Code origin: adapted from the merged skyrim_shared/actors/Character_68ddc0.h of this repository and from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the form, sound and dialogue declarations from skyrim_shared/actors/Character_68ddc0.h (matched 0x68ddc0); MakeSpeakerHandle follows MakeRefHandle in skyrim_shared/refs/TESObjectREFR_194880.h.
// TESObjectREFR::VoiceSoundFunction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in TESObjectREFR_2e0660.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ee470.cpp:335
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 resembles BSSoundHandle::operator= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (found by the origin check; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, TESTopic, TESTopicInfo, DialogueItem, DialogueResponse, BGSSoundOutput, BSISoundOutputModel, SubtitleManager, ExtraDataList, BaseExtraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::AsReference2, TESObjectREFR::Get3D2, TESObjectREFR::data, TESObjectREFR::extraList, ExtraDataList::_extraData, ExtraDataList::_lock, BaseExtraList::data, BaseExtraList::presence, OBJ_REFR, TOPIC_INFO_FLAGS, kCustomSoundOutput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueResponse::text, DialogueResponse::voice, TESTopicInfo::data, BGSSoundOutput::data, BGSSoundOutput::Data, BSAudioManager, BSAudioManager::GetSingleton, BSAudioManager::BuildSoundDataFromFile, BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSResource, BSResource::ID, BGSDefaultObjectManager, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Play, BSSoundHandle::SetPosition, BSSoundHandle::SetObjectToFollow, BSSoundHandle::SetOutputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in Character_68ddc0.h
// kAttenuatesWithDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low); as in Character_68ddc0.h
// ExtraSay, ExtraSay::item, ExtraSay::voiceTimer, ExtraSay::soundHandle, ExtraDataList::Function16e0c0, ExtraDataList::Function1692e0: GUESS(low)
// TESTopic::Function3ef230, TESTopicInfo::Function3f2930, TESTopicInfo::Function3f2bb0, TESObjectREFR::Function300c30, TESObjectREFR::Function300c60, SubtitleManager::Function983e80, FormatPathecdeb0, GetFormByID1e5860: GUESS(low)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, MakeSpeakerHandle, PathBuffer, BSString, TopicInfoData, HasCustomSoundOutput, AttenuatesWithDistance, kEmptyString, kPathBufferSize, kVoiceFileFlags, kVoiceFilePriority, kOutputModel3D, g_soundFolder1806250, g_subtitleManager21a05b0, g_player3230778, g_invalidHandle219e55c, g_noVoiceTimerf20adbe0: GUESS(low)
// Slot<number>, unk<offset>, a_*, other members: GUESS(low); undeclared virtual functions, unknown ranges, parameter names
// BSPointerHandle, BSHandleRefObject, BSFixedString, BSReadWriteLock, NiPoint3: from the included headers, labelled there
// DialogueItem::NextResponse, DialogueItem::GetCurrentResponse: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSReadWriteLock.h"
#include "BSPointerHandle_194880.h"
#include "OBJ_REFR_2e1810.h"

// The empty text.
extern const char kEmptyString[];

class BSExtraData;
class NiAVObject;
class TESObjectREFR;
struct PresenceBitfield;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The engine's base of every form.
class TESForm
{
public:
    virtual ~TESForm();     // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual const TESObjectREFR* AsReference2() const;  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint64_t unk18;        // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");

TESForm* GetFormByID1e5860(std::uint32_t a_formID);  // callee at 0x1e5860

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

// The interface the sound system reads an output model through.
class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel();  // 00
};

// A sound output model form.
class BGSSoundOutput : public TESForm, public BSISoundOutputModel
{
public:
    enum : std::uint8_t
    {
        kAttenuatesWithDistance = 1 << 0
    };

    struct Data
    {
        std::uint8_t flags;       // 0
        std::uint8_t unk01[0x7];  // 1
    };

    // Whether a sound of this model grows fainter with distance.
    bool AttenuatesWithDistance() const { return (data.flags & kAttenuatesWithDistance) != 0; }

    Data data;  // 28
};
static_assert(offsetof(BGSSoundOutput, data) == 0x28, "BGSSoundOutput::data offset");

namespace BSResource
{
    // A path reduced to its file, extension and folder numbers.
    struct ID
    {
        explicit ID(const char* a_path);  // callee at 0xed3e80

        std::uint32_t file;  // 0
        std::uint32_t ext;   // 4
        std::uint32_t dir;   // 8
    };
    static_assert(sizeof(ID) == 0x0C, "BSResource::ID size");
}

// Refers to a playing sound.
class BSSoundHandle
{
public:
    // Refers to the sound the other handle refers to.
    BSSoundHandle& operator=(const BSSoundHandle& a_rhs)
    {
        soundID = a_rhs.soundID;
        assumeSuccess = a_rhs.assumeSuccess;
        state = a_rhs.state;
        return *this;
    }

    bool SetPosition(float a_x, float a_y, float a_z);        // callee at 0xcc99c0
    void SetObjectToFollow(NiAVObject* a_node);               // callee at 0xcc9bb0
    void SetOutputModel(const BSISoundOutputModel* a_model);  // callee at 0xcc97e0
    bool Play();                                              // callee at 0xcc95d0

    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0x0C, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    // callee at 0xccb170
    void BuildSoundDataFromFile(BSSoundHandle& a_handle, const BSResource::ID& a_file, std::uint32_t a_flags, std::uint32_t a_priority, const char* a_name);
};

// A text with its length; reads as the empty text when it holds none.
class BSString
{
public:
    const char* c_str() const { return data ? data : kEmptyString; }

    char*         data;      // 0
    std::uint16_t length;    // 8
    std::uint16_t capacity;  // A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// One spoken line of an answer.
class DialogueResponse
{
public:
    BSString      text;   // 00
    std::uint64_t unk10;  // 10
    BSFixedString voice;  // 18
};
static_assert(offsetof(DialogueResponse, voice) == 0x18, "DialogueResponse::voice offset");

class TESTopicInfo : public TESForm
{
public:
    // Bits of the line's data flags.
    enum TOPIC_INFO_FLAGS : std::uint16_t
    {
        kCustomSoundOutput = 1 << 13
    };

    struct TopicInfoData
    {
        std::uint16_t flags;       // 0
        std::uint16_t resetHours;  // 2
    };

    void            Function3f2bb0(std::uint32_t a_kind, const ObjectRefHandle& a_speaker, void* a_extra);  // callee at 0x3f2bb0
    BGSSoundOutput* Function3f2930() const;  // callee at 0x3f2930, the line's own output model

    // Whether the line names an output model of its own.
    bool HasCustomSoundOutput() const { return (data.flags & kCustomSoundOutput) != 0; }

    std::uint32_t unk20[7];  // 20
    TopicInfoData data;      // 3C
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");

// What a speaker says for one topic.
class DialogueItem
{
public:
    bool              NextResponse();              // callee at 0x5ec770
    DialogueResponse* GetCurrentResponse() const;  // callee at 0x5ec790

    std::uint64_t unk00[4];   // 00
    TESTopicInfo* info;  // 20
};
static_assert(offsetof(DialogueItem, info) == 0x20, "DialogueItem::info offset");

class TESTopic : public TESForm
{
public:
    DialogueItem* Function3ef230(TESObjectREFR* a_speaker, TESObjectREFR* a_target, TESTopicInfo* a_info, TESTopic* a_parent, void* a_list);  // callee at 0x3ef230
};

class SubtitleManager
{
public:
    void Function983e80(TESObjectREFR* a_speaker, const char* a_subtitle, bool a_force);  // callee at 0x983e80
};

// The record of what a reference is saying.
struct ExtraSay
{
    std::uint64_t unk00[3];     // 00
    std::uint32_t unk18;        // 18
    float         voiceTimer;   // 1C
    std::uint64_t unk20;        // 20
    BSSoundHandle soundHandle;  // 28
};
static_assert(offsetof(ExtraSay, voiceTimer) == 0x1C, "ExtraSay::voiceTimer offset");
static_assert(offsetof(ExtraSay, soundHandle) == 0x28, "ExtraSay::soundHandle offset");

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

// The extra data of one object with its lock.
class ExtraDataList
{
public:
    DialogueItem* Function16e0c0();        // callee at 0x16e0c0
    ExtraSay*     Function1692e0() const;  // callee at 0x1692e0

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    void VoiceSoundFunction(BSSoundHandle& a_voice, TESTopic* a_topic, TESObjectREFR* a_target, BGSSoundOutput* a_output);  // compared: 0x2dfef0

    void Function300c30(DialogueItem* a_item);  // callee at 0x300c30
    void Function300c60(TESTopic* a_topic);     // callee at 0x300c60

    std::uint64_t unk30[2];   // 30
    OBJ_REFR      data;       // 40
    std::uint64_t unk60[2];   // 60
    ExtraDataList extraList;  // 70
    std::uint64_t unk90[2];   // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A character buffer and the text the path formatter returns into it.
struct PathBuffer
{
    char        chars[0x108];  // 000
    const char* text;          // 108
};

// The player, who is a reference too. Partial view: the actor classes between the two are left out.
class PlayerCharacter : public TESObjectREFR
{
};

const char* FormatPathecdeb0(char* a_out, std::uint32_t a_size, const char* a_name, const char* a_prefix);  // callee at 0xecdeb0

extern const char          g_soundFolder1806250[];    // data at 0x1806250, the folder prefix of voice files
extern const float         g_noVoiceTimerf20adbe0;    // data at 0x20adbe0, the time a line without a voice is shown
extern const std::uint32_t g_invalidHandle219e55c;    // data at 0x219e55c
extern SubtitleManager*    g_subtitleManager21a05b0;  // data at 0x21a05b0
extern PlayerCharacter*    g_player3230778;           // data at 0x3230778

// The handle of a reference; a reference nobody holds gets the empty one.
inline ObjectRefHandle MakeSpeakerHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->_refCount & TESObjectREFR::kRefCountMask) == 0) {
        return ObjectRefHandle(g_invalidHandle219e55c);
    }
    return ObjectRefHandle(a_ref);
}
