// ===== 80140c8c FUN_80140c8c =====

undefined4
FUN_80140c8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,int *param_10)

{
  ushort uVar1;
  uint *puVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 in_r8;
  uint in_r9;
  int iVar10;
  undefined4 in_r10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  
  local_24 = 0xffffffff;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0x20;
  psVar3 = (short *)FUN_80050e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_10,0x6bf,1,&local_28,0,in_r8,in_r9,in_r10);
  if (psVar3 == (short *)0x0) {
    return 0;
  }
  if (*psVar3 != -0x102) {
    return 0;
  }
  uVar1 = psVar3[1];
  if (uVar1 <= param_9) {
    return 0;
  }
  iVar11 = *(int *)(psVar3 + 2);
  if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      uVar13 = FUN_80040e98(*param_10,(int)psVar3);
    }
    else {
      uVar13 = FUN_80094ec0((int)(param_10 + 9),(int)psVar3);
    }
  }
  else {
    uVar13 = FUN_80040e98(*param_10,(int)psVar3);
  }
  local_2c = (uint)uVar1 * 8 + 0x1f & 0xffffffe0;
  local_38 = 0;
  local_34 = 0xffffffff;
  local_30 = 8;
  piVar4 = (int *)FUN_80050e70(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_10,0x6bf,1,&local_38,8,in_r8,in_r9,in_r10);
  piVar5 = piVar4;
  if (param_9 != 0) {
    uVar12 = param_9 >> 3;
    if (uVar12 != 0) {
      do {
        piVar5 = piVar5 + 0x10;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      param_9 = param_9 & 7;
      if (param_9 == 0) goto LAB_80140dd0;
    }
    do {
      piVar5 = piVar5 + 2;
      param_9 = param_9 - 1;
    } while (param_9 != 0);
  }
LAB_80140dd0:
  iVar11 = iVar11 + *piVar5;
  if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      uVar13 = FUN_80040e98(*param_10,(int)piVar4);
    }
    else {
      uVar13 = FUN_80094ec0((int)(param_10 + 9),(int)piVar4);
    }
  }
  else {
    uVar13 = FUN_80040e98(*param_10,(int)piVar4);
  }
  local_24 = 0xffffffff;
  local_28 = 0;
  local_20 = iVar11 + 3U & 0xfffffffc;
  local_1c = 0x20;
  iVar6 = FUN_80050e70(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0x6bf
                       ,1,&local_28,local_20,in_r8,in_r9,in_r10);
  DAT_804beb30 = iVar11 + 8;
  iVar8 = *(int *)(iVar6 + 4);
  DAT_804beb2c = (uint)*(ushort *)(iVar6 + 2);
  if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      uVar13 = FUN_80040e98(*param_10,iVar6);
    }
    else {
      uVar13 = FUN_80094ec0((int)(param_10 + 9),iVar6);
    }
  }
  else {
    uVar13 = FUN_80040e98(*param_10,iVar6);
  }
  uVar12 = DAT_804beb2c << 5;
  if (uVar12 == 0) {
    DAT_804beb34 = 0;
  }
  else if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      DAT_804beb34 = FUN_80040cd8(*param_10,uVar12,param_10[3],param_10 + 6);
      uVar13 = extraout_f1_00;
    }
    else {
      DAT_804beb34 = FUN_80094e80((int)(param_10 + 9),0x20,uVar12);
    }
  }
  else {
    DAT_804beb34 = FUN_80040db8(*param_10,uVar12,param_10[3],param_10 + 6);
    uVar13 = extraout_f1;
  }
  FUN_8000443c(DAT_804beb34,0,uVar12);
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = DAT_804beb30 + 3U & 0xfffffffc;
  local_3c = DAT_804beb2c * 8 + 0x1f & 0xffffffe0;
  iVar7 = FUN_80050e70(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0x6bf
                       ,1,&local_48,local_40,0xffffffff,in_r9,in_r10);
  iVar10 = 0;
  iVar9 = 0;
  iVar6 = iVar7;
  for (uVar12 = 0; uVar12 < DAT_804beb2c; uVar12 = uVar12 + 1) {
    puVar2 = (uint *)(DAT_804beb34 + iVar9);
    *puVar2 = uVar12;
    iVar9 = iVar9 + 0x20;
    puVar2[2] = iVar11 + iVar8 + iVar10;
    puVar2[5] = *(uint *)(iVar6 + 4);
    puVar2[4] = 0;
    piVar5 = (int *)(iVar6 + 4);
    iVar6 = iVar6 + 8;
    iVar10 = iVar10 + *piVar5;
  }
  if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      FUN_80040e98(*param_10,iVar7);
    }
    else {
      FUN_80094ec0((int)(param_10 + 9),iVar7);
    }
  }
  else {
    FUN_80040e98(*param_10,iVar7);
  }
  DAT_805712c4 = param_10;
  return 1;
}
