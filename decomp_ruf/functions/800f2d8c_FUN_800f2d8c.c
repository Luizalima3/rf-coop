// ===== 800f2d8c FUN_800f2d8c =====

void FUN_800f2d8c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x20c) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x20c));
    *(undefined4 *)(param_1 + 0x20c) = 0xffffffff;
  }
  iVar2 = *(int *)(param_1 + 0x208);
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
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  *(undefined4 *)(param_1 + 500) = 0;
  (**(code **)(*(int *)(param_1 + 0x148) + 0x18))(param_1 + 0x148);
  FUN_800dbcac(param_1 + 0x210);
  FUN_80062284(param_1);
  return;
}
