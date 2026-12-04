// ===== 80108eac FUN_80108eac =====

undefined4 FUN_80108eac(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xc0) + (uint)DAT_804990a2;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x44) + (uint)DAT_804990a2);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (99 < (int)uVar2) {
    uVar2 = 99;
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
