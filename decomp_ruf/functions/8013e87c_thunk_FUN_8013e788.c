// ===== 8013e87c thunk_FUN_8013e788 =====

void thunk_FUN_8013e788(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0x40;
  *(undefined4 *)(param_1 + 0xc) = 0x40;
  *(undefined4 *)(param_1 + 0x10) = 0x40;
  *(undefined4 *)(param_1 + 0x14) = 0x40;
  *(undefined4 *)(param_1 + 0x18) = 0x40;
  *(undefined4 *)(param_1 + 0x1c) = 0x40;
  *(undefined4 *)(param_1 + 0x20) = 0x40;
  *(undefined4 *)(param_1 + 0x24) = 0x40;
  *(undefined4 *)(param_1 + 0x28) = 0x40;
  *(undefined4 *)(param_1 + 0x2c) = 0x40;
  *(undefined4 *)(param_1 + 0x30) = 0x40;
  *(undefined4 *)(param_1 + 0x34) = 0x40;
  *(undefined4 *)(param_1 + 0x38) = 0x40;
  *(undefined4 *)(param_1 + 0x3c) = 0x40;
  *(undefined4 *)(param_1 + 0x40) = 0x40;
  *(undefined4 *)(param_1 + 0x44) = 0x40;
  *(undefined4 *)(param_1 + 0x48) = 0x40;
  *(undefined4 *)(param_1 + 0x4c) = 0x40;
  *(undefined4 *)(param_1 + 0x50) = 0x40;
  *(undefined4 *)(param_1 + 0x54) = 0x40;
  return;
}
