// ===== 800bec64 FUN_800bec64 =====

int FUN_800bec64(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = FUN_80037914(param_2);
  iVar1 = *(int *)(iVar2 + 8) / 3;
  iVar8 = param_1 + param_3 * 0x10;
  iVar7 = 0;
  for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
    iVar5 = 0;
    iVar4 = iVar7;
    do {
      iVar7 = iVar4 + 1;
      piVar3 = (int *)FUN_80037988(iVar2,iVar4);
      iVar4 = *piVar3;
      if (iVar4 == 0x48584842) {
        iVar4 = FUN_8003b444((int)piVar3);
        *(int *)(iVar8 + 0x50) = iVar4;
      }
      else if (iVar4 < 0x48584842) {
        if (iVar4 == 0x48584742) {
          iVar4 = FUN_80038ce4((int)piVar3);
          *(int *)(iVar8 + 0x54) = iVar4;
        }
      }
      else if (iVar4 == 0x48584d42) {
        iVar4 = FUN_8003e048((int)piVar3);
        *(int *)(iVar8 + 0x58) = iVar4;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar7;
    } while (iVar5 < 3);
    iVar8 = iVar8 + 0x10;
  }
  return iVar1;
}
