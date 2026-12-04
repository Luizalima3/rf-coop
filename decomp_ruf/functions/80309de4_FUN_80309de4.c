// ===== 80309de4 FUN_80309de4 =====

undefined4 FUN_80309de4(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_1 + 0x104) == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x168) == 0) {
      piVar5 = *(int **)(param_1 + 0x16c);
    }
    else {
      piVar5 = param_2;
      if (*(int *)(param_1 + 0x168) == 1) {
        uVar7 = FUN_80255b5c((uint)((ulonglong)
                                    ((longlong)*(int *)(param_1 + 0x16c) *
                                    (longlong)*(int *)(param_1 + 0xe8)) >> 0x20),
                             *(int *)(param_1 + 0x16c) * *(int *)(param_1 + 0xe8),0,1000);
        piVar5 = (int *)uVar7;
      }
    }
    *param_4 = 0;
    piVar3 = *(int **)(param_1 + 0xf4);
    if (piVar3 <= piVar5) {
      if (*(char *)(param_1 + 0xe0) == '\0') {
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0xf0);
      iVar1 = (int)piVar3 - iVar6;
      iVar4 = ((int)piVar5 - (int)piVar3) / iVar1;
      *param_4 = iVar4 + 1;
      piVar5 = (int *)(iVar6 + (((int)piVar5 - (int)piVar3) - iVar4 * iVar1));
    }
    uVar2 = 1;
    *param_2 = (int)piVar5 / *(int *)(param_1 + 0x104);
    *param_3 = (int)piVar5 -
               ((uint)piVar5 / *(uint *)(param_1 + 0x104)) * *(uint *)(param_1 + 0x104);
  }
  return uVar2;
}
