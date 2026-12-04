// ===== 802641b0 FUN_802641b0 =====

void FUN_802641b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  iVar1 = iVar6 * 0x40;
  piVar5 = (int *)(&DAT_80500a30 + iVar1);
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 0x10;
    *(int *)(&DAT_80500a48 + iVar1) = iVar3;
    FUN_80262ec4(iVar6,piVar5);
    FUN_8022c2d8();
  }
  else {
    if (param_3 != 0) {
      iVar4 = *(int *)(&DAT_80500a54 + iVar1);
      piVar2 = piVar5;
      iVar6 = iVar4;
      if (0 < iVar4) {
        do {
          if (iVar3 == piVar2[10]) {
            FUN_8022c2d8();
            goto LAB_80264294;
          }
          piVar2 = piVar2 + 2;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      piVar5[iVar4 * 2 + 0xb] = param_3;
      piVar5[*(int *)(&DAT_80500a54 + iVar1) * 2 + 10] = iVar3;
      *(int *)(&DAT_80500a54 + iVar1) = *(int *)(&DAT_80500a54 + iVar1) + 1;
    }
    FUN_8022c2d8();
  }
LAB_80264294:
  FUN_80255a58();
  return;
}
