// ===== 801a212c FUN_801a212c =====

/* WARNING: Removing unreachable block (ram,0x801a21e8) */
/* WARNING: Removing unreachable block (ram,0x801a213c) */

void FUN_801a212c(int param_1)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  
  bVar1 = FUN_800a993c((double)((FLOAT_805758b8 * *(float *)(param_1 + 0xd78)) / FLOAT_805758bc),
                       param_1);
  if (bVar1) {
    dVar3 = (double)*(float *)(param_1 + 0xd98);
    dVar2 = FUN_80040a00();
    if ((dVar3 < (double)(float)((double)FLOAT_8057588c * dVar2)) ||
       (*(int *)(param_1 + 0xdc0) != 0)) {
      if (*(int *)(param_1 + 0xdc0) == 0) {
        FUN_801a1e2c(param_1,0xf);
        *(undefined4 *)(param_1 + 0x260) = 3;
      }
      else {
        FUN_801a1e2c(param_1,3);
      }
    }
    else {
      FUN_801a1e2c(param_1,0xf);
    }
  }
  else {
    FUN_801a1e2c(param_1,6);
  }
  return;
}
