// ===== 8024d5c4 FUN_8024d5c4 =====

void FUN_8024d5c4(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_80571948;
  if (DAT_80571948 == 0) {
    DAT_80571944 = param_1;
    DAT_80571948 = param_1;
    DAT_8057194c = param_1;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    return;
  }
  do {
    if (iVar1 == 0) {
LAB_8024d638:
      if (iVar1 == 0) {
        *(int *)(DAT_80571944 + 0x38) = param_1;
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(int *)(param_1 + 0x3c) = DAT_80571944;
        DAT_80571944 = param_1;
        return;
      }
      return;
    }
    if (*(uint *)(param_1 + 4) < *(uint *)(iVar1 + 4)) {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0x3c);
      *(int *)(iVar1 + 0x3c) = param_1;
      *(int *)(param_1 + 0x38) = iVar1;
      if (*(int *)(param_1 + 0x3c) == 0) {
        DAT_80571948 = param_1;
      }
      else {
        *(int *)(*(int *)(param_1 + 0x3c) + 0x38) = param_1;
      }
      goto LAB_8024d638;
    }
    iVar1 = *(int *)(iVar1 + 0x38);
  } while( true );
}
