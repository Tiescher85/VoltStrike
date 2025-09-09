# VoltStrike

Standalone Lightning Hazard Mod für DayZ – **profile-only config**, **keine Input-Sperren**, **einmalige Chatmeldung pro Sturm**.

## Features
- Lädt/erstellt Config nur aus `$profile/VoltStrike/Config.json`.
- Gewitter-Erkennung (Rain/Overcast-Gate) + *einmalige* Chatmeldungen beim Gate-Flip.
- Treffer: 10% Kill, sonst Health-Clamp (35–65%), optionale Blutung, sanfte Item-Abnutzung.
- Clientseitig: dezente Statuszeilen (keine Eingabe- oder UI-Sperren).

## Build
- Mit DayZ Addon Builder -> packe `VoltStrike/` zu `@VoltStrike/addons/VoltStrike.pbo`.
- Server-Start: `-serverMod=@VoltStrike`  
  (Optional für Client-Toasts: `-mod=@VoltStrike`)

## Config
Erzeugt beim ersten Start: `$profile/VoltStrike/Config.json`  
Siehe `sample_config/VoltStrike.json` als Vorlage.

## Known
- Wenn dein Client-Stack `MissionGameplay::OnUpdate`-NPEs von Drittmods wirft, können Eingaben hängen. VoltStrike sperrt keine Inputs – bitte problematische Mods updaten/isolieren.
