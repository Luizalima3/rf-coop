// ===== 8010962c FUN_8010962c =====

undefined4 FUN_8010962c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x9c) + (uint)DAT_80499084;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x20) + (uint)DAT_80499084);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (999 < (int)uVar2) {
    uVar2 = 999;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}
