// Source exposure: mixed (pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, BSScript::ObjectBindPolicy: EXE_RTTI
// IVirtualMachine, GetScriptObjectType2, GetTypeIDForScriptObject, CreateObject2, FindBoundObject, GetObjectHandlePolicy1, GetObjectBindPolicy1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, HasParent, GetParentHandle, GetHandleScriptsMovedFrom, GetObjectForHandle, ObjectBindPolicy, BindObject, BindID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectTypeInfo, Object, IncRef, DecRef, name, type, BSTSmartPointer, get, BSFixedString, c_str, VMHandle, VMTypeID, FORMTYPE, VMTYPEID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The other IVirtualMachine slot names (01 to 2F): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Object::DecRef, Object::~Object, Object::GetHandle, ObjectBindPolicy::BindObject, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Deallocate, MemoryManager::Instance, g_memoryManager, g_memoryManagerGuard, refCount, ptr, data, unk00, unk04, unk10, PackObject, GetObjectTypeInfo, VMTypeIDOf, g_objectHandlePolicy: GUESS(low)
// The script machine interfaces that move a native object into a script value: the machine, its handle and bind
// policies, the reference-counted script class and object, and the per-type packer.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <type_traits>

#include "NativeFunctionBase.h"

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;

// The game's heap; frees go through its one instance, set up on first use.
struct MemoryManager
{
    void EnsureInit(std::uint32_t* a_guard);
    void Deallocate(void* a_memory, bool a_aligned);

    static MemoryManager& Instance();
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerGuard;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerGuard != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerGuard);
    }
    return g_memoryManager;
}

class BSFixedString
{
public:
    const char* c_str() const { return data; }

    const char* data;  // 00
};

