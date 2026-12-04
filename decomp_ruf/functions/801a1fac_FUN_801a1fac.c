// ===== 801a1fac FUN_801a1fac =====

void FUN_801a1fac(int param_1)

{
  bool bVar2;
  int iVar1;
  
  if (*(float *)(param_1 + 0xdbc) <= *(float *)(param_1 + 0x2e0)) {
    bVar2 = FUN_800a993c((double)((FLOAT_805758b8 * *(float *)(param_1 + 0xd70)) / FLOAT_805758bc),
                         param_1);
    if (bVar2) {
      if (*(int *)(param_1 + 0xdc0) == 0) {
        iVar1 = *(int *)(param_1 + 0xf38) + 1;
        *(int *)(param_1 + 0xf38) = iVar1;
        if (iVar1 < *(int *)(param_1 + 0xf3c)) {
          FUN_801a1e2c(param_1,5);
        }
        else {
          *(undefined4 *)(param_1 + 0xf38) = 0;
          FUN_801a1e2c(param_1,0x10);
        }
      }
      else {
        FUN_801a1e2c(param_1,0xc);
      }
    }
    else {
      FUN_801a1e2c(param_1,6);
      if (*(int *)(param_1 + 0xdc0) == 0) {
        *(undefined4 *)(param_1 + 0x260) = 5;
      }
    }
  }
  else {
    FUN_801a212c(param_1);
  }
  return;
}
