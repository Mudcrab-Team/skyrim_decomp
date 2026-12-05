// Code origin: original; the listing and community declarations only
// Source exposure: mixed (names and declarations from community headers; pinned image).
// Adapted bodies: none.
// 0x11e99f0 BSNavmesh::~BSNavmesh
// 0x11e7580 BSNavmesh::ForwardMeshGrid
// 0x11deea0 BSNavmesh::Function11deea0
// 0x11df2c0 BSNavmesh::Function11df2c0
// 0x11df490 BSNavmesh::Function11df490
// 0x11dfcc0 BSNavmesh::Function11dfcc0
// 0x11e0100 BSNavmesh::Function11e0100
// 0x11e01e0 BSNavmesh::Function11e01e0
// 0x11e02a0 BSNavmesh::Function11e02a0
// 0x11e02c0 BSNavmesh::Function11e02c0
// 0x11e70b0 BSNavmesh::GetGridCellCount
// 0x11e70c0 BSNavmesh::Function11e70c0
// ForwardMeshGrid, NavmeshEdgeHelper2, NavmeshEdgeHelper3: GUESS(low)
#include "BSNavmesh.h"
#include <intrin.h>

void NavmeshEdgeHelper2(void* a_mesh, std::uint16_t a_triangleIndex, std::uint32_t a_edgeIndex, std::uint64_t* a_first, std::uint64_t* a_second);
void NavmeshEdgeHelper3(void* a_mesh, std::uint16_t a_triangleIndex, std::uint32_t a_edgeIndex, std::uint64_t* a_first, std::uint64_t* a_second, std::uint64_t* a_third);

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BSNavmesh::BSNavmesh()
{
}

void BSNavmesh::ForwardMeshGrid()
{
    meshGrid.Unk11dd370();
}

void* BSNavmesh::Function11deea0() const
{
    return unk110;
}

void BSNavmesh::Function11dfcc0(const NavmeshCursor* a_cursor, NavmeshEdgeOut* a_out)
{
    NavmeshEdgeHelper2(a_cursor->mesh, a_cursor->triangleIndex, a_cursor->edgeIndex, &a_out->first, &a_out->second);
}

void BSNavmesh::Function11e0100(const NavmeshCursor* a_cursor, NavmeshEdgeOut* a_out)
{
    NavmeshEdgeHelper3(a_cursor->mesh, a_cursor->triangleIndex, a_cursor->edgeIndex, &a_out->first, &a_out->second, &a_out->third);
}

BSNavmeshTriangleDoorPortal* BSNavmesh::Function11e01e0(std::uint16_t a_index) const
{
    return &doorPortals.data[a_index];
}

BSNavmeshTriangleDoorPortal* BSNavmesh::Function11e02a0(std::uint16_t a_index) const
{
    return &doorPortals.data[a_index];
}

std::int32_t BSNavmesh::Function11e02c0(std::uint16_t a_triangleIndex) const
{
    std::int32_t count = static_cast<std::int32_t>(doorPortals.size);
    for (std::int32_t i = 0; i < count; ++i) {
        if (doorPortals.data[static_cast<std::uint32_t>(i)].owningTriangleIndex == a_triangleIndex) {
            return i;
        }
    }
    return -1;
}

std::uint32_t BSNavmesh::GetGridCellCount() const
{
    return meshGrid.gridSize * meshGrid.gridSize;
}

BSNavmeshGridCell* BSNavmesh::Function11e70c0(std::uint32_t a_cellIndex) const
{
    if (a_cellIndex >= meshGrid.gridSize * meshGrid.gridSize) {
        return nullptr;
    }
    return &meshGrid.gridData[a_cellIndex];
}

namespace {
class NavMeshMemoryScope
{
public:
    explicit NavMeshMemoryScope(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }
    ~NavMeshMemoryScope()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
    virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount,
                            std::uint32_t shiftCount, std::uint32_t backCount,
                            std::uint32_t elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

class NavmeshVertexAllocatorFunctor : public IAllocatorFunctor
{
public:
    bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
    bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
    void Deallocate() override {}
    ~NavmeshVertexAllocatorFunctor() override {}
    void* allocator;
};

struct ArrayAppendBase
{
    std::uint32_t size;
    std::uint32_t AppendIndex(IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t elementSize);
};
}

// Append a vertex to the navmesh vertex array under the navmesh memory allocation context.
std::uint32_t BSNavmeshVertexArray::Add(const BSNavmeshVertex& a_vertex)
{
    std::uint32_t idx;
    {
        NavmeshVertexAllocatorFunctor functor;
        functor.allocator = this;
        auto* base = reinterpret_cast<ArrayAppendBase*>(&size);
        idx = base->AppendIndex(functor, capacity, sizeof(BSNavmeshVertex));
    }
    if (idx != static_cast<std::uint32_t>(-1)) {
        BSNavmeshVertex* dst = data;
        dst[idx] = a_vertex;
    }
    return idx;
}

std::uint32_t BSNavmesh::Function11df2c0(const BSNavmeshVertex& a_vertex)
{
    NavMeshMemoryScope scope(76);
    return vertices.Add(a_vertex);
}

BSNavmeshTriangleDoorPortal& BSNavmeshTriangleDoorPortal::operator=(const BSNavmeshTriangleDoorPortal& a_other)
{
    door = a_other.door;
    if (auto* ref = static_cast<volatile long*>(a_other.door)) {
        // Atomic reference count increment on intrusive smart pointer copy.
        _InterlockedIncrement(ref + 2);
    }
    owningTriangleIndex = a_other.owningTriangleIndex;
    return *this;
}

// Append a door portal to the navmesh door portal array under the navmesh memory allocation context.
std::uint32_t BSNavmeshDoorPortalArray::Add(const BSNavmeshTriangleDoorPortal& a_portal)
{
    std::uint32_t idx;
    {
        NavmeshVertexAllocatorFunctor functor;
        functor.allocator = this;
        auto* base = reinterpret_cast<ArrayAppendBase*>(&size);
        idx = base->AppendIndex(functor, capacity, sizeof(BSNavmeshTriangleDoorPortal));
    }
    if (idx != static_cast<std::uint32_t>(-1)) {
        BSNavmeshTriangleDoorPortal* dst = data;
        dst[idx] = a_portal;
    }
    return idx;
}

std::uint32_t BSNavmesh::Function11df490(const BSNavmeshTriangleDoorPortal& a_portal)
{
    NavMeshMemoryScope scope(76);
    return doorPortals.Add(a_portal);
}
