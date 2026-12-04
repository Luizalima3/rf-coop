// ===== 80304f48 FUN_80304f48 =====

void FUN_80304f48(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  piVar5 = (int *)uVar6;
  iVar1 = FUN_8030a6fc(piVar5,iVar3 + 0xc4,(uint)*(ushort *)(param_4 + 4),
                       (uint)*(ushort *)(param_4 + 6));
  while (iVar1 != 0) {
    if ((iVar1 != 1) || (*(int *)(iVar3 + 0x6c) == 1)) goto LAB_803050e8;
    if (*(int *)(iVar3 + 0x6c) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*(int *)(iVar3 + 0x70) + -0xe0);
    }
    if (piVar5 == piVar2) goto LAB_803050e8;
    FUN_802f5fd8(piVar2,0);
    iVar1 = FUN_8030a6fc(piVar5,iVar3 + 0xc4,(uint)*(ushort *)(param_4 + 4),
                         (uint)*(ushort *)(param_4 + 6));
  }
  if (param_5 == 1) {
    iVar1 = 0;
    param_6 = 0;
  }
  else {
    if (param_5 < 1) {
      if (-1 < param_5) {
        iVar1 = 1;
        goto LAB_80305048;
      }
    }
    else if (param_5 < 3) {
      iVar1 = 0;
      goto LAB_80305048;
    }
    iVar1 = 0;
    param_6 = 0;
  }
LAB_80305048:
  iVar3 = FUN_80301544(*(undefined4 *)(iVar3 + 0x10),*param_3,piVar5 + 0x3b0,0x200);
  if ((iVar3 != 0) && (bVar4 = FUN_8030a778((int)piVar5,iVar1,param_6,iVar3), bVar4)) {
    FUN_802f7168((double)((float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) -
                                 DOUBLE_80577770) / FLOAT_80577768),(int)piVar5);
    FUN_802f7284(piVar5,param_3[5]);
    FUN_802f72c0(piVar5,param_3[6]);
    FUN_802f72fc(piVar5,param_3[7]);
  }
LAB_803050e8:
  FUN_80255a54();
  return;
}
