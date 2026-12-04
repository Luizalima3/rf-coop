// ===== 800a7a44 FUN_800a7a44 =====

/* WARNING: Removing unreachable block (ram,0x800a7a50) */

int FUN_800a7a44(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (DAT_80471a18 * 0x4150 == 0x7fb92738) {
    return 0;
  }
  puVar2 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (param_1 != *(int *)(*piVar1 + 0x84));
  return *piVar1;
}
