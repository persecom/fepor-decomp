# POR decomp reference: libm data ownership

Reference copy from our separate PoR (GFEE01) decomp, commit `1217f13337f62bc0a5b70b5d8543dde68c927523`, as requested in #10. Source and configuration only; it is not wired into this repo's `configure.py` and is not built here.

## Functions (our objdiff report, 100 % unless noted)

| Function | Address | Size | Our unit | Match |
|---|---|---:|---|---:|
| `__ieee754_rem_pio2` | 802368F4 | 928 | `src/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_rem_pio2` | 100.0 % |
| `__kernel_tan` | 80237C7C | 532 | `src/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_tan` | 100.0 % |
| `atan` | 80237E90 | 536 | `src/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_atan` | 100.0 % |

## Units, compiler and flags

### `src/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_rem_pio2.c`

- configure.py entry (lib `None`): `Object(Matching, "MSL_C/MSL_Common_Embedded/Math/Double_precision/e_rem_pio2.c")`
- Compiler: `GC/2.6`
- Effective flags (from our build.ninja; `-i` paths are relative to our repo root, the headers they need are copied under `include/` here):

```
-nodefaults -proc gekko -align powerpc -enum int -fp hardware -Cpp_exceptions off -w off -O4,p -inline auto -pragma "cats off" -maxerrors 1 -nosyspath -RTTI off -fp_contract on -multibyte -i include/p2 -i include/p2/stl -DVERSION_GPVE01 -use_lmw_stmw on -str reuse,readonly -common off -inline deferred -lang=c
```

### `src/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_tan.c`

- configure.py entry (lib `MSL_C`): `Object(Matching, "MSL_C/MSL_Common_Embedded/Math/Double_precision/k_tan.c")`
- Compiler: `GC/2.6`
- Effective flags (from our build.ninja; `-i` paths are relative to our repo root, the headers they need are copied under `include/` here):

```
-nodefaults -proc gekko -align powerpc -enum int -fp hardware -Cpp_exceptions off -w off -O4,p -inline auto -pragma "cats off" -maxerrors 1 -nosyspath -RTTI off -fp_contract on -multibyte -i include/p2 -i include/p2/stl -DVERSION_GPVE01 -use_lmw_stmw on -str reuse,readonly -common off -inline deferred -lang=c
```

### `src/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_atan.c`

- configure.py entry (lib `None`): `Object(Matching, "MSL_C/MSL_Common_Embedded/Math/Double_precision/s_atan.c")`
- Compiler: `GC/2.6`
- Effective flags (from our build.ninja; `-i` paths are relative to our repo root, the headers they need are copied under `include/` here):

```
-nodefaults -proc gekko -align powerpc -enum int -fp hardware -Cpp_exceptions off -w off -O4,p -inline auto -pragma "cats off" -maxerrors 1 -nosyspath -RTTI off -fp_contract on -multibyte -i include/p2 -i include/p2/stl -DVERSION_GPVE01 -use_lmw_stmw on -str reuse,readonly -common off -inline deferred -lang=c
```

## Splits and data-section ownership

Our `config/GFEE01/splits.txt` entries for these units are in `splits.txt`; every section listed there belongs to the unit (in our project the DOL builds byte-identically with these splits). `symbols.txt` lists our `config/GFEE01/symbols.txt` entries inside each of those ranges, so you can see which functions, tables and constants each unit owns.

## Notes

- Each unit owns `.text`, a `.rodata` table and `.sdata2` constants (see `splits.txt` / `symbols.txt`); the constants and tables are what currently differ in your `libm/math_tail` split, which covers `.text` only.
- `__ieee754_rem_pio2` calls `__kernel_rem_pio2` (`k_rem_pio2.c`, not part of this request) and uses the `two_over_pi` / `npio2_hw` tables in its `.rodata`.
- fdlibm-derived MSL code; the original Sun copyright notice is kept in the sources.

## Provenance

Our SDK/runtime units are based on public decomp work: Runtime, MSL and MetroTRK from the Pikmin 2 decomp (CC0), Dolphin SDK units from the dolsdk2004 reconstruction, adapted to PoR and matched against GFEE01. No game data or binaries are included.
