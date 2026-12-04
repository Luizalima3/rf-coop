// ===== 801cff2c FUN_801cff2c =====

/* WARNING: Removing unreachable block (ram,0x801cff74) */
/* WARNING: Removing unreachable block (ram,0x801cff3c) */

undefined4 FUN_801cff2c(int param_1)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  
  uVar1 = 0xb;
  dVar3 = (double)*(float *)(param_1 + 0xe00);
  dVar2 = FUN_80040a00();
  if ((double)(float)((double)FLOAT_80575f38 * dVar2) <= dVar3) {
    uVar1 = 7;
  }
  return uVar1;
}
