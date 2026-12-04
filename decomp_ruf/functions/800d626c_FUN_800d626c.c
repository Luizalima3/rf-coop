// ===== 800d626c FUN_800d626c =====

undefined4 FUN_800d626c(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1[0x29] == 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x40,piVar1[3],piVar1 + 6);
      }
      else {
        puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x40);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x40,piVar1[3],piVar1 + 6);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_800d639c(puVar2);
    }
    param_1[0x29] = (int)puVar2;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    iVar3 = FUN_800d64d0((double)FLOAT_80573190,param_1[0x29],param_1,puVar2);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
