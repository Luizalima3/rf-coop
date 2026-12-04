// ===== 800e8c90 caseD_3b =====

int * switchD_800eb514::caseD_3b
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16b8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80151428(piVar1);
    *piVar1 = (int)&DAT_80358530;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x90,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
