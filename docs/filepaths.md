# File paths
## Symbols and leftovers
Due lack of symbols and being out of luck for string leftovers (for the most part) we don't know the actual file paths from *Silent Hill: Shattered Memories*.

It could be easily guessed that they may are the same as *Ghost Rider* and *Gormiti*, however, both cases differ.</br>
To explain some of the key differences here it is an example:
* *Ghost Rider*: `GhostRider\code\game\modules\Objects\SkyDome\SkyDome.cpp`
* *Gormiti*: `Gormiti\Code\Main\game\Objects\SkyDome\SkyDome.cpp`

Apart from the root folder being different due to being different projects, there are three differences that can be spotted in this example:
* The main folder containing the source code is `code` in *Ghost Rider* meanwhile in *Gormiti* is `Code`.
* *Gormiti* added another folder in between the root code folder and game code folder named `Main`.
* *Gormiti* strip out the folder `modules` present in *Ghost Rider*.

In a turn of events the PlayStation versions of *SH:SM* has leftovers from file paths in the strings, but only from the FMOD source.
From the PS2 version:
<details><summary>PS2 FMOD FILEPATHS</summary>

```
z:/SH1R/Code/game/libs/FMOD/src/fmod.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_systemi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_output_emulated.cpp
z:/SH1R/Code/game/libs/FMOD/ps2/src/fmod_output_ps2.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_file.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_memory.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_string.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_stringw.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_thread.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_codec.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_codec_fsb.cpp
z:/SH1R/Code/game/libs/FMOD/ps2/src/fmod_os_misc.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_async.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_channelgroupi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_channelpool.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_metadata.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_plugin.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_pluginfactory.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_reverbi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_soundgroupi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_soundi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_speakerlevels_pool.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_output.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventinstancepool.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventparameteri.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventsound.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventsystemi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_musicsystemi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_simplemempool.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_soundbank.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_sounddef.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_buckethash.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_compositioncore.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_compositionentities.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventcategoryi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventgroupi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventimpl_complex.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventimpl_simple.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventlayer.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventprojecti.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventreverb.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventuserproperty.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_musicengine.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_segmentplayer.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_compositionconditions.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventenvelope.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_systemi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_output_emulated.cpp
z:/SH1R/Code/game/libs/FMOD/ps2/src/fmod_output_ps2.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_file.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_memory.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_string.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_stringw.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_thread.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_codec.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_codec_fsb.cpp
z:/SH1R/Code/game/libs/FMOD/ps2/src/fmod_os_misc.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_async.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_channelgroupi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_channelpool.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_metadata.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_plugin.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_pluginfactory.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_reverbi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_soundgroupi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_soundi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_speakerlevels_pool.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_output.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventinstancepool.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventparameteri.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventsound.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventsystemi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_musicsystemi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_simplemempool.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_soundbank.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_sounddef.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_buckethash.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_compositioncore.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_compositionentities.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventcategoryi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventgroupi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventimpl_complex.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventimpl_simple.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventlayer.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventprojecti.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventreverb.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventuserproperty.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_musicengine.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_segmentplayer.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_compositionconditions.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventenvelope.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_systemi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_output_emulated.cpp
z:/SH1R/Code/game/libs/FMOD/ps2/src/fmod_output_ps2.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_file.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_memory.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_string.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_stringw.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_thread.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_codec.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_codec_fsb.cpp
z:/SH1R/Code/game/libs/FMOD/ps2/src/fmod_os_misc.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_async.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_channelgroupi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_channelpool.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_metadata.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_plugin.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_pluginfactory.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_reverbi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_soundgroupi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_soundi.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_speakerlevels_pool.cpp
z:/SH1R/Code/game/libs/FMOD/src/fmod_output.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventinstancepool.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventparameteri.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventsound.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventsystemi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_musicsystemi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_simplemempool.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_soundbank.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_sounddef.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_buckethash.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_compositioncore.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_compositionentities.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventcategoryi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventgroupi.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventimpl_complex.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventimpl_simple.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventlayer.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventprojecti.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventreverb.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventuserproperty.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_musicengine.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_segmentplayer.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_compositionconditions.cpp
z:/SH1R/Code/game/libs/FMOD/tools/fmod_event/src/fmod_eventenvelope.cpp
```
</details>

With this we can confirm that *SH:SM* doesn't follow either, but an in between of them as can be contrasted with the next example of *Gormiti* `fmod.cpp` and *SH:SM*:
* *SH:SM*: `SH1R\Code\game\libs\FMOD\src\fmod.cpp`
* *Gormiti*: `Gormiti\Code\Main\libs\FMOD\src\fmod.cpp`</br>
As noted in the previous example *SH:SM* doesn't have the `Main` folder from *Gormiti*, but it does have the `Code` folder with the first letter in uppercase like *Gormiti*.

## File order

Thanks to the file order we can determine that *SH:SM* did strip the `module` folder.

From the recognized code in the PS2 NTSC build it very apparent that files were linked in alphabetical order, something that appears to be the same in *Gormiti* and similarly (not fully the case) in *Ghost Rider* debug build. Thanks to this it makes more apparent `modules` folder was indeed strip by this point due the information that can be seen listed here:
* *Ghost Rider* begins with `GhostRider\code\game\modules\Objects\Animation`
* *SH:SM* begins with `GhostRider\code\game\modules\Controllers\`
* *Gormiti* begins with `Gormiti\Code\Main\game\AI\` and then is followed with `Gormiti\Code\Main\game\Controllers\`
