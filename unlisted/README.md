# Sources outside the saved layout

These 3,500 files were present in `src/` and `best/`, but their function names were absent from the saved
layout in `decompdecomp.json`. The saved-project loader refuses such files. They have been moved here with
their original bytes and directory names preserved, following decompdecomp's legacy progress repair behavior.

They are retained for investigation and manual recovery. They are not loaded or counted as matches.
Before moving a file back, identify its function in the current layout and judge it against your own game copy.

The missing `include/common.h` was recovered from the existing local saved progress folder. The active source
files now pass decompdecomp's saved-manifest validation. Opening the project still judges the saved code again;
structural validation does not certify a byte-identical match.

The checkout contains 5,222 active matched-source files and 3,008 active best-attempt files. Its older manifest
also names 1,308 entries whose expected source file is absent (869 in `src/`, 439 in `best/`). Those metadata
entries have been retained for recovery; the loader derives what can be restored from the files actually present.
The completion figures in the saved README describe the older snapshot, not a fresh judge run.
