// ===== 80031be0 FUN_80031be0 =====

int FUN_80031be0(int param_1,char *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_80042618((char *)&local_28,param_2);
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x2c) == 0) {
    iVar6 = 0;
    for (iVar3 = *(int *)(param_1 + 0x34); iVar3 != 0; iVar3 = iVar3 + -1) {
      iVar4 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * iVar6;
      piVar5 = *(int **)(iVar4 + 0x3c);
      if (piVar5[4] == local_18) {
        bVar1 = false;
        if ((((*piVar5 == local_28) && (piVar5[1] == local_24)) && (piVar5[2] == local_20)) &&
           (piVar5[3] == local_1c)) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return iVar4;
      }
      iVar6 = iVar6 + 1;
    }
    iVar3 = 0;
  }
  else {
    uVar2 = FUN_80042818(*(int *)(param_1 + 0x4c),&local_28);
    if (((int)uVar2 < 0) || (*(uint *)(param_1 + 0x34) <= uVar2)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar2;
    }
  }
  return iVar3;
}
