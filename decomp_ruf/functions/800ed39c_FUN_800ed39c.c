// ===== 800ed39c FUN_800ed39c =====

char FUN_800ed39c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return '\0';
  }
  if ((int)param_3 < 0) {
    param_3 = 0xd7;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  cVar6 = *(char *)(param_2 * 0x2dc + param_3 + iVar8);
  if (((param_2 == 7) || (param_2 == 0x1e)) || (param_2 == 0x1f)) {
    cVar6 = *(char *)(((uint)(byte)(&DAT_8049b035)[param_2 * 0x38] + param_2 * 3) * 0xf4 +
                     param_3 + iVar8);
  }
  else if ((param_2 == 9) || (param_2 == 0xb)) {
    if (param_2 == 9) {
      uVar7 = 0x13d6;
    }
    else {
      uVar7 = 0x13d7;
    }
    uVar2 = FUN_800a7b68(param_2);
    if (uVar2 == 0) {
      puVar3 = (undefined4 *)FUN_80097da4();
      uVar7 = FUN_800a3168(*puVar3,uVar7);
      if ((int)uVar7 < 1) goto LAB_800ed4f4;
    }
    if (param_2 == 9) {
      puVar5 = &DAT_80338c00;
      iVar1 = 5;
    }
    else {
      puVar5 = (undefined2 *)0x80338c18;
      iVar1 = 6;
    }
    iVar4 = 0;
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      if (param_3 == *(ushort *)((int)puVar5 + iVar4)) {
        param_3 = (uint)*(ushort *)((int)puVar5 + iVar4 + 2);
        break;
      }
      iVar4 = iVar4 + 4;
    }
    cVar6 = *(char *)(param_2 * 0x2dc + param_3 + iVar8);
  }
LAB_800ed4f4:
  if (cVar6 == -1) {
    cVar6 = '\0';
  }
  return cVar6;
}
