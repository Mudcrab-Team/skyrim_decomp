// Source exposure: mixed (names and declarations from community headers; the pinned image listing; sibling decompilation code; sibling symbol-file names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiStream::Unk_07, NiStream::Save1, NiStream::~NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::LoadObjectSizeTable, NiStream::iStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Code origin: original; the listing and community declarations, except the adapted body named below
// Adapted bodies: NiBinaryStream::read, from CharmedBaryon/CommonLibSSE-NG at b93280e (MIT), include/RE/N/NiBinaryStream.h:70 (kept in the stand-in NiBinaryStream, with the read-function call inlined); NiBinaryStream::binary_write, from the same checkout, src/RE/N/NiBinaryStream.cpp:33 (write-function call inlined)
// NiBinaryStream, NiBinaryStream::ReadFn, NiBinaryStream::read, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream::WriteFn, NiBinaryStream::_writeFn, NiBinaryStream::binary_write, NiBinaryStream::write: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream::AdvanceChars: GUESS(low); the out-of-line C-string writer at 0xeae250
// BSStreamHeader, NiStream::header: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::saveLittleEndian: GUESS(low); the one-byte endian flag at 0x20C
// NiStream::oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_unk1420CEDE4, g_unk1420CEDE8, g_acNifHeaderLine: GUESS(low); the version words and header line SaveHeader
// references, bound by address (the text of the header line is not recovered)
// unk01..unk0F, Unk_10: GUESS(low); placeholder vtable slots that put Unk_10 at slot 16 (offset 0x80), the slot Save1 calls
// streamPtr2A0, unknown0C, unknown008..unknown100, unknown20C..unknown210, unknown2A8..unknown408, unknown61C: GUESS(low); the pointer at 0x2A0 that Save1 sets and clears; the 0x0C word and the unrecovered ranges otherwise
// unknown0C, unknown0D0..unknown100, unknown210, unknown2A8..unknown408, unknown61C: GUESS(low); the 0x0C word and the unrecovered ranges otherwise
// acFileName, acFilePath: GUESS(low); the two 0x104-byte save path buffers
// loadError, acErrorText: GUESS(low); the error code and message a failed file open records
// NiTLargeArray, NiTLargeArray::_data, NiTLargeArray::_capacity, NiTLargeArray::_freeIdx, NiTLargeArray::_size, NiTLargeArray::_growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTLargeArray::SetEntryCount: GUESS(low); the out-of-line call that gives the table room for a count of entries
// the complete destructor ??1NiStream: GUESS(low); declared only, bound by address through bind-hints.json
#pragma once

#include <cstdint>
#include <cstddef>

class NiObject;

// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Only the members this unit calls are declared; bscore/Unlockeb1250 holds a different partial view.
// BSFixedString ctor, BSFixedString::~BSFixedString, BSFixedString::operator=: GUESS(low); each has
// its own out-of-line body in the image (0xeb0f90, 0xeb1100, 0xeb1250) and is declared only here.
class BSFixedString
{
public:
    BSFixedString(const char* a_string);
    ~BSFixedString();
    BSFixedString& operator=(BSFixedString&& a_other);

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 8, "BSFixedString size");

// CriticalSection: GUESS(low) STANDIN; the Windows critical section the compared body locks.
// EnterCriticalSection, LeaveCriticalSection: Windows API names.
struct CriticalSection
{
    void* debugInfo;              // 00
    std::int32_t lockCount;       // 08
    std::int32_t recursionCount;  // 0C
    void* owningThread;           // 10
    void* lockSemaphore;          // 18
    std::uint64_t spinCount;      // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);

// strcpy_s, strncpy_s: Windows CRT imports (api-ms-win-crt-string-l1-1-0.dll)
extern "C" __declspec(dllimport) int strcpy_s(char* a_dest, std::size_t a_size, const char* a_src);
extern "C" __declspec(dllimport) int strncpy_s(char* a_dest, std::size_t a_size, const char* a_src, std::size_t a_count);

// g_streamLock: GUESS(low); the process-wide critical section the stream's load data is cleared under
extern CriticalSection g_streamLock;

// NiBinaryStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Another unit (bssystem/NiBinaryStream.h) holds a different partial view of this class; one shared
// declaration is open header work. Only the members the compared body reads are declared here.
// BufferInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the
// get_info slot is declared here, its body is left to another unit.
struct BufferInfo;

class NiBinaryStream
{
public:
    // ReadFn, WriteFn: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    // set_endian_swap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual slots
    // before it are declared in the same order, and only their order matters here.
    virtual ~NiBinaryStream();                     // 00
    virtual bool good() const;                     // 01
    virtual void seek(std::int32_t a_numBytes);    // 02
    virtual std::uint32_t tell() const;             // 03
    virtual void get_info(BufferInfo& a_info);     // 04
    virtual void set_endian_swap(bool a_doSwap);    // 05

