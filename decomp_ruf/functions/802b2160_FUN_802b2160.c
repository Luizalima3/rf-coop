// ===== 802b2160 FUN_802b2160 =====

int FUN_802b2160(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined2 *param_9,int *param_10)

{
  int iVar1;
  char cVar3;
  int iVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  int *in_r10;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_14 [2];
  
  iVar4 = 0;
  local_14[0] = 0x1200;
  *param_10 = 0;
  if (param_9 == (undefined2 *)0x0) {
    return 0xb;
  }
  if (((*(char *)(param_9 + 4) != '\x01') || (iVar1 = DAT_8054283c, DAT_8054283c == 0)) &&
     (iVar1 = FUN_802b2c44(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
     iVar1 == 0)) {
    return 6;
  }
  *param_10 = iVar1;
  cVar3 = FUN_802b32a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,1,
                       local_14);
  if (cVar3 == '\0') {
    iVar4 = 7;
  }
  uVar5 = extraout_f1;
  if (iVar4 == 0) {
    local_18 = 0;
    local_17 = 9;
    cVar3 = FUN_802b2e38(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                         0x200,1,2,(int *)&local_18,in_r8,in_r9,in_r10);
    uVar5 = extraout_f1_00;
    if (cVar3 == '\0') {
      iVar4 = 7;
    }
  }
  if ((iVar4 == 0) && (*(char *)((int)param_9 + 9) != '\0')) {
    iVar2 = FUN_802550d4((int)param_9 + 9);
    if (iVar2 + 1U < 0x51) {
      iVar2 = FUN_802550d4((int)param_9 + 9);
      cVar3 = FUN_802b2e38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0xb,8
                           ,iVar2 + 1,(int *)((int)param_9 + 9),in_r8,in_r9,in_r10);
      uVar5 = extraout_f1_01;
      if (cVar3 != '\0') goto LAB_802b2294;
    }
    iVar4 = 7;
  }
LAB_802b2294:
  if ((iVar4 == 0) && (*(char *)((int)param_9 + 0x59) != '\0')) {
    iVar2 = FUN_802550d4((int)param_9 + 0x59);
    if (iVar2 + 1U < 0x51) {
      iVar2 = FUN_802550d4((int)param_9 + 0x59);
      cVar3 = FUN_802b2e38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0x101
                           ,4,iVar2 + 1,(int *)((int)param_9 + 0x59),in_r8,in_r9,in_r10);
      uVar5 = extraout_f1_02;
      if (cVar3 != '\0') goto LAB_802b22ec;
    }
    iVar4 = 7;
  }
LAB_802b22ec:
  if ((iVar4 == 0) && (*(char *)((int)param_9 + 0xa9) != '\0')) {
    iVar2 = FUN_802550d4((int)param_9 + 0xa9);
    if (iVar2 + 1U < 0x51) {
      iVar2 = FUN_802550d4((int)param_9 + 0xa9);
      cVar3 = FUN_802b2e38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,10,8,
                           iVar2 + 1,(int *)((int)param_9 + 0xa9),in_r8,in_r9,in_r10);
      uVar5 = extraout_f1_03;
      if (cVar3 != '\0') goto LAB_802b2344;
    }
    iVar4 = 7;
  }
LAB_802b2344:
  if (iVar4 == 0) {
    local_18 = (undefined1)((ushort)*param_9 >> 8);
    local_17 = (undefined1)*param_9;
    cVar3 = FUN_802b2e38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0x201,1
                         ,2,(int *)&local_18,in_r8,in_r9,in_r10);
    uVar5 = extraout_f1_04;
    if (cVar3 == '\0') {
      iVar4 = 7;
    }
  }
  if (iVar4 == 0) {
    local_18 = (undefined1)((ushort)param_9[2] >> 8);
    local_17 = (undefined1)param_9[2];
    cVar3 = FUN_802b2e38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0x202,1
                         ,2,(int *)&local_18,in_r8,in_r9,in_r10);
    uVar5 = extraout_f1_05;
    if (cVar3 == '\0') {
      iVar4 = 7;
    }
  }
  if (iVar4 == 0) {
    local_18 = (undefined1)((ushort)param_9[3] >> 8);
    local_17 = (undefined1)param_9[3];
    cVar3 = FUN_802b2e38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0x203,1
                         ,2,(int *)&local_18,in_r8,in_r9,in_r10);
    uVar5 = extraout_f1_06;
    if (cVar3 == '\0') {
      iVar4 = 7;
    }
  }
  if ((iVar4 == 0) &&
     (cVar3 = FUN_802b2e38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0x204
                           ,5,1,(int *)(param_9 + 4),in_r8,in_r9,in_r10), uVar5 = extraout_f1_07,
     cVar3 == '\0')) {
    iVar4 = 7;
  }
  if (iVar4 == 0) {
    local_18 = (undefined1)((ushort)param_9[1] >> 8);
    local_17 = (undefined1)param_9[1];
    cVar3 = FUN_802b2e38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0x205,1
                         ,2,(int *)&local_18,in_r8,in_r9,in_r10);
    if (cVar3 == '\0') {
      iVar4 = 7;
    }
  }
  if (iVar4 == 0) {
    if (*(char *)(param_9 + 4) == '\x01') {
      DAT_8054283c = iVar1;
    }
  }
  else {
    FUN_802b2d24(iVar1);
  }
  return iVar4;
}
