// ===== 801930cc FUN_801930cc =====

undefined4 FUN_801930cc(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x118) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x194);
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined2 *)(iVar1 + 0x18);
  local_16 = *(undefined2 *)(iVar1 + 0x1a);
  local_14 = *(undefined2 *)(iVar1 + 0x1c);
  local_12 = *(undefined2 *)(iVar1 + 0x1e);
  if ((int)uVar2 < 1) {
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
      FUN_80004338((uint)&local_18,0x805753a8,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805753b0,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18;
  *(undefined2 *)(iVar1 + 0x1a) = local_16;
  *(undefined2 *)(iVar1 + 0x1c) = local_14;
  *(undefined2 *)(iVar1 + 0x1e) = local_12;
  if (uVar2 != 0) {
    FUN_80100bb4(param_1,0,uVar2);
  }
  return 1;
}
