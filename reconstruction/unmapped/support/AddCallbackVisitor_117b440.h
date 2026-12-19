// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from community code (see the unit's Adapted bodies line) and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AddCallbackVisitor, AddCallbackVisitor::Process, AddCallbackVisitor::~AddCallbackVisitor, ::handler, ::hash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddCallbackVisitor::Process: CRASHLOGGER_PDB(59818@2026.10.24); its CrashLogger prototype (bool, two pointers) is not what the body reads and returns,
// so the community signature is followed
// FxDelegateHandler, FxDelegateHandler::CallbackFn, FxDelegateHandler::CallbackProcessor, FxDelegateArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegate, FxDelegate::CallbackDefn, ::handler, ::callback, FxDelegate::CallbackHashFunctor, FxDelegate::CallbackHash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegate::CallbackHash::Add, NodeRef, NodeRef::first, NodeRef::second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's GHash, GHashSet and GHashSetBase
// layers are folded into this one class, and the three-argument Add is the GHashSetBase one
// FxDelegate::CallbackHash::table: GUESS(low)
// GString, GString::DataDesc, ::size, ::refCount, ::data, GString::BernsteinHashFunction, GString::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString::heapTypeBits, GString::kHeapTypeMask: GUESS(low); NG keeps the tagged pointer in a union
// GRefCountImpl, GRefCountImpl::AddRef, GPtr, GPtr::reset, GPtr::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImpl::vtable, GRefCountImpl::refCount, GRefCountImpl::pad0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class GString
{
public:
    struct DataDesc
    {
        std::size_t  size;      // 00
        std::int32_t refCount;  // 08
        char         data[1];   // 0C
    };
    static_assert(offsetof(DataDesc, data) == 0xC, "GString::DataDesc::data offset");

    static constexpr std::uintptr_t kHeapTypeMask = 3;

    // The low bits of the descriptor pointer carry the heap type.
    const char* c_str() const
    {
        return reinterpret_cast<const DataDesc*>(heapTypeBits & ~kHeapTypeMask)->data;
    }

    static std::size_t BernsteinHashFunction(const void* a_dataIn, std::size_t a_size, std::size_t a_seed = 5381);  // external

    std::uintptr_t heapTypeBits;  // 00
};

class GRefCountImpl
{
public:
    void AddRef();   // external
    void Release();  // external

    void*         vtable;    // 00
    std::int32_t  refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

template <class T>
class GPtr
{
public:
    GPtr() :
        _ptr(nullptr)
    {
    }

    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    // Takes a reference on the new object before dropping the old one.
    void reset(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_ptr;
    }

    T* _ptr;  // 00
};

class FxDelegateArgs;

class FxDelegateHandler : public GRefCountImpl
{
public:
    using CallbackFn = void(const FxDelegateArgs& a_params);

    class CallbackProcessor
    {
    public:
        virtual ~CallbackProcessor();  // 00

        virtual void Process(const GString& a_methodName, CallbackFn* a_method) = 0;  // 01
    };
};

class FxDelegate
{
public:
    struct CallbackDefn
    {
        GPtr<FxDelegateHandler>        handler;   // 00
        FxDelegateHandler::CallbackFn* callback;  // 08
    };
    static_assert(sizeof(CallbackDefn) == 0x10, "FxDelegate::CallbackDefn size");

    // Hashes the method name by its characters up to the terminator.
    struct CallbackHashFunctor
    {
        std::size_t operator()(const char* a_data) const
        {
            const std::size_t size = std::strlen(a_data);
            return GString::BernsteinHashFunction(a_data, size);
        }
    };

    class CallbackHash
    {
    public:
        struct NodeRef
        {
            NodeRef(const GString& a_first, const CallbackDefn& a_second) :
                first(&a_first),
                second(&a_second)
            {
            }

            const GString*      first;   // 00
            const CallbackDefn* second;  // 08
        };

        void Add(void* a_memAddr, const NodeRef& a_key, std::size_t a_hashValue);  // external

        // Inserts one name and its callback, hashing the name first.
        void Add(const GString& a_key, const CallbackDefn& a_value)
        {
            const NodeRef entry(a_key, a_value);
            Add(this, entry, CallbackHashFunctor()(entry.first->c_str()));
        }

        void* table;  // 00
    };
};

class AddCallbackVisitor : public FxDelegateHandler::CallbackProcessor
{
public:
    ~AddCallbackVisitor() override;  // 00

    void Process(const GString& a_methodName, FxDelegateHandler::CallbackFn* a_method) override;  // compared: 0x117b440  // 01

    FxDelegateHandler*        handler;  // 08
    FxDelegate::CallbackHash* hash;     // 10
};
static_assert(offsetof(AddCallbackVisitor, hash) == 0x10, "AddCallbackVisitor::hash offset");
static_assert(sizeof(AddCallbackVisitor) == 0x18, "AddCallbackVisitor size");