// Holds one reference to an intrusively counted object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        ptr(nullptr)
    {}

    explicit BSTSmartPointer(T* a_ptr)
    {
        ptr = nullptr;
        if (a_ptr) {
            a_ptr->IncRef();
            ptr = a_ptr;
        }
    }

    BSTSmartPointer(const BSTSmartPointer& a_rhs)
    {
        ptr = nullptr;
        const BSTSmartPointer* rhs = &a_rhs;
        if (rhs->ptr) {
            T* p = rhs->ptr;
            p->IncRef();
            ptr = p;
        }
    }

    ~BSTSmartPointer()
    {
        T* old = ptr;
        if (old && old->DecRef() == 0) {
            delete old;
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

namespace BSScript
{
    class ObjectTypeInfo
    {
    public:
        ~ObjectTypeInfo();

        void          IncRef() { _InterlockedIncrement(&refCount); }         // interlocked: other threads share the class
        std::uint32_t DecRef() { return _InterlockedDecrement(&refCount); }  // interlocked: other threads share the class

        // volatile: changed by other threads with the interlocked increment and decrement above
        volatile long refCount;   // 00
        std::uint32_t unk04;      // 04
        BSFixedString name;       // 08
        std::uint8_t  unk10[0x28];  // 10
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

    class Object
    {
    public:
        ~Object();

        static void operator delete(void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }

        std::uint32_t DecRef();
        VMHandle      GetHandle() const;

        std::uint64_t                   unk00;  // 00
        BSTSmartPointer<ObjectTypeInfo> type;   // 08
    };

    struct IObjectHandlePolicy
    {
        virtual ~IObjectHandlePolicy();                                                           // 00
        virtual bool     HandleIsType(VMTypeID a_typeID, VMHandle a_handle) const = 0;            // 01
        virtual bool     IsHandleObjectAvailable(VMHandle a_handle) const = 0;                    // 02
        virtual VMHandle EmptyHandle() const = 0;                                                 // 03
        virtual VMHandle GetHandleForObject(VMTypeID a_typeID, const void* a_srcData) const = 0;  // 04
        virtual bool     HasParent(VMHandle a_handle) const = 0;                                  // 05
        virtual VMHandle GetParentHandle(VMHandle a_handle) const = 0;                            // 06
        virtual VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const = 0;                  // 07
        virtual void*    GetObjectForHandle(VMTypeID a_typeID, VMHandle a_handle) const = 0;      // 08
    };

    class ObjectBindPolicy
    {
    public:
        void BindObject(BSTSmartPointer<Object>& a_objectPtr, VMHandle a_handle);
    };

    // Slots this packer does not call keep their community names; their parameters are left out.
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();                                                                       // 00
        virtual void SetLinkedCallback() = 0;                                                            // 01
        virtual void TraceStack() = 0;                                                                   // 02
        virtual void FormatAndPostMessage() = 0;                                                         // 03
        virtual void Update() = 0;                                                                       // 04
        virtual void UpdateTasklets() = 0;                                                               // 05
        virtual void SetOverstressed() = 0;                                                              // 06
        virtual void IsCompletelyFrozen() = 0;                                                           // 07
        virtual void RegisterObjectType() = 0;                                                           // 08
        virtual void GetScriptObjectType1() = 0;                                                         // 09
        virtual bool GetScriptObjectType2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_out) = 0;  // 0A
        virtual void GetScriptObjectTypeNoLoad1() = 0;                                                   // 0B
        virtual void GetScriptObjectTypeNoLoad2() = 0;                                                   // 0C
        virtual bool GetTypeIDForScriptObject(const BSFixedString& a_className, VMTypeID& a_typeID) const = 0;  // 0D
        virtual void GetScriptObjectsWithATypeID() = 0;                                                  // 0E
        virtual void GetParentNativeType() = 0;                                                          // 0F
        virtual void TypeIsValid() = 0;                                                                  // 10
        virtual void ReloadType() = 0;                                                                   // 11
        virtual void TasksToJobs() = 0;                                                                  // 12
        virtual void CalculateFullReloadList() = 0;                                                      // 13
        virtual void CreateObject1() = 0;                                                                // 14
        virtual bool CreateObject2(const BSFixedString& a_className, BSTSmartPointer<Object>& a_result) = 0;  // 15
        virtual void CreateArray1() = 0;                                                                 // 16
        virtual void CreateArray2() = 0;                                                                 // 17
        virtual void BindNativeMethod() = 0;                                                             // 18
        virtual void SetCallableFromTasklets1() = 0;                                                     // 19
        virtual void SetCallableFromTasklets2() = 0;                                                     // 1A
        virtual void ForEachBoundObject() = 0;                                                           // 1B
        virtual bool FindBoundObject(VMHandle a_handle, const char* a_className, BSTSmartPointer<Object>& a_result) const = 0;  // 1C
        virtual void MoveBoundObjects() = 0;                                                             // 1D
        virtual void ResetAllBoundObjects() = 0;                                                         // 1E
        virtual void CastObject() = 0;                                                                   // 1F
        virtual void SetPropertyValue() = 0;                                                             // 20
        virtual void GetPropertyValue() = 0;                                                             // 21
        virtual void GetVariableValue1() = 0;                                                            // 22
        virtual void GetVariableValue2() = 0;                                                            // 23
        virtual void SendEvent() = 0;                                                                    // 24
        virtual void SendEventAll() = 0;                                                                 // 25
        virtual void DispatchStaticCall() = 0;                                                           // 26
        virtual void DispatchMethodCall1() = 0;                                                          // 27
        virtual void DispatchMethodCall2() = 0;                                                          // 28
        virtual void DispatchUnboundMethodCall() = 0;                                                    // 29
        virtual void IsWaitingOnLatent() = 0;                                                            // 2A
        virtual void ReturnFromLatent() = 0;                                                             // 2B
        virtual void GetErrorLogger() = 0;                                                               // 2C
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;                                       // 2D
        virtual void                 GetObjectHandlePolicy2() = 0;                                       // 2E
        virtual ObjectBindPolicy*    GetObjectBindPolicy1() = 0;                                         // 2F
    };

}

// The machine's handle policy.
extern BSScript::IObjectHandlePolicy* g_objectHandlePolicy;

namespace BSScript
{
    // The script class registered for a form type, or a plain object type when none is.
    inline TypeInfo GetObjectTypeInfo(VMTypeID a_typeID, IVirtualMachine& a_vm)
    {
        BSTSmartPointer<ObjectTypeInfo> classPtr;
        return a_vm.GetScriptObjectType2(a_typeID, classPtr) ? TypeInfo(classPtr.get()) : TypeInfo(TypeInfo::kObject);
    }

    // Binds a newly made script object to the handle of the native object, when the handle can hold that type.
    inline void BindID(BSTSmartPointer<Object>& a_objectPtr, const void* a_src, VMTypeID a_typeID, IVirtualMachine& a_vm)
    {
        IObjectHandlePolicy* policy = a_vm.GetObjectHandlePolicy1();
        VMTypeID id = 0;
        BSTSmartPointer<ObjectTypeInfo> typeInfo(a_objectPtr->type);
        if (a_vm.GetTypeIDForScriptObject(typeInfo->name, id)) {
            VMHandle handle = policy->GetHandleForObject(a_typeID, a_src);
            if (policy->HandleIsType(id, handle) || handle == policy->EmptyHandle()) {
                a_vm.GetObjectBindPolicy1()->BindObject(a_objectPtr, handle);
            }
        }
    }

    // The script type id of a native type: a form's FORMTYPE, or the VMTYPEID of the other script-visible types.
    template <class T, class = void>
    struct VMTypeIDOf
    {
        static constexpr VMTypeID value = T::FORMTYPE;
    };

    template <class T>
    struct VMTypeIDOf<T, std::void_t<decltype(T::VMTYPEID)>>
    {
        static constexpr VMTypeID value = T::VMTYPEID;
    };

    // Reads the native object a script value stands for: only an object whose handle is of the type asked for
    // and still refers to a live object; anything else reads as null. One instantiation per object type.
    template <class T>
    T* UnpackObject(Variable& a_value, IVirtualMachine&)
    {
        T* result = nullptr;
        if (a_value.type.IsObject()) {
            Object* object = a_value.GetObject().get();
            if (object && g_objectHandlePolicy->HandleIsType(VMTypeIDOf<T>::value, object->GetHandle())) {
                object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<T*>(g_objectHandlePolicy->GetObjectForHandle(VMTypeIDOf<T>::value, handle));
                    }
                }
            }
        }
        return result;
    }

    // Reads native object argument a_index of a call; an index past the frame reads as null. One instantiation
    // per argument type; only object pointers are defined here.
    template <class T>
    T UnpackArgument(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine& a_vm)
    {
        return a_index < a_frame.size ? UnpackObject<std::remove_pointer_t<T>>(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page), a_vm) : nullptr;
    }

    // Packs a native form into a script value: finds the script object bound to its handle, or makes and binds
    // one; a null form packs as no value. One instantiation per form type.
    template <class T>
    Variable PackObject(T* a_src, IVirtualMachine& a_vm)
    {
        Variable result;
        if (a_src) {
            TypeInfo typeInfo = GetObjectTypeInfo(VMTypeIDOf<T>::value, a_vm);
            ObjectTypeInfo* classInfo = typeInfo.HasObjectClass() ? typeInfo.GetTypeInfo() : nullptr;
            BSTSmartPointer<Object> objectPtr;
            VMHandle handle = a_vm.GetObjectHandlePolicy1()->GetHandleForObject(VMTypeIDOf<T>::value, a_src);
            if (!a_vm.FindBoundObject(handle, classInfo->name.c_str(), objectPtr) &&
                a_vm.CreateObject2(classInfo->name, objectPtr) && objectPtr) {
                BindID(objectPtr, a_src, VMTypeIDOf<T>::value, a_vm);
            }
            if (objectPtr) {
                result = Variable(TypeInfo(classInfo));
                result.SetObject(objectPtr);
            }
        }
        return result;
    }
}
