// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this header.
// File_df5c00, FilePtr_df5c00, LogBase_df5c00, Log_df5c00, ZlibSupport_df5c00, ParseControl_df5c00, Rect_df5c00, ExporterInfo_df5c00, Stream_df5c00, SWFProcessInfo_df5c00, LogMessage_df6080, kErrBadSig_1a3bf20, kMsgHeader_1a3bf68, kErrNoZlib_1a3bfa0, kMsgCompressed_1a3bff8, kErrBadVersion_1a3c020, kErrNoExporter_1a3c070, Slot00, Slot01, Slot02, Slot03, Tell, Slot05, Slot06, Slot07, Slot08, Slot09, Read, AddRef, Release, ReadUInt32, Adopt, get, ptr, LogError, unk00, base18, CreateZlibFile, flags: GUESS(low)
// unk00, x1, y1, x2, y2, format, version, ReadExporterInfoTag, Initialize, ReadRect, PopulateBuffer, OpenTag, CloseTag, ReadU16, unusedBits, unk2A, pos, dataSize, filePos, unk58, buffer, unk68, fileStartPos, fileEndPos, nextActionBlock, unk27C, headerFileLength, headerVersion, frameRect, frameRate, frameCount, swfFlags, unk2A4, exporterInfo, GetExporterInfo, unk04, a_buf, a_len, a_ptr, a_fmt, a_file, a_log, a_type, a_stream, a_tagType, a_parseControl, a_rect, a_size, a_in, a_zlib, a_parseMsg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class File_df5c00
{
public:
    virtual ~File_df5c00();                                  // 00
    virtual void         Slot01();                           // 01
    virtual void         Slot02();                           // 02
    virtual void         Slot03();                           // 03
    virtual std::int32_t Tell();                             // 04 (+0x20)
    virtual void         Slot05();                           // 05
    virtual void         Slot06();                           // 06
    virtual void         Slot07();                           // 07
    virtual void         Slot08();                           // 08
    virtual void         Slot09();                           // 09
    virtual std::int32_t Read(void* a_buf, std::int32_t a_len);  // 0A (+0x50)

    void AddRef();   // compared callee: 0xcf31e0
    void Release();  // compared callee: 0xcf3250

    std::uint32_t ReadUInt32()
    {
        std::uint32_t val = 0;
        Read(&val, 4);
        return val;
    }
};

class FilePtr_df5c00
{
public:
    explicit FilePtr_df5c00(File_df5c00* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }

    ~FilePtr_df5c00()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    void Adopt(File_df5c00* a_ptr)
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = a_ptr;
    }

    File_df5c00* get() const { return ptr; }

    File_df5c00* ptr;  // 00
};

struct LogBase_df5c00
{
    void LogError(const char* a_fmt, ...);  // compared callee: 0xd4c270
};

struct Log_df5c00
{
    std::uint64_t  unk00[3];  // 00
    LogBase_df5c00 base18;    // 18
};
static_assert(offsetof(Log_df5c00, base18) == 0x18, "Log_df5c00::base18 offset");

class ZlibSupport_df5c00
{
public:
    virtual ~ZlibSupport_df5c00();                              // 00
    virtual File_df5c00* CreateZlibFile(File_df5c00* a_file);   // 01 (+0x08)
};

struct ParseControl_df5c00
{
    std::uint64_t unk00[3];  // 00
    std::uint32_t flags;     // 18
};
static_assert(offsetof(ParseControl_df5c00, flags) == 0x18, "ParseControl_df5c00::flags offset");

struct Rect_df5c00
{
    float x1;  // 00
    float y1;  // 04
    float x2;  // 08
    float y2;  // 0C
};
static_assert(sizeof(Rect_df5c00) == 0x10, "Rect_df5c00 size");

class Stream_df5c00;

struct ExporterInfo_df5c00
{
    void ReadExporterInfoTag(Stream_df5c00* a_stream, std::uint32_t a_tagType);  // compared callee: 0xdf6220

    std::uint32_t format;   // 00
    std::uint32_t unk04[5]; // 04
    std::uint16_t version;  // 18
};
static_assert(offsetof(ExporterInfo_df5c00, version) == 0x18, "ExporterInfo_df5c00::version offset");

class Stream_df5c00
{
public:
    void Initialize(File_df5c00* a_in, Log_df5c00* a_log, ParseControl_df5c00* a_parseControl);  // compared callee: 0xd781d0
    void ReadRect(Rect_df5c00* a_rect);                                                          // compared callee: 0xd79150
    void PopulateBuffer(std::int32_t a_size);                                                    // compared callee: 0xd78540
    std::uint32_t OpenTag();                                                                     // compared callee: 0xd78420
    void CloseTag();                                                                             // compared callee: 0xd78090

