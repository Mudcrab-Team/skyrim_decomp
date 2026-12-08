// Source exposure: mixed (binary-analysis of the pinned image, community-headers, sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; names from CharmedBaryon/CommonLibSSE-NG b93280e, meh321/AddressLibraryDatabase 0379cb6 and the 2013 linker map, the rest guessed
// Adapted bodies: none declared; tools/check_origin.py reports none above its threshold (0.75)
// at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 91e1b6e8.
// TESWorldSpace, IsFormTypeChild, GetFormEditorID, SetFormEditorID, FindInFileFast, ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// editorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCellByPosition: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); Address Library id 20504, no declaration in either community header
// BaseFormComponent, TESForm, TESFile, TESObjectCELL, BSString, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Seek, GetFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RVAs 0x1cd860, 0x1cd7d0.
// GetOffsetData: GUESS(low); RVA 0x313020, the per-file offset record of a world space; a field at 0x18 is a file offset.
// OffsetData: GUESS(low); what GetOffsetData returns, only the file offset is read.
// IsRecordFileLoaded: GUESS(low); RVA 0x1ce3e0, a check on a plugin file before seeking in it.
// currentFormID: GUESS(low); TESFile member at 0x290, the id of the record the file is positioned at.
// CellAtCoordinates: GUESS(low); RVA 0x1b4b50, the cell of a world space at cell-grid coordinates.
// kRecordFormType: GUESS(low); global byte at RVA 0x20788b8, the record type a world space is stored under.
// kEmptyString: GUESS(low); global at RVA 0x1b58020, the empty text a BSString returns when it holds nothing.
// FloorToCell: GUESS(low); the cell-grid coordinate of a world position, 4096 units per cell.
// TESWorldSpace::IsParentForm, TESForm::IsParentForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 34 of TESForm
// climate, worldWater, lodWater, lodWaterHeight, defaultLandHeight, defaultWaterHeight, model, TESModel, SetModel, TESObjectREFR, TESClimate, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WORLD_MAP_DATA, worldMapData, usableWidth, usableHeight, nwCellX, nwCellY, seCellX, seCellY, CameraData, cameraData, minHeight, maxHeight, initialPitch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearSharableData, FindClosestLandingZone, FindClosestLandingZones, FindClosestLandingZoneFunctor: SYMBOLS(tesv-2013-map)
// ClearSharableData, FindClosestLandingZone, FindClosestLandingZones: GUESS(low); which function carries each map name is inferred from its body
// point, firstDistance, firstMarker, secondDistance, secondMarker, filter, ForEachLandingZone, a_useFirst, a_useSecond, unk58, unkA0, unk17C, unk1A4, unk218: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

class TESClimate;
class TESObjectCELL;
class TESObjectREFR;
class TESWaterForm;

// Empty text of a BSString (global in the image).
extern const char kEmptyString[];

// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct NiPoint3 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "layout");

struct OffsetData {
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t fileOffset;   // 18
};

// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct BSString {
    const char* c_str() const
    {
        return data ? data : kEmptyString;
    }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "layout");

// FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 32 bits wide, as the TESFile unit declares it
enum class FormType : std::uint32_t;

// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESFile {
public:
    bool          Seek(std::uint32_t a_offset);
    FormType      GetFormType();
    bool          IsRecordFileLoaded();

    std::uint8_t  unk000[0x290];  // 000
    std::uint32_t currentFormID;  // 290
};

// BaseFormComponent: STANDIN EXE_RTTI; class name and base from the image RTTI, 4 primary vftable slots
// sizeof BaseFormComponent 0x8: OBSERVED; size argument of operator delete in the deleting destructor (slot 0)
class BaseFormComponent {
public:
    virtual ~BaseFormComponent();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
};
static_assert(sizeof(BaseFormComponent) == 0x8, "layout");

// TESForm: STANDIN EXE_RTTI; class name and base from the image RTTI, 59 primary vftable slots
class TESForm : public BaseFormComponent {
public:
    ~TESForm() override;  // 00
    virtual void Unk_04();
    virtual void ClearData();  // 05
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual bool FindInFileFast(TESFile* a_mod);  // 0C
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual const char* GetFormEditorID() const;  // 32
    virtual bool SetFormEditorID(const char* a_str);  // 33
    virtual bool IsParentForm();
    virtual void Unk_35();
    virtual bool IsFormTypeChild(std::uint8_t a_type);  // 36
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();

    void*         sourceFiles;       // 08
    std::uint32_t formFlags;         // 10
    std::uint32_t formID;            // 14
    std::uint16_t inGameFormFlags;   // 18
    std::uint8_t  formType;          // 1A
};
static_assert(sizeof(TESForm) == 0x20, "layout");

