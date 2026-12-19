# Silent Hill: Shattered Memories RE-ARC
<div align="center">
<br/>Code reconstruction of the 2009 remagination from the 1999 classic horror video game.
</div>

> [!IMPORTANT]
> **AI CONCERN** — As well as the [Silent Hill 1 project](https://github.com/shdecompilations/silent-hill-decomp), this project is meant to be human-driven. **AI-generated contribution is forbidden.** AI could be allowed for helping with the setup and recognizing symbols, always requiring to have gone through some human supervision or be disclosed. While forks may use AI for ports/fixes/adding features, **they are NOT endorsed whatsoever.**

## Progress

<table align=center>
    <tbody>
        <tr>
            <th colspan=3>Total Progress</th>
        </tr>
        <tr>
            <th>Version</th>
            <th>Code</th>
            <th>Data</th>
        </tr>
        <tr>
            <td>Wii (NTSC; R5WEA4)</td>
            <td align=center><a href="https://https://decomp.dev/shdecompilations/silent-hill-shattered-memories-rearc/R5WEA4"><img src="https://decomp.dev/shdecompilations/silent-hill-shattered-memories-rearc/R5WEA4.svg?mode=shield&label=Code&measure=matched_code_percent"/></a></td>
            <td align=center><a href="https://https://decomp.dev/shdecompilations/silent-hill-shattered-memories-rearc/R5WEA4"><img src="https://decomp.dev/shdecompilations/silent-hill-shattered-memories-rearc/R5WEA4.svg?mode=shield&measure=matched_data_percent&label=Data"/></a></td>
        </tr>
        <tr>
            <td>PS2 (NTSC; SLUS-20622)</td>
            <td align=center><a href="https://https://decomp.dev/shdecompilations/silent-hill-shattered-memories-rearc/SLUS_20622"><img src="https://decomp.dev/shdecompilations/silent-hill-shattered-memories-rearc/SLUS_20622.svg?mode=shield&label=Code&measure=matched_code_percent"/></a></td>
            <td align=center><a href="https://https://decomp.dev/shdecompilations/silent-hill-shattered-memories-rearc/SLUS_20622"><img src="https://decomp.dev/shdecompilations/silent-hill-shattered-memories-rearc/SLUS_20622.svg?mode=shield&measure=matched_data_percent&label=Data"/></a></td>
        </tr>
    </tbody>
</table>

### *What does the progress percentage mean?*

The percentage tracks how much of the game's compiled code has been matched, meaning the written C++ code compiles to an output identical to the original assembly code.

Reaching 100% means every function in the game is accounted for, but that's **only the end of the first phase, not the project as a whole**.

There's still a lot of work ahead:

- **Deobfuscation and naming**: many functions and variables still have generated names like `func_001B2B40` or some generic class nomenclature like `RWS::GameLoop::func_002B0406`. It is needed to figure out the actual purposes of these and name them appropriately.
- **Data migration**: raw binary data needs to be parsed into proper C structs or C++ classes so the data can be made understandable.
- **Shiftability**: making the build not rely on hardcoded memory addresses so that code and data can be modified without breaking everything.
- **Documentation**: understanding and documenting how the game's systems work together to aid in mods and future projects.

## Project Structure

The project is divided among the following directories:

* `include` - Header files for external code.
* `SH1R` - The reconstructed source code.
* `config` - Configuration files for binary splitting tools.
* `docs` - Documentation and instructions for contributing.
* `tools` - Utility scripts and tool for working.

When you build the executable, you will find a folder named `build` have been created. Inside it you will find another folder labeled with the platform and regiona release you selected. Onces inside that folder you will find the compiled executable, scripts needed to build the game and the following directories:

* `asm/assets` - Disassembled assembly code and binary data extracted from the executable.
* `SH1R` - Compiled source files.
* `obj` - Compiled objects files used to track progress.
* `linkers` - Linker script to build the PS2 executable.

## Notes
### Purpose of this project
This project was made in mind to comprehend gameplay features like the psychological profile, the code behind game puzzles and decompile the libraries used by the game.

### Debug symbols
Sadly symbols are limited to mostly engine related elements as fortunately thanks to the [Ghost Rider (November 17, 2006)](https://hiddenpalace.org/Ghost_Rider_(Nov_17,_2006_prototype)) and the retail release of *Gormiti: The Lords Of Nature!* tie-in game (which contain three executables including a debug one which will further help with reconstruction as it was compiled to keep inline as functions apart unlike the GR prototype) we are able to recognize most of the game engine as still some parts like the dynamic lighting system or the \*.ARC code manager is missing or different.

### Build guide
See our [build guide to setup and build the repository.](docs/build.md)

### Getting in touch
You can also reach out to us by opening an issue or joining the `#silent-hill-shattered-memories` channel on the [PS1/PS2 Re-Arc (Reverse Engineering, Archaeology, and Reconstruction of Code)](https://discord.gg/u4QrPCcU6Y) Discord server.
