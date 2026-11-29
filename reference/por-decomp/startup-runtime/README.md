# POR decomp reference: startup/runtime

Reference copy from our separate PoR (GFEE01) decomp, commit `1217f13337f62bc0a5b70b5d8543dde68c927523`, as requested in #10. Source and configuration only; it is not wired into this repo's `configure.py` and is not built here.

## Functions (our objdiff report, 100 % unless noted)

| Function | Address | Size | Our unit | Match |
|---|---|---:|---|---:|
| `__check_pad3` | 80003100 | 64 | `src/dolphin/os/__start` | 100.0 % |
| `__set_debug_bba` | 80003140 | 12 | `src/dolphin/os/__start` | 100.0 % |
| `__get_debug_bba` | 8000314C | 8 | `src/dolphin/os/__start` | 100.0 % |
| `__start` | 80003154 | 348 | `src/dolphin/os/__start` | 100.0 % |
| `__init_registers` | 800032B0 | 144 | `src/dolphin/os/__start` | 100.0 % |
| `__init_data` | 80003340 | 192 | `src/dolphin/os/__start` | 100.0 % |
| `__init_hardware` | 80003400 | 36 | `src/dolphin/os/__ppc_eabi_init` | 100.0 % |
| `__flush_cache` | 80003424 | 52 | `src/dolphin/os/__ppc_eabi_init` | 100.0 % |
| `TRK_memset` | 80003458 | 48 | `src/TRK_MINNOW_DOLPHIN/mem_TRK` | 100.0 % |
| `TRK_memcpy` | 80003488 | 36 | `src/TRK_MINNOW_DOLPHIN/mem_TRK` | 100.0 % |
| `__TRK_reset` | 800053E0 | 44 | `src/TRK_MINNOW_DOLPHIN/dolphin_trk` | 100.0 % |
| `memset` | 8000540C | 48 | `src/Runtime/__mem` | 100.0 % |
| `__fill_mem` | 8000543C | 184 | `src/Runtime/__mem` | 100.0 % |
| `memcpy` | 800054F4 | 80 | `src/Runtime/__mem` | 100.0 % |
| `__fini_cpp_exceptions` | 8022CCF8 | 52 | `src/Runtime/__init_cpp_exceptions` | 100.0 % |
| `__init_cpp_exceptions` | 8022CD2C | 60 | `src/Runtime/__init_cpp_exceptions` | 100.0 % |

## Units, compiler and flags

### `src/dolphin/os/__start.c`

- configure.py entry (lib `os`): `Object(NonMatching, "dolphin/os/__start.c")`
- Compiler: `GC/1.2.5n`
- Effective flags (from our build.ninja; `-i` paths are relative to our repo root, the headers they need are copied under `include/` here):

```
-nodefaults -proc gekko -fp hard -Cpp_exceptions off -enum int -O4,p -inline auto -char unsigned -pragma "cats off" -requireprotos -D__GEKKO__ -DSDK_REVISION=2 -DRELEASE -maxerrors 1 -nosyspath -i include -i include/libc -ir src/dolphin -i build/GFEE01/include -DBUILD_VERSION=0 -DVERSION_GFEE01 -lang=c
```

### `src/dolphin/os/__ppc_eabi_init.c`

- configure.py entry (lib `os`): `Object(NonMatching, "dolphin/os/__ppc_eabi_init.c")`
- Compiler: `GC/1.2.5n`
- Effective flags (from our build.ninja; `-i` paths are relative to our repo root, the headers they need are copied under `include/` here):

```
-nodefaults -proc gekko -fp hard -Cpp_exceptions off -enum int -O4,p -inline auto -char unsigned -pragma "cats off" -requireprotos -D__GEKKO__ -DSDK_REVISION=2 -DRELEASE -maxerrors 1 -nosyspath -i include -i include/libc -ir src/dolphin -i build/GFEE01/include -DBUILD_VERSION=0 -DVERSION_GFEE01 -lang=c
```

### `src/TRK_MINNOW_DOLPHIN/mem_TRK.c`

- configure.py entry (lib `TRK_MINNOW_DOLPHIN`): `Object(NonMatching, "TRK_MINNOW_DOLPHIN/mem_TRK.c")`
- Compiler: `GC/2.6`
- Effective flags (from our build.ninja; `-i` paths are relative to our repo root, the headers they need are copied under `include/` here):