// FloorToCell: see the label above.
inline std::int32_t FloorToCell(float a_pos)
{
    float whole = static_cast<float>(static_cast<std::int32_t>(a_pos));
    return static_cast<std::int32_t>(a_pos - whole >= 0.0f ? whole : whole - 1.0f) >> 12;
}

// TESModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a base of TESWorldSpace, reached here as storage
class TESModel {
public:
    void SetModel(const char* a_model);

    std::uint8_t unk00[0x28];  // 00
};

struct WORLD_MAP_DATA {
    struct CameraData {
        float minHeight;     // 0
        float maxHeight;     // 4
        float initialPitch;  // 8
    };

    std::uint32_t usableWidth;   // 00
    std::uint32_t usableHeight;  // 04
    std::int16_t  nwCellX;       // 08
    std::int16_t  nwCellY;       // 0A
    std::int16_t  seCellX;       // 0C
    std::int16_t  seCellY;       // 0E
    CameraData    cameraData;    // 10
};
static_assert(sizeof(WORLD_MAP_DATA) == 0x1C, "layout");

// Searches a world space's landing zones for the two closest to a point.
struct FindClosestLandingZoneFunctor {
    FindClosestLandingZoneFunctor(const NiPoint3& a_point, bool a_filter) :
        point{ a_point.x, a_point.y, a_point.z },
        firstDistance(FLT_MAX),
        firstMarker(nullptr),
        secondDistance(FLT_MAX),
        secondMarker(nullptr),
        filter(a_filter)
    {
    }

    NiPoint3       point;           // 00
    float          firstDistance;   // 0C
    TESObjectREFR* firstMarker;     // 10
    float          secondDistance;  // 18
    TESObjectREFR* secondMarker;    // 20
    bool           filter;          // 28
};

// TESWorldSpace: EXE_RTTI; class name and base from the image RTTI, 59 primary vftable slots
// sizeof TESWorldSpace 0x358: OBSERVED; size argument of operator delete in the deleting destructor (slot 0)
// Other RTTI bases (not declared here; their vftable pointers lie inside the members): .?AVTESFullName@@, .?AVTESModel@@
class TESWorldSpace : public TESForm {
public:
    TESWorldSpace();
    ~TESWorldSpace() override;                           // 00
    void        ClearData() override;                    // 05
    bool        FindInFileFast(TESFile* a_mod) override;  // 0C
    const char* GetFormEditorID() const override;        // 32
    bool        SetFormEditorID(const char* a_str) override;  // 33
    bool        IsFormTypeChild(std::uint8_t a_type) override;  // 36
    bool        IsParentForm() override;            // 34

    TESObjectCELL* GetCellByPosition(const NiPoint3& a_pos) const;
    void           ClearSharableData();
    TESObjectREFR* FindClosestLandingZone(const NiPoint3& a_pos, bool a_useFirst, bool a_useSecond, bool a_filter);
    void           FindClosestLandingZones(const NiPoint3& a_pos, TESObjectREFR*& a_first, TESObjectREFR*& a_second);
    void           ForEachLandingZone(FindClosestLandingZoneFunctor& a_functor);

    OffsetData*    GetOffsetData() const;
    TESObjectCELL* CellAtCoordinates(std::int32_t a_x, std::int32_t a_y) const;

    std::uint8_t   unk20[0x10];         // 20
    TESModel       model;               // 30
    std::uint8_t   unk58[0x40];         // 58
    TESClimate*    climate;             // 98
    std::uint8_t   unkA0[0xC8];         // A0
    TESWaterForm*  worldWater;          // 168
    TESWaterForm*  lodWater;            // 170
    float          lodWaterHeight;      // 178
    std::uint8_t   unk17C[0xC];         // 17C
    WORLD_MAP_DATA worldMapData;        // 188
    std::uint8_t   unk1A4[0x5C];        // 1A4
    BSString       editorID;            // 200
    float          defaultLandHeight;   // 210
    float          defaultWaterHeight;  // 214
    std::uint8_t   unk218[0x140];       // 218
};
static_assert(offsetof(TESWorldSpace, climate) == 0x98, "layout");
static_assert(offsetof(TESWorldSpace, worldWater) == 0x168, "layout");
static_assert(offsetof(TESWorldSpace, worldMapData) == 0x188, "layout");
static_assert(offsetof(TESWorldSpace, defaultLandHeight) == 0x210, "layout");
static_assert(sizeof(TESWorldSpace) == 0x358, "layout");
