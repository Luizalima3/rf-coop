// ===== 8011cdcc FUN_8011cdcc =====

undefined4 FUN_8011cdcc(uint *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[0x20f];
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      uVar1 = FUN_80040cd8(*piVar3,param_2,piVar3[3],piVar3 + 6);
    }
    else {
      uVar1 = FUN_80094e80((int)(piVar3 + 9),0x20,param_2);
    }
  }
  else {
    uVar1 = FUN_80040db8(*piVar3,param_2,piVar3[3],piVar3 + 6);
  }
  param_1[5] = uVar1;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_8026cd2c(uVar1,param_2,0);
    *param_1 = uVar1;
    if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_8026d4b0((int *)(param_1 + 1),uVar1,4);
      uVar2 = 1;
    }
  }
  return uVar2;
}
