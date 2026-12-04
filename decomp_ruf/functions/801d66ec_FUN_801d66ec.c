// ===== 801d66ec FUN_801d66ec =====

undefined4 FUN_801d66ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + *(int *)(param_1 + 0x290) * 4 + 0x268);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x74) + 0x10))();
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x290) * 4 + 0x268) + 0x74)
                        + 0x18))();
    if (iVar1 != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x290) * 4 + 0x268) + 0x74) + 0x14
                  ))();
      iVar1 = *(int *)(param_1 + 0x290) + 1;
      *(int *)(param_1 + 0x290) = iVar1;
      if (iVar1 < 10) {
        iVar1 = *(int *)(param_1 + iVar1 * 4 + 0x268);
        if (iVar1 == 0) {
          uVar2 = 1;
        }
        else {
          (**(code **)(*(int *)(iVar1 + 0x74) + 0xc))();
        }
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
