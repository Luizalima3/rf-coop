// ===== 801a3b38 FUN_801a3b38 =====

bool FUN_801a3b38(int param_1)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0xdc0) == 1) {
    bVar1 = false;
    if (*(float *)(param_1 + 0xd80) <= *(float *)(param_1 + 0x2e0)) {
      bVar1 = FUN_800a993c((double)((FLOAT_805758b8 * *(float *)(param_1 + 0xd70)) / FLOAT_805758bc)
                           ,param_1);
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