    // AdvanceChars: GUESS(low); the out-of-line writer at 0xeae250. It walks a
    // NUL-terminated line and sends it through the stream one character at a time.
    void AdvanceChars(const char* a_line);

    // read: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    // NiBinaryStream::read and binary_read, inlined: the read advances the stream position by the byte count.
    bool read(std::uint32_t* a_str, std::uint32_t a_count)
    {
        std::uint32_t size = sizeof(std::uint32_t);
        const std::uint32_t toRead = a_count * size;
        const std::uint32_t bytesRead = _readFn(this, a_str, toRead, &size, 1);
        _absoluteCurrentPos += bytesRead;
        return bytesRead == toRead;
    }

    // binary_write, write: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    // NiBinaryStream::write and binary_write, inlined: the write advances the stream position by the byte count.
    std::uint32_t binary_write(const void* a_buffer, std::uint32_t a_totalBytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
    {
        const std::uint32_t bytesWritten = _writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesWritten;
        return bytesWritten;
    }

    template <class T>
    std::uint32_t write(const T* a_value)
    {
        std::uint32_t size = sizeof(T);
        return binary_write(a_value, sizeof(T), &size, 1);
    }

    template <class T>
    std::uint32_t write(const T* a_array, std::uint32_t a_count)
    {
        std::uint32_t size = sizeof(T);
        return binary_write(a_array, sizeof(T) * a_count, &size, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unknown0C;            // 0C
    ReadFn* _readFn;                    // 10
    WriteFn* _writeFn;                  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// NiMemStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// A minimal stand-in for the memory-backed binary stream that 0xee4280 builds on the stack;
// bssystem/NiMemStream_156a9e0 holds the full class. It derives from the unit's partial
// NiBinaryStream so the stream-save slot accepts it, and keeps every member the compared body
// reads at the offsets the listing shows (the length word at 0x2C).
class NiMemStream : public NiBinaryStream
{
public:
    NiMemStream();           // declared only; its body is at 0x156a970 in the image
    virtual ~NiMemStream();  // 0x156a9e0
    void* ReleaseBuffer();   // 0x156aa90

    // unknown20, position, capacity, externalBuffer, released: GUESS(low);
    // the unrecovered stream words, named or typed by offset only.
    void* unknown20;          // 20
    std::uint32_t position;   // 28
    std::uint32_t length;     // 2C
    std::uint32_t capacity;   // 30
    bool externalBuffer;      // 34
    bool released;            // 35
};
static_assert(sizeof(NiMemStream) == 0x38, "NiMemStream size");

// NiFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Only the base and the open test this unit calls are declared; bssystem/NiFile.h holds the
// full class with a different partial NiBinaryStream, so it cannot be included here.
class NiFile : public NiBinaryStream
{
public:
    virtual bool good() const;  // 08, slot 1
};

// NiFilePtr: GUESS(low); the owning local the load entry keeps the opened file stream in. Its
// destructor deletes the stream (the listing inlines `if (ptr) delete ptr` at both exits). The
// original owner type is unrecovered.
class NiFilePtr
{
public:
    explicit NiFilePtr(NiFile* a_file) : file(a_file) {}
    ~NiFilePtr() { delete file; }
    NiFile* operator->() const { return file; }
    explicit operator bool() const { return file != nullptr; }
    NiFile* get() const { return file; }

    NiFile* file;
};

// Functioneaf3c0: GUESS(low); the file-stream factory at 0xeaf3c0 (path, mode, flags).
NiFile* Functioneaf3c0(const char* a_path, int a_mode, unsigned int a_flags);
// Functionead760: GUESS(low); the path hook at 0xead760, an empty leaf in this build.
int Functionead760(char* a_path);

// NiTLargeArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The four element arrays of NiStream share this layout; each differs only in its element type.
template <class T>
class NiTLargeArray
{
public:
    virtual ~NiTLargeArray();  // 00

    // SetEntryCount, RemoveAll: GUESS(low); the resize and clear calls the compared bodies make,
    // both out of line in the image
    void SetEntryCount(std::uint32_t a_count);
    void RemoveAll();

    T* _data;                    // 08
    std::uint32_t _capacity;     // 10
    std::uint32_t _freeIdx;      // 14
    std::uint32_t _size;         // 18
    std::uint32_t _growthSize;   // 1C
};
static_assert(sizeof(NiTLargeArray<std::uint32_t>) == 0x20, "NiTLargeArray size");

// BSStreamHeader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The NIF header words SaveHeader writes: a version word and the three 64-byte strings.
struct BSStreamHeader
{
    std::uint32_t version;      // 00
    char author[0x40];          // 04
    char processScript[0x40];   // 44
    char exportScript[0x40];    // 84
    std::uint32_t padC4;        // C4
};
static_assert(sizeof(BSStreamHeader) == 0xC8, "BSStreamHeader size");

class NiStream
{
public:
    NiStream();
    // Not compared: the constructor whose body emits the vftable in this unit; the default
    // constructor itself is left to its own translation unit (its body is at 0xee3980).
    NiStream(const NiStream& a_other);
    virtual ~NiStream();  // compared: 0xee9550 (scalar deleting destructor; the listing calls the complete destructor)

    // unk01..unk0F: GUESS(low); placeholder slots, only their order matters
    // unk01: slot 1 (offset 0x08), the load-from-a-stream slot 0xee4030 calls
    virtual bool unk01(NiBinaryStream* a_stream);
    virtual void unk02();
    virtual void unk03();
    // unk04: GUESS(low); slot 4 (offset 0x20), the serialize-into-a-stream slot 0xee4280 calls
    virtual bool unk04(NiBinaryStream& a_stream);
    virtual void unk05();
    virtual void unk06();
    virtual void Unk_07();  // compared: 0xee4710
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    // SaveHeader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 14 (offset 0x70).
    virtual void SaveHeader();  // compared: 0xee5ed0
    virtual void unk0F();
    virtual void Unk_10();  // slot 16 (offset 0x80), called by Save1

    // Save1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    void Save1(NiBinaryStream* a_stream);  // compared: 0xee4350

    // Save3: GUESS(low); saves this stream to the file named by a_path.
    bool Save3(const char* a_path);  // compared: 0xee4140

    // LoadFile: GUESS(low); the file-load entry at 0xee4030. It reads its argument as a
    // NUL-terminated path.
    // noinline: 0xf55880 calls it across an object-file boundary, so the image does not inline it
    __declspec(noinline) bool LoadFile(const char* a_path);
    // Functionf55900: GUESS(low); the stream-write entry at 0xf55900.
    bool Functionf55900(NiBinaryStream* a_out);

    // Functionf55880: GUESS(low); writes this stream out through a temporary copy, so the save
    // does not disturb the state of the stream it was called on.
    bool Functionf55880(NiBinaryStream* a_out);  // compared: 0xf55880

    // FreeLoadData: SYMBOLS(fnv-x360-pdb) SYMBOLS(fo4-pdb) SYMBOLS(tesv-2013-map)
    // FreeLoadData shape: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); reset the stream's
    // load state under the critical section. Body at 0xee3f50.
    void FreeLoadData();  // compared: 0xee3f50

    // Functionee4280: GUESS(low); streams this stream's contents through slot 4 into a memory
    // stream and hands the released buffer and length back through the two out-parameters.
    bool Functionee4280(void** a_buffer, std::uint32_t* a_size);  // compared: 0xee4280

    // LoadObjectSizeTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    bool LoadObjectSizeTable();  // compared: 0xee6f60

    // The stream header fields between the vftable and 0x218 are only partly recovered. Each
    // member below is one typed slot at its observed offset: the word size follows from the
    // offset column, and the header itself is bound by the offsets SaveHeader reads.
    BSStreamHeader header;  // 008
    // unknown0D0..unknown100: GUESS(low); unrecovered stream header words, named by offset only.
    std::uint64_t unknown0D0;  // 0D0
    std::uint64_t unknown0D8;  // 0D8
    std::uint64_t unknown0E0;  // 0E0
    std::uint64_t unknown0E8;  // 0E8
    std::uint64_t unknown0F0;  // 0F0
    std::uint64_t unknown0F8;  // 0F8
    std::uint64_t unknown100;  // 100
    // acFileName: GUESS(low); the 0x104-byte path buffer a save copies the requested name into.
    char acFileName[0x104];  // 108

    // saveLittleEndian: GUESS(low); the one-byte endian flag at 0x20C that SaveHeader writes and
    // hands back to the stream. The remaining bytes to 0x210 are unrecovered.
    bool saveLittleEndian;  // 20C
    char pad20D[3];         // 20D
    std::uint64_t unknown210;  // 210
    // objects, objectSizes, topObjects, fixedStrings: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    NiTLargeArray<NiObject*> objects;          // 218
    NiTLargeArray<std::uint32_t> objectSizes;  // 238
    NiTLargeArray<NiObject*> topObjects;       // 258
    NiTLargeArray<BSFixedString> fixedStrings;  // 278
    // iStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    NiBinaryStream* iStr;  // 298

    // oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the output stream Save1 sets
    // for the duration of the save
    NiBinaryStream* oStr;  // 2A0
    // unknown2A8..unknown408, unknown61C: GUESS(low); the tail from 0x2A8 to the 0x620 size is not recovered,
    // so each remaining slot is a typed unrecovered word at its observed offset.
    std::uint64_t unknown2A8;  // 2A8
    std::uint64_t unknown2B0;  // 2B0
    std::uint64_t unknown2B8;  // 2B8
    std::uint64_t unknown2C0;  // 2C0
    std::uint64_t unknown2C8;  // 2C8
    std::uint64_t unknown2D0;  // 2D0
    std::uint64_t unknown2D8;  // 2D8
    std::uint64_t unknown2E0;  // 2E0
    std::uint64_t unknown2E8;  // 2E8
    std::uint64_t unknown2F0;  // 2F0
    std::uint64_t unknown2F8;  // 2F8
    std::uint64_t unknown300;  // 300
    std::uint64_t unknown308;  // 308
    std::uint64_t unknown310;  // 310
    std::uint64_t unknown318;  // 318
    std::uint64_t unknown320;  // 320
    std::uint64_t unknown328;  // 328
    std::uint64_t unknown330;  // 330
    std::uint64_t unknown338;  // 338
    std::uint64_t unknown340;  // 340
    std::uint64_t unknown348;  // 348
    std::uint64_t unknown350;  // 350
    std::uint64_t unknown358;  // 358
    std::uint64_t unknown360;  // 360
    std::uint64_t unknown368;  // 368
    std::uint64_t unknown370;  // 370
    std::uint64_t unknown378;  // 378
    std::uint64_t unknown380;  // 380
    std::uint64_t unknown388;  // 388
    std::uint64_t unknown390;  // 390
    std::uint64_t unknown398;  // 398
    std::uint64_t unknown3A0;  // 3A0
    std::uint64_t unknown3A8;  // 3A8
    std::uint64_t unknown3B0;  // 3B0
    std::uint64_t unknown3B8;  // 3B8
    std::uint64_t unknown3C0;  // 3C0
    std::uint64_t unknown3C8;  // 3C8
    std::uint64_t unknown3D0;  // 3D0
    std::uint64_t unknown3D8;  // 3D8
    std::uint64_t unknown3E0;  // 3E0
    std::uint64_t unknown3E8;  // 3E8
    std::uint64_t unknown3F0;  // 3F0
    std::uint64_t unknown3F8;  // 3F8
    std::uint64_t unknown400;  // 400
    std::uint64_t unknown408;  // 408
    std::uint32_t loadError;  // 410
    char acErrorText[0x104];  // 414
    // acFilePath: GUESS(low); the 0x104-byte path buffer the save hands to the file factory.
    char acFilePath[0x104];  // 518
    std::uint32_t unknown61C;  // 61C
};
static_assert(sizeof(NiStream) == 0x620, "NiStream size");

// g_unk1420CEDE4, g_unk1420CEDE8: GUESS(low); the two NIF version words SaveHeader writes,
// at 0x1420CEDE4 and 0x1420CEDE8, bound by address.
extern std::uint32_t g_unk1420CEDE4;
extern std::uint32_t g_unk1420CEDE8;

// g_acNifHeaderLine: GUESS(low); the NUL-terminated header line SaveHeader sends through
// AdvanceChars, at 0x1a474e8. Its text is not recovered from the image.
extern const char g_acNifHeaderLine[];
