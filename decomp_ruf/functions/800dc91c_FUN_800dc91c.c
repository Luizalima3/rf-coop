// ===== 800dc91c FUN_800dc91c =====

/* WARNING: Removing unreachable block (ram,0x800dc984) */
/* WARNING: Removing unreachable block (ram,0x800dc92c) */

double FUN_800dc91c(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_80571220;
  for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    dVar2 = (double)(**(code **)(puVar1[1] + 0x10))(puVar1);
    if (dVar2 < dVar3) {
      dVar3 = (double)(**(code **)(puVar1[1] + 0x10))(puVar1);
    }
  }
  return dVar3;
}
