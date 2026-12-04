// ===== 801e722c thunk_FUN_8007e848 =====

void thunk_FUN_8007e848(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x328) != 0) {
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x328); uVar2 = uVar2 + 1) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x324) + iVar3);
      if (piVar1 != (int *)0x0) {
        FUN_800a24d4((int)(piVar1 + 0x9f));
        (**(code **)(*piVar1 + 0x18))(piVar1);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1,1);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x324) + iVar3) = 0;
      }
      iVar3 = iVar3 + 4;
    }
    iVar3 = *(int *)(param_1 + 0x324);
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *(undefined4 *)(param_1 + 0x324) = 0;
    *(undefined4 *)(param_1 + 0x328) = 0;
  }
  FUN_800a24d4(param_1 + 0x27c);
  FUN_80062284(param_1);
  return;
}
