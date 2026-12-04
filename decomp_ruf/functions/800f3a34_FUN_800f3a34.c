// ===== 800f3a34 FUN_800f3a34 =====

void FUN_800f3a34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x80) < 0) {
    iVar1 = *(int *)(param_1 + 0x128);
    if (iVar1 != 2) {
      if (iVar1 < 2) {
        if ((iVar1 != 0) && (-1 < iVar1)) {
          if (*(int *)(param_1 + 0x124) == 0) {
            uVar2 = FUN_800355ac(*(int *)(param_1 + 0x70),0);
            *(undefined4 *)(param_1 + 0x124) = uVar2;
          }
          else {
            *(undefined4 *)(param_1 + 0x128) = 0;
            FUN_800355ac(*(int *)(param_1 + 0x70),0);
            *(undefined4 *)(param_1 + 0x124) = 0;
          }
        }
      }
      else if (iVar1 < 4) {
        if (*(int *)(param_1 + 0x124) == 0) {
          uVar2 = FUN_800355ac(*(int *)(param_1 + 0x70),0);
          *(undefined4 *)(param_1 + 0x124) = uVar2;
        }
        else {
          *(undefined4 *)(param_1 + 0x128) = 2;
          FUN_800355ac(*(int *)(param_1 + 0x70),0);
          *(undefined4 *)(param_1 + 0x124) = 0;
        }
      }
    }
  }
  return;
}
