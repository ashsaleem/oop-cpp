# Changes from the original coursework

All folders: `D:\...` include paths replaced with local ones, and `void main` changed to `int main`.

## Bugs fixed
- **voting-machine**: second place was never stored, so showing results could crash. The demo now adds candidates before election day. Copying a machine is blocked.
- **bank-account**: a checking withdrawal took the amount twice instead of the amount plus the fee.
- **prepaid-sim-card**: negative data usage is rejected. Tests 5 to 8 now use an active SIM. Sample phone number replaced.
- **generic-array**: removed a stray letter that stopped it compiling.
- **gadget-store**: added the missing `setBattery` and constructor scope. Prices no longer lose their decimals.
- **date-class**: static data defined correctly, day checked against the right month, `incMonth` keeps the day valid, full month names in format 2. `calcPower` handles zero and negative exponents.
- **student-class**: wrong include fixed, roll number and name lengths checked, CGPA limited to 4.
- **task-scheduler**: typing letters where numbers are expected no longer causes an endless loop.
- **time-class, rectangle-class**: starting values added.
- **queen-safe**: `=` used instead of `==`; both diagonals are now checked and the full board is shown.
- **array-2d**: column functions read rows by mistake.
- **saddle-point**: condition matched cells that were not saddle points.
- **followers-matrix**: loops went one past the end of the array.
- **matrix-functions**: exit option, memory clean-up and index checks. The unsafe `resize` was removed.
- **name-struct**: did not compile. File copy now reports a missing file.

## Parts completed
- **bus-network**: `unassignDriver`, `removeBus`, `removeDriver`, `displayCompany` and capacity checks.
- **sorted-array**: the sorting itself.
- **New or rewritten demo programs**: string-class, matrix-class, generic-matrix, measuring-units, bus-network, set-class, time-class, student-class, memory-copy, generic-sort.
