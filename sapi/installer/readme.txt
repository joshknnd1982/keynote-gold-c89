Keynote Gold: SAPI 5 voices for Windows

1. What this is

Keynote Gold is the speech synthesizer of the Keynote Gold Multimedia
package (version 1.15), rebuilt from the original program so that it sounds
exactly the same.
This package adds it to Windows as SAPI 5 voices. Screen readers and other
programs that use Windows voices can then speak with it.

There are 6 voices, one for each language: English, Spanish, French, German,
Italian and Dutch. You can make as many voices of your own as you like.

It works with 32-bit and 64-bit programs, on Windows XP (Service Pack 2) up to
Windows 11.

2. Using a voice

In NVDA: open the NVDA menu, Preferences, Settings, Speech. Press the Change
button next to Synthesizer and choose Microsoft Speech API version 5. Then
choose a voice whose name starts with Keynote Gold.
There is also an NVDA add-on for this synthesizer on the same download page.
It answers a little faster than SAPI 5 and has its own settings in NVDA.

In other programs: choose the voice where the program lists its voices.

3. The voice manager

Open it from the Start menu: Keynote Gold, then Keynote Gold Voice Manager.
Every control has a label and an access key.

The list shows all voices. Each line says whether the voice is in the voice
list of Windows, which is where other programs find it.

Test speaks the text in the box below the list. Stop ends it.
New voice makes your own voice, starting from the selected one.
Edit changes one of your own voices. Delete removes one of them.
Add to voice list and Remove from voice list change what other programs see.
Windows asks for the permission of an administrator for these two.
Export writes a voice to a file. Import reads such a file as a new voice.
Settings holds what is the same for every voice.
Help explains the buttons. In the dialogs, Help explains every field.

4. The values of a voice

Language: the language the voice speaks.
Speed, 37 to 364 percent: 100 is the engine's normal speed.
Pitch, 43 to 600 hertz: 80 is the engine's normal male voice.
Inflection, -100 to 150: how much the pitch moves. -100 is flat, 0 is normal.
Head size, 1 to 3: 1 is normal; 2 and 3 change the tone of the voice.
Excitation, 1 to 7: the kind of voice source. 3 is normal.
Unvoiced level, -70 to 20: how loud sounds such as s and f are. 0 is normal.
Volume, 0 to 100.

A change to one of your voices is heard the next time a program speaks.
The program does not have to be started again.

5. Settings

Pause after speech: the silence kept after the last word. A small value
makes a screen reader answer faster. The engine's own pause is about half a
second; 60 milliseconds is kept unless you change it.
Longest pause inside speech: the engine pauses about 430 milliseconds
between sentences. Longer pauses than this value are cut to it. 0, the value
at the start, leaves every pause as the engine makes it.
Remove the silence before speech: on makes the voice start at once.
Expand abbreviations: on speaks abbreviations such as Dr. as words.
Phrase prediction: on adds short pauses where a phrase seems to end.
Group the digits of long numbers: on reads a number of five or more digits
as one number instead of digit by digit.
Obey engine commands in the text: on lets commands in square brackets, such
as [r50], reach the engine. Off reads them as text.

The settings are for your user account. They work at once.

6. What programs can ask of the voice

Rate, pitch and volume changes, silences, spelling, bookmarks, word and
sentence positions, stopping at once, and skipping sentences forward or back.
A piece of text marked as one of the six languages is spoken in that language.

7. Removing it

Use Apps or Add or Remove Programs in Windows and choose Keynote Gold.
All of its voices leave the voice list. Your own voices stay stored in your
user account, in case you install it again. To remove them too, delete them
in the voice manager before you uninstall.

8. Windows XP and Vista

Use the installer whose name ends in setup-xp.exe. It installs the same
files. The other installer needs Windows 7 or later.

9. License and source

The SAPI 5 engine and the voice manager are free software under the GNU
General Public License, version 3 or later. See License.txt.
Source code: https://github.com/joshknnd1982/keynote-gold-c89