```
-nodefaults -proc gekko -align powerpc -enum int -fp hardware -Cpp_exceptions off -w off -O4,p -inline auto -pragma "cats off" -maxerrors 1 -nosyspath -RTTI off -fp_contract on -multibyte -i include/p2 -i include/p2/stl -DVERSION_GPVE01 -use_lmw_stmw on -str reuse,readonly -common off -inline deferred -sdata 0 -sdata2 0 -lang=c
```

### `src/TRK_MINNOW_DOLPHIN/dolphin_trk.c`

- configure.py entry (lib `TRK_MINNOW_DOLPHIN`): `Object(NonMatching, "TRK_MINNOW_DOLPHIN/dolphin_trk.c")`
- Compiler: `GC/2.6`
- Effective flags (from our build.ninja; `-i` paths are relative to our repo root, the headers they need are copied under `include/` here):

```
-nodefaults -proc gekko -align powerpc -enum int -fp hardware -Cpp_exceptions off -w off -O4,p -inline auto -pragma "cats off" -maxerrors 1 -nosyspath -RTTI off -fp_contract on -multibyte -i include/p2 -i include/p2/stl -DVERSION_GPVE01 -use_lmw_stmw on -str reuse,readonly -common off -inline deferred -sdata 0 -sdata2 0 -lang=c
```

### `src/Runtime/__mem.c`

- configure.py entry (lib `Runtime`): `Object(NonMatching, "Runtime/__mem.c")`
- Compiler: `GC/2.6`
- Effective flags (from our build.ninja; `-i` paths are relative to our repo root, the headers they need are copied under `include/` here):

```
-nodefaults -proc gekko -align powerpc -enum int -fp hardware -Cpp_exceptions off -w off -O4,p -inline auto -pragma "cats off" -maxerrors 1 -nosyspath -RTTI off -fp_contract on -multibyte -i include/p2 -i include/p2/stl -DVERSION_GPVE01 -use_lmw_stmw on -str reuse,readonly -common off -inline deferred -lang=c
```

### `src/Runtime/__init_cpp_exceptions.cpp`

- configure.py entry (lib `Runtime`): `Object(Matching, "Runtime/__init_cpp_exceptions.cpp")`
- Compiler: `GC/2.6`
- Effective flags (from our build.ninja; `-i` paths are relative to our repo root, the headers they need are copied under `include/` here):

```
-nodefaults -proc gekko -align powerpc -enum int -fp hardware -Cpp_exceptions off -w off -O4,p -inline auto -pragma "cats off" -maxerrors 1 -nosyspath -RTTI off -fp_contract on -multibyte -i include/p2 -i include/p2/stl -DVERSION_GPVE01 -use_lmw_stmw on -str reuse,readonly -common off -inline deferred -lang=c++
```

## Splits and data-section ownership

Our `config/GFEE01/splits.txt` entries for these units are in `splits.txt`; every section listed there belongs to the unit (in our project the DOL builds byte-identically with these splits). `symbols.txt` lists our `config/GFEE01/symbols.txt` entries inside each of those ranges, so you can see which functions, tables and constants each unit owns.

## Notes

- `.init` code: `__start.c` (0x80003100-0x80003400, plus `Debug_BBA` in `.sbss`), `__ppc_eabi_init.c` (`.init` 0x80003400-0x80003458 and `.text` 0x8020B498-0x8020B52C), `mem_TRK.c` (`.init` 0x80003458-0x800034AC), `dolphin_trk.c` (`__TRK_reset` at 0x800053E0, the end of the TRK exception vector table), `Runtime/__mem.c` (`memset`, `__fill_mem`, `memcpy` in `.init` 0x8000540C-0x80005544).
- In our project `__start.c`, `__ppc_eabi_init.c`, `mem_TRK.c`, `dolphin_trk.c` and `__mem.c` are configured `NonMatching` (built and diffed, 100 % in objdiff, but the DOL still links the original `.init` objects); `__init_cpp_exceptions.cpp` is `Matching` and linked.
- `__init_cpp_exceptions.cpp` is C++ and owns `.ctors`/`.dtors` entries and an `.sdata` word.
- `__start.c` / `__ppc_eabi_init.c` use the Dolphin SDK headers under `include/dolphin` (compiled with `-ir src/dolphin`); the Runtime/TRK units use `include/p2` (Pikmin 2 decomp headers, CC0).

## Provenance

Our SDK/runtime units are based on public decomp work: Runtime, MSL and MetroTRK from the Pikmin 2 decomp (CC0), Dolphin SDK units from the dolsdk2004 reconstruction, adapted to PoR and matched against GFEE01. No game data or binaries are included.
