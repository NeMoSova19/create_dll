# create_dll

`create_dll` is an unfinished Windows C++ DLL experiment from an early stage of the game engine
that later became Visualizer. It was used to try out a plugin interface in the older `Game` engine
in December 2022.

The DLL exports `GetMod` with C linkage. It returns a pointer to a DLL-owned `Mod1` object.
`Mod1` implements the legacy `ModInterface` for initialization, updates, metadata, and cleanup.
The example exercises drawing and window creation through the old engine API and SFML.

## Project layout

- `Main.h` and `Main.cpp` implement the example module and use the legacy `Classes.hpp`.
- `dllmain.cpp` contains the Windows DLL entry point and the `GetMod` export.
- `framework.h`, `pch.h`, and `pch.cpp` set up the Windows headers and precompiled header.
- `create dll.sln` and `create dll.vcxproj` define the Visual Studio build.

## Build requirements and status

- Windows, Visual Studio with Desktop development with C++, the MSVC `v143` toolset, and a Windows SDK.
- Access to the private legacy `Game` sources and the matching engine implementation.
  The project uses `Classes.hpp`, `ModInterface`, `ModInfo`, `Container`, `Collider`,
  `KeyMouseStat`, and `Windower` from that stage of the engine.
- SFML 2.5.1 for MSVC, with headers and dynamic import libraries for System, Window, Graphics,
  and Audio. Use a package that matches the target architecture. Debug selects the `-d` libraries.
  [SFML 2.5.1 downloads](https://www.sfml-dev.org/download/sfml/2.5.1/)

Set `CreateDllEngineIncludeDir` to the directory containing the legacy `Classes.hpp` and
`CreateDllSfmlRoot` to the SFML package directory containing `include` and `lib`.
Set them as environment variables before starting Visual Studio or pass them to MSBuild.
The following command uses example dependency paths from a Developer Command Prompt.

```bat
msbuild "create dll.sln" /p:Configuration=Debug /p:Platform=x64 ^
  /p:CreateDllEngineIncludeDir="%CD%\deps\legacy-game\Game" ^
  /p:CreateDllSfmlRoot="%CD%\deps\SFML-2.5.1"
```

The project checks that the configured headers and import libraries exist before compilation.
The available December 2022 snapshots have different header and `Windower` interfaces.
A local diagnostic build with the earlier header explicitly included reached the linker,
which still required the legacy `Windower::draw_rect` implementation. A complete build
and runtime loading have yet to be verified.

The current Visualizer version uses a different engine API. Its headers lack the legacy
`Classes.hpp`, and its reflection DLL loader uses a different interface.

## License

The original project code and documentation are available under the [MIT License](LICENSE).
SFML is an external dependency under the [zlib/libpng license](https://github.com/SFML/SFML/blob/2.5.1/license.md).
Building requires separately obtained engine sources and SFML. The repository contains source files only.
