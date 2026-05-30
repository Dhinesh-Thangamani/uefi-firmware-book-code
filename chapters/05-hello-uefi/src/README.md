# Chapter 5 — Hello, UEFI

The first reader-authored UEFI application. Prints `Hello, UEFI` to the
firmware console and exits cleanly.

## Files

- `HelloWorld.c` — the C source.
- `HelloWorld.inf` — the module description.
- `OvmfPkgX64.dsc.patch` — the one-line addition to OvmfPkg's platform
  DSC that adds HelloWorld to the build.

## Build environment

- Ubuntu 24.04.4 LTS, current HWE kernel.
- QEMU 8.x (Ubuntu 24.04 ships 8.2.2).
- EDK II commit: 2fb6e81c06b63cb8ab96ab82f1df2674492530a4
  (any compatible commit should work; this is the one the chapter was
  drafted against).

## Reproduction

1. Drop `HelloWorld.c` and `HelloWorld.inf` into
   `OvmfPkg/Application/HelloWorld/` in your edk2 tree.
2. Apply `OvmfPkgX64.dsc.patch` to `OvmfPkg/OvmfPkgX64.dsc`.
3. Build with `build -a X64 -t GCC -b DEBUG -p OvmfPkg/OvmfPkgX64.dsc`.
4. The output is `Build/OvmfX64/DEBUG_GCC/X64/HelloWorld.efi`.

See the book chapter for the full walkthrough.
