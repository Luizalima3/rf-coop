// ===== 80184a68 FUN_80184a68 =====

void FUN_80184a68(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x3ec);
  if (-1 < param_2) {
    if (*(int *)(param_3 + 1000) == 0) {
      if (param_2 == iVar1) {
        if (*(int *)(param_3 + 0x3f8) != 0) {
          FUN_80184460(param_1,iVar1);
          *(undefined4 *)(param_3 + 0x3f8) = *(undefined4 *)(param_3 + 1000);
          *(undefined4 *)(param_3 + 0x3fc) = *(undefined4 *)(param_3 + 0x3ec);
        }
      }
      else {
        FUN_80184460(param_1,iVar1);
      }
    }
    else {
      FUN_801844fc(param_1);
    }
  }
  return;
}
