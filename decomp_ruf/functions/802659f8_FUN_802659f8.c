// ===== 802659f8 FUN_802659f8 =====

void FUN_802659f8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,int param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  uVar7 = FUN_802559f4();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  FUN_8022c2b0();
  if (((&DAT_80500af0)[iVar1 * 8] == -1) && (DAT_8038f2e0 != iVar1)) {
    lVar8 = FUN_802302bc();
    uVar2 = (uint)((ulonglong)lVar8 >> 0x20);
    uVar4 = (uint)lVar8;
    if (param_8 != 0 || param_7 != 0) {
      lVar8 = CONCAT44(param_7 + *(int *)(&DAT_80500b70 + iVar1 * 8) +
                                 (uint)CARRY4(param_8,*(uint *)(&DAT_80500b74 + iVar1 * 8)),
                       param_8 + *(uint *)(&DAT_80500b74 + iVar1 * 8));
    }
    uVar5 = (uint)((ulonglong)lVar8 >> 0x20);
    uVar6 = (uint)lVar8;
    if ((uVar2 ^ 0x80000000) < (uint)(uVar4 < uVar6) + (uVar5 ^ 0x80000000)) {
      FUN_8022697c(&DAT_80500bb0 + iVar1 * 0x30,uVar4,uVar5 - ((uVar6 < uVar4) + uVar2),
                   uVar6 - uVar4,FUN_8026596c);
    }
    else {
      iVar3 = FUN_80265534(iVar1,(int)uVar7,param_3,param_4,param_5,param_6);
      if (iVar3 != 0) {
        FUN_8022c2d8();
        goto LAB_80265b4c;
      }
    }
    *(undefined8 *)(&DAT_80500af0 + iVar1 * 8) = uVar7;
    (&DAT_80500af8)[iVar1 * 8] = param_3;
    (&DAT_80500afc)[iVar1 * 8] = param_4;
    (&DAT_80500b00)[iVar1 * 8] = param_5;
    (&DAT_80500b04)[iVar1 * 8] = param_6;
    *(longlong *)(&DAT_80500b08 + iVar1 * 8) = lVar8;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
LAB_80265b4c:
  FUN_80255a40();
  return;
}
