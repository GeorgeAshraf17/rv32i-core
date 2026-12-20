# Phase 3 — Memory Hierarchy Implementation

## Implemented organization

The MEM-stage request follows this order:

1. The effective virtual address is translated by the TLB/page-table walker.
2. A successful translation produces a physical address.
3. The physical address is presented to the data cache.
4. On a cache miss, the cache requests each 32-bit word in the 16-byte line from the backing-memory controller.
5. The controller accesses byte-addressed `dmem` and returns the requested word.
6. The MEM stage remains stalled until the cache response is valid. The pipeline therefore holds the load/store until it can complete.

Page faults do not issue cache or backing-memory requests.

## Data-cache configuration

| Property | Configuration |
|---|---:|
| Organization | 2-way set associative |
| Sets | 8 |
| Ways | 2 |
| Block size | 16 bytes (4 words) |
| Data capacity | 256 bytes |
| Replacement | Per-set LRU victim bit |
| Write policy | Write-through |
| Store miss policy | Write-allocate |
| Address fields | byte offset `[3:0]`, set `[6:4]`, tag `[31:7]` |

The cache stores full 32-bit words. Byte and halfword stores update the selected byte lanes in the cached word and are also sent to backing memory using the original access size.

## Backing memory and timing

`rtl/dmem_ctrl.sv` adapts the cache's request/response handshake to `rtl/dmem.sv`. `MEM_LATENCY` is configurable through the `core_top` parameter. The controller holds the request fields stable and commits a store once, when the response handshake completes.

The minimum setting (`MEM_LATENCY=0`) still uses a registered request/response handshake. A positive value adds that many controller wait cycles. Use the same `MEM_LATENCY` value when comparing cached and uncached configurations.

The top-level parameters are:

- `USE_CACHE=1`: use the 2-way data cache (default).
- `USE_CACHE=0`: bypass the cache while retaining the same backing-memory controller.
- `MEM_LATENCY`: backing-memory wait parameter.

## Performance counters

The core exposes these counters as output ports:

- `cycle_count`, `instret_count`
- `perf_cache_accesses`, `perf_cache_hits`, `perf_cache_misses`, `perf_cache_refills`
- `perf_tlb_hits`, `perf_tlb_misses`, `perf_page_walks`
- `perf_mem_stall_cycles`, `perf_translation_stall_cycles`

CPI is `cycle_count / instret_count`. Cache hit rate is `hits / accesses`; TLB hit rate can be computed as `tlb_hits / (tlb_hits + tlb_misses)`. Counters are reset with `rst_n`.

## Verification added

- `tb/tb_cache.sv`: backing-memory refill, hit behavior, write-through, write-allocate, byte-lane update, and event-counter smoke test.
- `tb/tb_mem_stage.sv`: translation plus memory-stage tests, including delayed memory response and single-commit store checks. Its memory hierarchy reference now points through `backing_memory.dmem_inst`.
- `sw/phase3_regress.py`: runs lint, translation/TLB/page-walker/MEM/cache unit benches, then the two core-level Phase 3 programs against the golden model / expected trace.
- `tb/tb_core.sv`: simulation harness loads `+PROGRAM`, programs the four test page mappings, writes the retirement trace, counts page faults, and prints performance counters.

Run from the repository root:

```bash
make clean
make phase3
```

Run only the cache unit test:

```bash
make cache-test
```

## Results to record after running Verilator

Do not fill these values from estimates. Copy the actual output from the regression and the `PERF:` lines printed by the core testbench.

| Metric | Measured value |
|---|---:|
| Cache accesses | |
| Cache hits | |
| Cache misses | |
| Cache refills | |
| Cache hit rate | |
| TLB hits | |
| TLB misses | |
| Page walks | |
| Memory stall cycles | |
| Translation stall cycles | |
| Cycles | |
| Retired instructions | |
| CPI | |

## Scope note

This Phase 3 implementation suppresses architectural side effects for page-faulting loads/stores, matching the existing Phase 3 test programs. It does not turn those page faults into a precise architectural trap handler; that remains separate from the cache/TLB integration.
