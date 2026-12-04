// ===== 80058158 FUN_80058158 =====

int * FUN_80058158(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = (undefined4 *)*param_1;
  do {
    if (puVar5 == (undefined4 *)0x0) goto LAB_800581b0;
    piVar1 = puVar5 + 2;
    puVar5 = (undefined4 *)*puVar5;
  } while (*(int *)(*piVar1 + 0x10) != param_3);
  FUN_80057d6c(param_1,param_3,1);
LAB_800581b0:
  piVar1 = (int *)FUN_80057a90();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[6] = 0;
    piVar1[5] = 0;
    piVar1[4] = -1;
    piVar1[7] = 1;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
  }
  piVar1[6] = 1;
  piVar1[7] = 1;
  iVar2 = FUN_80037914(param_2);
  *piVar1 = iVar2;
  iVar2 = FUN_80037914(iVar2);
  *piVar1 = iVar2;
  iVar6 = *(int *)(iVar2 + 8);
  for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
    piVar3 = (int *)FUN_80037988(*piVar1,iVar2);
    iVar4 = *piVar3;
    if (iVar4 == 0x48584842) {
      iVar4 = FUN_8003b444((int)piVar3);
      piVar1[1] = iVar4;
    }
    else if (iVar4 < 0x48584842) {
      if (iVar4 == 0x48584742) {
        iVar4 = FUN_80038ce4((int)piVar3);
        piVar1[2] = iVar4;
      }
    }
    else if (iVar4 == 0x48584d42) {
      iVar4 = FUN_8003e048((int)piVar3);
      piVar1[3] = iVar4;
    }
  }
  piVar1[4] = param_3;
  iVar2 = FUN_8007b03c(param_1,piVar1);
  piVar1[5] = iVar2;
  return piVar1;
}
