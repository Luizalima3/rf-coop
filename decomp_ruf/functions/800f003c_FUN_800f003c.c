// ===== 800f003c FUN_800f003c =====

/* WARNING: Removing unreachable block (ram,0x800f0094) */
/* WARNING: Removing unreachable block (ram,0x800f004c) */

double FUN_800f003c(int param_1)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80573ad8;
  if ((*(uint *)(param_1 + 0x1c) & 0x2000) == 0x2000) {
    dVar1 = FUN_800f1730(param_1);
    dVar2 = (double)(float)(dVar2 + dVar1);
  }
  if ((*(uint *)(param_1 + 0x1c) & 0x8000) == 0x8000) {
    dVar1 = FUN_800f07e8(param_1);
    dVar2 = (double)(float)(dVar2 + dVar1);
  }
  return dVar2;
}