    std::uint32_t Tell() const
    {
        return filePos - dataSize + pos;
    }

    std::uint16_t ReadU16()
    {
        unusedBits = 0;
        if (static_cast<std::int32_t>(dataSize - pos) < 2) {
            PopulateBuffer(2);
        }
        std::uint16_t val = static_cast<std::uint16_t>(buffer[pos + 1]);
        val = static_cast<std::uint16_t>((val << 8) | buffer[pos]);
        pos += 2;
        return val;
    }

    std::uint8_t  unk00[0x29];    // 000
    std::uint8_t  unusedBits;     // 029
    std::uint8_t  unk2A[0x22];    // 02A
    std::uint32_t pos;            // 04C
    std::uint32_t dataSize;       // 050
    std::uint32_t filePos;        // 054
    std::uint64_t unk58;          // 058
    std::uint8_t* buffer;         // 060
    std::uint64_t unk68[0x41];    // 068
};
static_assert(offsetof(Stream_df5c00, unusedBits) == 0x29, "Stream_df5c00::unusedBits offset");
static_assert(offsetof(Stream_df5c00, pos) == 0x4C, "Stream_df5c00::pos offset");
static_assert(offsetof(Stream_df5c00, dataSize) == 0x50, "Stream_df5c00::dataSize offset");
static_assert(offsetof(Stream_df5c00, filePos) == 0x54, "Stream_df5c00::filePos offset");
static_assert(offsetof(Stream_df5c00, buffer) == 0x60, "Stream_df5c00::buffer offset");
static_assert(sizeof(Stream_df5c00) == 0x270, "Stream_df5c00 size");

void LogMessage_df6080(Log_df5c00* a_log, std::uint32_t a_type, const char* a_fmt, ...);  // compared callee: 0xdf6080

extern const char kErrBadSig_1a3bf20[];
extern const char kMsgHeader_1a3bf68[];
extern const char kErrNoZlib_1a3bfa0[];
extern const char kMsgCompressed_1a3bff8[];
extern const char kErrBadVersion_1a3c020[];
extern const char kErrNoExporter_1a3c070[];

class SWFProcessInfo_df5c00
{
public:
    bool Initialize(File_df5c00* a_in, Log_df5c00* a_log, ZlibSupport_df5c00* a_zlib,
                    ParseControl_df5c00* a_parseControl, bool a_parseMsg);  // compared: 0xdf5c00

    const ExporterInfo_df5c00* GetExporterInfo() const
    {
        return exporterInfo.format == 0 ? nullptr : &exporterInfo;
    }

    Stream_df5c00       stream;            // 000
    std::uint32_t       fileStartPos;      // 270
    std::uint32_t       fileEndPos;        // 274
    std::uint32_t       nextActionBlock;   // 278
    std::uint32_t       unk27C;            // 27C
    std::uint32_t       headerFileLength;  // 280
    std::uint32_t       headerVersion;     // 284
    Rect_df5c00         frameRect;         // 288
    float               frameRate;         // 298
    std::uint32_t       frameCount;        // 29C
    std::uint32_t       swfFlags;          // 2A0
    std::uint32_t       unk2A4;            // 2A4
    ExporterInfo_df5c00 exporterInfo;      // 2A8
};
static_assert(offsetof(SWFProcessInfo_df5c00, fileStartPos) == 0x270, "fileStartPos offset");
static_assert(offsetof(SWFProcessInfo_df5c00, fileEndPos) == 0x274, "fileEndPos offset");
static_assert(offsetof(SWFProcessInfo_df5c00, headerFileLength) == 0x280, "headerFileLength offset");
static_assert(offsetof(SWFProcessInfo_df5c00, headerVersion) == 0x284, "headerVersion offset");
static_assert(offsetof(SWFProcessInfo_df5c00, frameRect) == 0x288, "frameRect offset");
static_assert(offsetof(SWFProcessInfo_df5c00, frameRate) == 0x298, "frameRate offset");
static_assert(offsetof(SWFProcessInfo_df5c00, frameCount) == 0x29C, "frameCount offset");
static_assert(offsetof(SWFProcessInfo_df5c00, swfFlags) == 0x2A0, "swfFlags offset");
static_assert(offsetof(SWFProcessInfo_df5c00, exporterInfo) == 0x2A8, "exporterInfo offset");
