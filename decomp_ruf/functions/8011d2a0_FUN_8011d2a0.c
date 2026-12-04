// ===== 8011d2a0 FUN_8011d2a0 =====

int * FUN_8011d2a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8011c1cc(piVar1);
  }
  iVar2 = FUN_8011d534(param_1);
  piVar3 = (int *)FUN_8011dba8(param_1);
  FUN_8011c3e0(piVar1,param_2,piVar3,iVar2);
  return piVar1;
}
