// ===== 8026b738 FUN_8026b738 =====

undefined4 FUN_8026b738(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(uint *)(param_1 + 0x14) < param_3) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_8026b8bc((undefined4 *)(param_1 + 0x18));
    uVar2 = *(uint *)(param_1 + 4);
    uVar3 = *(int *)(param_1 + 0xc) - (uVar2 - *(int *)(param_1 + 8));
    if (uVar3 < param_3) {
      FUN_80004338(uVar2,param_2,uVar3);
      FUN_80004338(*(uint *)(param_1 + 8),param_2 + uVar3,param_3 - uVar3);
      *(uint *)(param_1 + 4) = (*(int *)(param_1 + 8) + param_3) - uVar3;
    }
    else {
      FUN_80004338(uVar2,param_2,param_3);
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3;
    }
    if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4) - *(int *)(param_1 + 8)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 8);
    }
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - param_3;
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_3;
    FUN_8026b898();
    uVar1 = 0;
  }
  return uVar1;
}
