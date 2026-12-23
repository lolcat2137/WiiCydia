CYDIA FOR WII - SOURCE STARTER

This is an early homebrew shell, not a finished pixel-perfect Cydia clone.
It initializes Wii video and Wii Remote input, displays a placeholder text
screen, and returns to the Wii Menu when HOME is pressed.

NO boot.dol IS INCLUDED. The current build environment does not have the
PowerPC Wii compiler or libogc installed, so a genuine Wii executable cannot
be compiled here. A standard Windows compiler cannot create a Wii DOL.

Build with devkitPPC + libogc by running `make` inside source/.
The resulting boot.dol belongs in:
  SD:/apps/cydia/boot.dol
alongside meta.xml.

Next implementation stages:
1. Render the original 320x480 portrait interface centered in 640x480.
2. Add accurate English iOS 6 Cydia assets and typography.
3. Connect the Open Shop Channel API and implement browsing, details,
   downloading, and installation.

Open Shop Channel API documentation:
https://api-docs.oscwii.org/
Repository contents endpoint documentation:
https://github.com/OpenShopChannel/RepositoryManagerDocs/blob/master/api/retrieving-contents.md
